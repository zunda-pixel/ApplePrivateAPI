#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UIBlurEffect (UIKitCorePrivate)

/// Blurs the content behind the view, without the tint and the saturation that the blur styles add.
+ (UIBlurEffect *)effectWithBlurRadius:(CGFloat)radius;

@end

NS_ASSUME_NONNULL_END
