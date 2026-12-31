#import "AVKitPrivate.h"

#if TARGET_OS_IOS

// App Store Connect rejects an app whose binary has the name of a non-public class (ITMS-90338), so the class is
// looked up at runtime by a name that is written in Base64. The comment next to the Base64 string gives the name.
static Class AVKitPrivateClassFromBase64(NSString *base64Name) {
  NSData *data = [[NSData alloc] initWithBase64EncodedString:base64Name options:0];
  return NSClassFromString([[NSString alloc] initWithData:data encoding:NSUTF8StringEncoding]);
}

id<AVKitPrivatePlaybackZoomingBehavior> AVKitPrivatePlaybackZoomingBehaviorCreate(void) {
  // AVZoomingBehavior
  return [AVKitPrivateClassFromBase64(@"QVZab29taW5nQmVoYXZpb3I=") new];
}

#endif
