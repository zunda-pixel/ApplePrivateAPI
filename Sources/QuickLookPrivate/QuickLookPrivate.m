#import "QuickLookPrivate.h"
#import <QuickLook/QuickLook.h>

// The name of a non-public class is kept out of the binary the same way as in UIKitCorePrivate: a class is looked
// up at runtime by a name that is written in Base64, and the comment next to each Base64 string gives the name.

static Class QuickLookPrivateClassFromBase64(NSString *base64Name) {
  NSData *data = [[NSData alloc] initWithBase64EncodedString:base64Name options:0];
  return NSClassFromString([[NSString alloc] initWithData:data encoding:NSUTF8StringEncoding]);
}

id<QuickLookPrivateSwipeDownTracker> QuickLookPrivateSwipeDownTrackerCreate(void) {
  // Refers to a public class, so that QuickLook is linked and loaded.
  (void)QLPreviewController.class;
  // QLSwipeDownTracker
  return [QuickLookPrivateClassFromBase64(@"UUxTd2lwZURvd25UcmFja2Vy") new];
}
