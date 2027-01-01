#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UIRefreshControl (UIKitCorePrivate)

/// How far the control has been pulled toward the distance that starts refreshing, from 0 to 1.
- (CGFloat)revealedFraction;

@end

NS_ASSUME_NONNULL_END
