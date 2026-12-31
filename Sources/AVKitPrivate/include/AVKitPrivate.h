@import Foundation;

#if TARGET_OS_IOS

#import <AVKit/AVKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface AVPlayerViewController (AVKitPrivate)

/// 埋め込んだプレーヤーから AVKit の全画面に入れるか。既定は YES。NO にすると、全画面ボタンも出なくなる。
@property (nonatomic) BOOL allowsEnteringFullScreen;

@end

NS_ASSUME_NONNULL_END

#endif
