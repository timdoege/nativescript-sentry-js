#import <Sentry/Sentry.h>
#import <Sentry/SentryAppStartMeasurement.h>

// NSSentrySDK is a NativeScript-accessible ObjC wrapper that delegates hybrid-SDK
// operations to PrivateSentrySDKOnly. SDK lifecycle methods (start, flush, close,
// crash) are called directly on SentrySDK from the JavaScript wrapper, which
// accesses it via NativeScript's Swift @objc metadata.
@interface NSSentrySDK: NSObject

+ (void)captureEnvelope:(SentryEnvelope *)envelope;
+ (void)storeEnvelope:(SentryEnvelope *)envelope;
+ (nullable SentryEnvelope *)envelopeWithData:(NSData *)data;

@property (class, nonatomic, readonly, copy) NSString *installationID;
@property (class, nonatomic, assign, readonly) BOOL isFramesTrackingRunning;

@property (class, nonatomic, assign, readonly) SentryScreenFrames *currentScreenFrames;
@property (class, nullable, nonatomic, readonly) SentryAppStartMeasurement *appStartMeasurement;
@property (class, nonatomic, assign) BOOL appStartMeasurementHybridSDKMode;
@property (class, nonatomic, assign) BOOL framesTrackingMeasurementHybridSDKMode;

@end
