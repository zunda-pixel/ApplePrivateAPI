#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@protocol UIKitCorePrivateLivePreview <NSObject>
@property(nonatomic, weak, nullable) CALayer *sourceLayer;
/// Stops drawing the source where it is, and keeps drawing it here. Setting the opacity of the source to 0 instead also removes the glass in it from the preview.
@property(nonatomic) BOOL hidesSourceLayer;
/// Leaves the source out of the live previews of its ancestors.
@property(nonatomic) BOOL hidesSourceLayerInOtherPortals;
@end

/// Draws the source live. The layer must be in front of the source: behind it, nothing is drawn.
UIKIT_EXTERN CALayer<UIKitCorePrivateLivePreview> * _Nullable UIKitCorePrivateLivePreviewCreate(CALayer *source)
    NS_SWIFT_NAME(makeLivePreviewLayer(source:));

NS_ASSUME_NONNULL_END
