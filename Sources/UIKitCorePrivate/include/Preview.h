#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@protocol UIKitCorePrivateLivePreview <NSObject>
@property(nonatomic, weak, nullable) CALayer *sourceLayer;
@end

UIKIT_EXTERN CALayer<UIKitCorePrivateLivePreview> * _Nullable UIKitCorePrivateLivePreviewCreate(CALayer *source)
    NS_SWIFT_NAME(makeLivePreviewLayer(source:));

NS_ASSUME_NONNULL_END
