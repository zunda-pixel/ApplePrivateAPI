#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UIView (UIKitCorePrivateSafeArea)

/// `safeAreaInsets` を、親の今の値からすぐに計算し直す。
/// 親の安全領域が変わっても、子に届くのは次のレイアウトなので、その前にセルの大きさを測ると古い幅で測ってしまう。測る直前に呼ぶ。
- (void)_updateSafeAreaInsets;

@end

NS_ASSUME_NONNULL_END
