#include <jni.h>

extern "C"
JNIEXPORT jstring JNICALL
Java_com_myapp_MainActivity_getNativeMessage(
    JNIEnv* env,
    jobject
) {
    return env->NewStringUTF("Santosh Mod Native Engine Ready!");
}
