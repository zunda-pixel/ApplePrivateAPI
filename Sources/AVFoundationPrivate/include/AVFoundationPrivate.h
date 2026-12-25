@import Foundation;
#import <AVFoundation/AVFoundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface AVPlayerItem (AVFoundationPrivate)

/// HLS で選ぶ画質の下限。再生の始めもこの解像度以上の画質から選ぶ。合う画質がなければ最も高い画質を選ぶ。CGSizeZero で下限なし。
/// 回線が遅くても下限を下回る画質には切り替えない。
@property (nonatomic) CGSize preferredMinimumResolution;

@end

NS_ASSUME_NONNULL_END
