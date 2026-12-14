#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

UIKIT_EXTERN UIImage * _Nullable UIKitCorePrivateTextPreviewImage(NSTextLayoutManager *manager, NSTextRange *range)
    NS_SWIFT_NAME(textPreviewImage(manager:range:)) API_AVAILABLE(ios(15.0));

@protocol UIKitCorePrivateLivePreview <NSObject>
@property(nonatomic, weak, nullable) CALayer *sourceLayer;
@end

UIKIT_EXTERN CALayer<UIKitCorePrivateLivePreview> * _Nullable UIKitCorePrivateLivePreviewCreate(CALayer *source)
    NS_SWIFT_NAME(makeLivePreviewLayer(source:));

NS_ASSUME_NONNULL_END
