@import Foundation;
#import <WebKit/WebKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface WKWebView (WebKitPrivate)

/// ページを動かしている Web コンテンツのプロセスの ID。プロセスがまだないとき、終わったときは 0。
@property (nonatomic, readonly) pid_t _webProcessIdentifier;

/// アプリが今使っている GPU プロセスの ID。Web コンテンツのプロセスがつながっている相手とは限らない。なければ 0。
@property (nonatomic, readonly) pid_t _gpuProcessIdentifier;

/// Web コンテンツのプロセスを終わらせる。返る前に webViewWebContentProcessDidTerminate: を呼ぶ。次の読み込みで新しいプロセスができる。
- (void)_killWebContentProcessAndResetState;

@end

NS_ASSUME_NONNULL_END
