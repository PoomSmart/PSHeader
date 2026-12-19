#import <Foundation/Foundation.h>
#import "CAMCaptureGraphConfiguration.h"

@interface CAMChromeConfigurator : NSObject
@property (nonatomic, strong) CAMCaptureGraphConfiguration *captureGraphConfiguration;
- (BOOL)isTorchSupported;
- (void)setShowTorchInTopBarForAllStates:(BOOL)show;
@end
