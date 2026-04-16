_Part 1 of 4_ | [Next part](NVEventJNIInit_0x4281d0_2.md)

---

# Function: `NVEventJNIInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4281d0` |
| **Signature** | `jboolean NVEventJNIInit(JNIEnv.conflict * env, jobject.conflict thiz, bool DoInit)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2228 |
| **Body Range** | `0x4281d0` .. `0x42a49f` |

## Function Metadata

**Comment:**

nv_event.cpp:815
DWARF DIE: 246501
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4281d0
 * Signature: jboolean NVEventJNIInit(JNIEnv.conflict * env, jobject.conflict thiz, bool DoInit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * CALLEE: pthread_cond_init @ 0x324a70 | <EXTERNAL>
 * CALLEE: WarBillingInit @ 0x433610 | (global)
 * CALLEE: AND_MovieInit @ 0x432694 | (global)
 * CALLEE: NvUtilInit @ 0x41e5f4 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: pthread_create @ 0x327250 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jfieldID _jfieldID * | typedef jfieldID _jfieldID
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 * TYPE: /DWARF/jni.h/JNINativeMethod
pack()
Structure JNINativeMethod {
   0   char *   8   name   ""
   8   | /DWARF/jni.h/JNINativeMethod
pack()
Structure JNINativeMethod {
   0   char *   8   name   ""
   8   char *   8   signature   ""
   16   void *   8   fnPtr   ""
}
Length: 24 Alignment: 8
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:815
   DWARF DIE: 246501
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jboolean NVEventJNIInit(JNIEnv_conflict *env,jobject_conflict thiz,bool DoInit)

{
  jboolean jVar1;
  jint jVar2;
  int iVar3;
  jclass_conflict p_Var4;
  jfieldID p_Var5;
  jclass_conflict p_Var6;
  jmethodID methodID;
  undefined8 *__arg;
  JNINativeMethod local_80;
  
                    /* Unresolved local var: jclass.conflict k@[???]
                       Unresolved local var: jmethodID id@[???] */
                    /* Begin: inline void NVEventInit(JNIEnv.conflict * env, jobject.conflict thiz)
                       Unresolved local var: jclass.conflict activity_class@[???]
                       Unresolved local var: jclass.conflict RawData_class@[???]
                       Unresolved local var: jclass.conflict RawTexture_class@[???] */
  if (s_event_globalThiz == (jobject_conflict)0x0) {
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_event_globalThiz = (*env->functions->NewGlobalRef)(env,thiz);
    if (s_event_globalThiz == (jobject_conflict)0x0) {
      __android_log_print(3,"NVEvent","Error: Thiz NewGlobalRef failed!");
    }
    __android_log_print(3,"NVEvent","Thiz NewGlobalRef: 0x%p",s_event_globalThiz);
  }
  __android_log_print(3,"NVEvent","initMap");
                    /* Begin: inline void initMap(JNIEnv.conflict * env, jobject.conflict thiz)
                       Unresolved local var: jclass.conflict KeyCode_class@[???]
                       Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var4 = (*env->functions->FindClass)(env,"android/view/KeyEvent");
  memset(s_keyMapping,0,0x400);
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_BACK","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_BACK;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_TAB","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_TAB;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_ENTER","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_ENTER;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_MENU","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_MENU;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_SPACE","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_SPACE;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_ENDCALL","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_ENDCALL;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_HOME","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_HOME;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_DPAD_LEFT","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_DPAD_LEFT;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_DPAD_UP","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_DPAD_UP;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_DPAD_RIGHT","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_DPAD_RIGHT;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_DPAD_DOWN","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_DPAD_DOWN;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_DPAD_CENTER","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_ENTER;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_DEL","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_DEL;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_0","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_0;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_1","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_1;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_2","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_2;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_3","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_3;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_4","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_4;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_5","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_5;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_6","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_6;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_7","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_7;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_8","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_8;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_9","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_9;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_A","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_A;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_B","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_B;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_C","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_C;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_D","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_D;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_E","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_E;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_F","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_F;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_G","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_G;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_H","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_H;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_I","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_I;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_J","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_J;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_K","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_K;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_L","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_L;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_M","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_M;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_N","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_N;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_O","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_O;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_P","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_P;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_Q","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_Q;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_R","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_R;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_S","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_S;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_T","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_T;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_U","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_U;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_V","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_V;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_W","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_W;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_X","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_X;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_Y","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_Y;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_Z","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_Z;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_STAR","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_STAR;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_PLUS","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_PLUS;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_MINUS","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_MINUS;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_NUM","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_NUM;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_ALT_LEFT","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_ALT_LEFT;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_ALT_RIGHT","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_ALT_RIGHT;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_SHIFT_LEFT","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_SHIFT_LEFT;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_SHIFT_RIGHT","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_SHIFT_RIGHT;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_APOSTROPHE","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_APOSTROPHE;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_SEMICOLON","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_SEMICOLON;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_EQUALS","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_EQUALS;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_COMMA","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_COMMA;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_PERIOD","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_PERIOD;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_SLASH","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_SLASH;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_GRAVE","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_GRAVE;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_LEFT_BRACKET","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_LEFT_BRACKET;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_BACKSLASH","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_BACKSLASH;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_RIGHT_BRACKET","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_RIGHT_BRACKET;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_CAPS_LOCK","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_CAPS_LOCK;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_AT","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_AT;
    }
  }
                    /* Begin: inline void AddKeyMapping(JNIEnv.conflict * env, jobject.conflict
                       thiz, jclass.conflict KeyCode_class, char * name, NVKeyCode value)
                       Unresolved local var: jfieldID id@[???]
                       Unresolved local var: int keyID@[???]
                       Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  p_Var5 = (*env->functions->GetStaticFieldID)(env,p_Var4,"KEYCODE_BACKSPACE","I");
  if (p_Var5 == (jfieldID)0x0) {
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
    (*env->functions->ExceptionClear)(env);
  }
  else {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    jVar2 = (*env->functions->GetStaticIntField)(env,p_Var4,p_Var5);
    if (jVar2 < 0x100) {
      s_keyMapping[jVar2] = NV_KEYCODE_BACKSPACE;
    }
  }
  __android_log_print(3,"NVEvent","file methods");
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var4 = (*env->functions->FindClass)(env,"com/nvidia/devtech/NvEventQueueActivity");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_loadFile = (*env->functions->GetMethodID)
                         (env,p_Var4,"loadFile",
                          "(Ljava/lang/String;)Lcom/nvidia/devtech/NvEventQueueActivity$RawData;");
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var6 = (*env->functions->FindClass)(env,"com/nvidia/devtech/NvEventQueueActivity$RawData");
                    /* Begin: inline jfieldID GetFieldID(_JNIEnv * this, jclass.conflict clazz, char
                       * name, char * sig) */
  s_event_lengthId = (*env->functions->GetFieldID)(env,p_Var6,"length","I");
                    /* Begin: inline jfieldID GetFieldID(_JNIEnv * this, jclass.conflict clazz, char
                       * name, char * sig) */
  s_event_dataId = (*env->functions->GetFieldID)(env,p_Var6,"data","[B");
  __android_log_print(3,"NVEvent","texture methods");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_loadTexture =
       (*env->functions->GetMethodID)
                 (env,p_Var4,"loadTexture",
                  "(Ljava/lang/String;)Lcom/nvidia/devtech/NvEventQueueActivity$RawTexture;");
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var6 = (*env->functions->FindClass)(env,"com/nvidia/devtech/NvEventQueueActivity$RawTexture");
                    /* Begin: inline jfieldID GetFieldID(_JNIEnv * this, jclass.conflict clazz, char
                       * name, char * sig) */
  s_widthId = (*env->functions->GetFieldID)(env,p_Var6,"width","I");
                    /* Begin: inline jfieldID GetFieldID(_JNIEnv * this, jclass.conflict clazz, char
                       * name, char * sig) */
  s_heightId = (*env->functions->GetFieldID)(env,p_Var6,"height","I");
                    /* Begin: inline jfieldID GetFieldID(_JNIEnv * this, jclass.conflict clazz, char
                       * name, char * sig) */
  s_texDataId = (*env->functions->GetFieldID)(env,p_Var6,"data","[B");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getOri = (*env->functions->GetMethodID)(env,p_Var4,"getOrientation","()I");
  s_eventQueue.m_nextInsertIndex = 0;
  s_eventQueue.m_headIndex = 0;
  pthread_mutex_init((pthread_mutex_t *)&s_eventQueue.m_mutex,(pthread_mutexattr_t *)0x0);
                    /* Begin: inline void syncInit(NVEventSync * sync) */
  pthread_cond_init((pthread_cond_t *)&s_eventQueue.m_nativeSync,(pthread_condattr_t *)0x0);
                    /* Begin: inline void syncInit(NVEventSync * sync) */
  s_eventQueue.m_nativeSync.m_block = true;
  pthread_cond_init((pthread_cond_t *)&s_eventQueue.m_javaSync,(pthread_condattr_t *)0x0);
  s_eventQueue.m_javaSync.m_block = true;
  s_eventQueue.m_processingPause = false;
  s_eventQueue.m_waitEventTypeCount = 0;
  s_eventQueue.m_waitEventTypes = (int *)0x0;
  __android_log_print(3,"NVEvent","Leave NVEventInit");
                    /* Begin: inline void WarGamepadInit(JNIEnv.conflict * env)
                       Unresolved local var: JNINativeMethod[1] methods@[DW_OP_breg31(sp): 0]
                       Unresolved local var: jclass.conflict WarGamepad_class@[???] */
  __android_log_print(3,"WarGamepad","JNI Init");
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var4 = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarGamepad");
                    /* Begin: inline jint RegisterNatives(_JNIEnv * this, jclass.conflict clazz,
                       JNINativeMethod * methods, jint nMethods) */
  local_80.fnPtr = WarGamepad_ProcessTouchpadAsPointer;
  local_80.signature = "(Landroid/view/ViewParent;Z)Z";
  local_80.name = "processTouchpadAsPointer";
  (*env->functions->RegisterNatives)(env,p_Var4,&local_80,1);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getGamepadType = (*env->functions->GetMethodID)(env,p_Var4,"GetGamepadType","(I)I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getGamepadButtons = (*env->functions->GetMethodID)(env,p_Var4,"GetGamepadButtons","(I)I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getGamepadAxis = (*env->functions->GetMethodID)(env,p_Var4,"GetGamepadAxis","(II)F");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getGamepadTrack = (*env->functions->GetMethodID)(env,p_Var4,"GetGamepadTrack","(III)I");
  __android_log_print(3,"WarGamepad","JNI Done Init");
  WarBillingInit(env);
                    /* Begin: inline void WarKeyboardInit(JNIEnv.conflict * env)
                       Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  WarKeyboard_class = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarMedia");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_ShowKeyboard = (*env->functions->GetMethodID)(env,WarKeyboard_class,"ShowKeyboard","(I)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_IsKeyboardShown = (*env->functions->GetMethodID)(env,WarKeyboard_class,"IsKeyboardShown","()Z");
                    /* Begin: inline void WarHttpInit(JNIEnv.conflict * env)
                       Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  s_warHttp_class = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarHttp");
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
  s_warHttp_class =
       (jclass_conflict)(*env->functions->NewGlobalRef)(env,(jobject_conflict)s_warHttp_class);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warHttp_ctor =
       (*env->functions->GetMethodID)
                 (env,s_warHttp_class,"<init>","(Lcom/wardrumstudios/utils/WarBase;)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warHttpGet = (*env->functions->GetMethodID)
                           (env,s_warHttp_class,"HttpGet","(Ljava/lang/String;)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warHttpPost =
       (*env->functions->GetMethodID)
                 (env,s_warHttp_class,"HttpPost","(Ljava/lang/String;)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warHttpGetData =
       (*env->functions->GetMethodID)(env,s_warHttp_class,"HttpGetData","(Ljava/lang/String;)[B");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warAddLineFeeds =
       (*env->functions->GetMethodID)(env,s_warHttp_class,"AddHttpGetLineFeeds","(Z)V");
  AND_MovieInit(env);
  DoInitGraphics = DoInit;
  __android_log_print(3,"NVEvent","Calling NVEventAppInit");
  NvUtilInit();
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var4 = (*env->functions->FindClass)(env,"com/nvidia/devtech/NvEventQueueActivity");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  methodID = (*env->functions->GetMethodID)(env,p_Var4,"getSupportPauseResume","()Z");
  if (methodID != (jmethodID)0x0) {
    jVar1 = _JNIEnv::CallBooleanMethod(env,s_event_globalThiz,methodID);
    s_supportPauseResume = jVar1 != '\0';
  }
  __android_log_print(3,"NVEvent","spawning thread support supportPauseResume %d",
                      s_supportPauseResume);
  s_alreadyFinishing = 0;
  __android_log_print(3,"NVEvent","No app jni");
                    /* Begin: inline int NVThreadSpawnJNIThread(pthread_t * thread, pthread_attr_t *
                       attr, char * name, _func_void_ptr_void_ptr * start_routine, void * arg)
                       Unresolved local var: NVThreadInitStruct * initData@[???]
                       Unresolved local var: int err@[???] */
  __arg = malloc(0x30);
  *__arg = 0;
  __arg[1] = NVEventMainLoopThreadFunc;
  strncpy((char *)(__arg + 2),"NVEvent",0x1f);
  iVar3 = pthread_create((pthread_t *)&s_mainThread,(pthread_attr_t *)0x0,NVThreadSpawnProc,__arg);
  if (iVar3 != 0) {
    free(__arg);
  }
  __android_log_print(3,"NVEvent","thread spawned");
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4281d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x428200` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b60c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x428200` | **CBRANCH** | `` | `(ram, 0x428258, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x428204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001433, 8)` | Load value from memory address |
| 4 | `0x428204` | **PTRSUB** | `(unique, 0x10001433, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x42820c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x42820c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x428210` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x428210` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x428210` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x428210` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x428210` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x428210` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x428210` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x428210` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x428210` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x428210` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x428210` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x428210` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x428210` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x428210` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x428210` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x428210` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x428210` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x428210` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x428210` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x428210` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x428210` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x428210` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x428210` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x428210` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x428210` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x428210` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x428210` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x428210` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x428210` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x428210` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x428210` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x428210` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42821c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x42821c` | **CBRANCH** | `` | `(ram, 0x42823c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x428234` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000b6b, 8), (unique...` | Direct function call |
| 42 | `0x428234` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x428234` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(register, 0x4000, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x428234` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x428234` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x428234` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x428234` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x428234` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x428234` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x428234` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x428234` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x428234` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x428234` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x428234` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x428234` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x428234` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x428234` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x428234` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x428234` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x428234` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x428234` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x428234` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x428234` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x428234` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x428234` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x428234` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x428234` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x428234` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x428234` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x428234` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x428234` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x428234` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x428234` | **COPY** | `(unique, 0x10000b6b, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 74 | `0x428234` | **COPY** | `(unique, 0x10000f1b, 8)` | `(const, 0x838828, 8)` | Direct copy/assignment of a value |
| 75 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(register, 0x4000, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x42823c` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x428254` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000b73, 8), (unique...` | Direct function call |
| 107 | `0x428254` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x428254` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x428254` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x428254` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x428254` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x428254` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x428254` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x428254` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x428254` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x428254` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x428254` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x428254` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x428254` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x428254` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x428254` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x428254` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x428254` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x428254` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x428254` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x428254` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x428254` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x428254` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x428254` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x428254` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x428254` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x428254` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x428254` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x428254` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x428254` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x428254` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x428254` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x428254` | **COPY** | `(unique, 0x10000b73, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 139 | `0x428254` | **COPY** | `(unique, 0x10000f23, 8)` | `(const, 0x838849, 8)` | Direct copy/assignment of a value |
| 140 | `0x428258` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x428258` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x42826c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000b7b, 8), (unique...` | Direct function call |
| 172 | `0x42826c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x42826c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x42826c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x42826c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x42826c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x42826c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x42826c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x42826c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x42826c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x42826c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x42826c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x42826c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x42826c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x42826c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x42826c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x42826c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x42826c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x42826c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x42826c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x42826c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x42826c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x42826c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x42826c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x42826c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x42826c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x42826c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x42826c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x42826c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x42826c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x42826c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x42826c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x42826c` | **COPY** | `(unique, 0x10000b7b, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 204 | `0x42826c` | **COPY** | `(unique, 0x10000f2b, 8)` | `(const, 0x838861, 8)` | Direct copy/assignment of a value |
| 205 | `0x428270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001443, 8)` | Load value from memory address |
| 206 | `0x428270` | **PTRSUB** | `(unique, 0x10001443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x428280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x428280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x428284` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000f83, 8)` | Indirect (virtual/computed) function call |
| 210 | `0x428284` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x428284` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x428284` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x428284` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x428284` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x428284` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x428284` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x428284` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x428284` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x428284` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x428284` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x428284` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x428284` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x428284` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x428284` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x428284` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x428284` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x428284` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x428284` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x428284` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x428284` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x428284` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x428284` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x428284` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x428284` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x428284` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x428284` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x428284` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x428284` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x428284` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x428284` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x428284` | **COPY** | `(unique, 0x10000f83, 8)` | `(const, 0x8389ae, 8)` | Direct copy/assignment of a value |
| 242 | `0x4282a0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100011f3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 243 | `0x4282a0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4282a0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4282a0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4282a0` | **PTRSUB** | `(unique, 0x100011f3, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4282a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001453, 8)` | Load value from memory address |
| 276 | `0x4282a4` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4282b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x4282b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4282c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 280 | `0x4282c4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4282c4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4282c4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4282c4` | **COPY** | `(unique, 0x10000c53, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 312 | `0x4282c4` | **COPY** | `(unique, 0x10000f8b, 8)` | `(const, 0x8389c4, 8)` | Direct copy/assignment of a value |
| 313 | `0x4282c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001463, 8)` | Load value from memory address |
| 314 | `0x4282c8` | **PTRSUB** | `(unique, 0x10001463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4282d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 316 | `0x4282d0` | **CBRANCH** | `` | `(ram, 0x4282fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 317 | `0x4282d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x4282d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4282e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 320 | `0x4282e4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4282e4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4282e4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4282ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 352 | `0x4282ec` | **CBRANCH** | `` | `(ram, 0x428308, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 353 | `0x4282f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x4282f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 355 | `0x4282f4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4282f4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4282f4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4282f4` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4282f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100011fb, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x4282f8` | **BRANCH** | `` | `(ram, 0x428308, 1)` | Unconditional jump to target address |
| 389 | `0x4282fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x4282fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x428304` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 392 | `0x428304` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x428304` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x428304` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x428304` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x428304` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x428304` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x428304` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x428304` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x428304` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x428304` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x428304` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x428304` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x428304` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x428304` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x428304` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x428304` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x428304` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x428304` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x428304` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x428304` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x428304` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x428304` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x428304` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x428304` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x428304` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x428304` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x428304` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x428304` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x428304` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x428304` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x428304` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x428308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001483, 8)` | Load value from memory address |
| 424 | `0x428308` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x428308` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x428308` | **PTRSUB** | `(unique, 0x10001483, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x428318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x428318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x428328` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 459 | `0x428328` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x428328` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x428328` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x428328` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x428328` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x428328` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x428328` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x428328` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x428328` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x428328` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x428328` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x428328` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x428328` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x428328` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x428328` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x428328` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x428328` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x428328` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x428328` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x428328` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x428328` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x428328` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x428328` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x428328` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x428328` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x428328` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x428328` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x428328` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x428328` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x428328` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x428328` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x428328` | **COPY** | `(unique, 0x10000c5b, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 491 | `0x428328` | **COPY** | `(unique, 0x10000f93, 8)` | `(const, 0x8389d1, 8)` | Direct copy/assignment of a value |
| 492 | `0x42832c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001493, 8)` | Load value from memory address |
| 493 | `0x42832c` | **PTRSUB** | `(unique, 0x10001493, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x428334` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 495 | `0x428334` | **CBRANCH** | `` | `(ram, 0x428360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 496 | `0x428338` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x428338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x428348` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 499 | `0x428348` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x428348` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x428348` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x428348` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x428348` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x428348` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x428348` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x428348` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x428348` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x428348` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x428348` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x428348` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x428348` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x428348` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x428348` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x428348` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x428348` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x428348` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x428348` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x428348` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x428348` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x428348` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x428348` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x428348` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x428348` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x428348` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x428348` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x428348` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x428348` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x428348` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x428348` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x428350` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 531 | `0x428350` | **CBRANCH** | `` | `(ram, 0x42836c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 532 | `0x428358` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 533 | `0x428358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4)` | Store value to memory address |
| 534 | `0x428358` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x428358` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x428358` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x428358` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x428358` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x428358` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x428358` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x428358` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x428358` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x428358` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x428358` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x428358` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x428358` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x428358` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x428358` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x428358` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x428358` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x428358` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x428358` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x428358` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x428358` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x428358` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x428358` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x428358` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x428358` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x428358` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x428358` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x428358` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x428358` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x428358` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x428358` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x428358` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x428358` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001203, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x42835c` | **BRANCH** | `` | `(ram, 0x42836c, 1)` | Unconditional jump to target address |
| 568 | `0x428360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x428360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x428368` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 571 | `0x428368` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x428368` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x428368` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x428368` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x428368` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x428368` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x428368` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x428368` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x428368` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x428368` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x428368` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x428368` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x428368` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x428368` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x428368` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x428368` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x428368` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x428368` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x428368` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x428368` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x428368` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x428368` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x428368` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x428368` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x428368` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x428368` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x428368` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x428368` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x428368` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x428368` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x428368` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x42836c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100014b3, 8)` | Load value from memory address |
| 603 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x42836c` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x42836c` | **PTRSUB** | `(unique, 0x100014b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x42837c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 636 | `0x42837c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x42838c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 638 | `0x42838c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x42838c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x42838c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x42838c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x42838c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x42838c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x42838c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x42838c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x42838c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x42838c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x42838c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x42838c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x42838c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x42838c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x42838c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x42838c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x42838c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x42838c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x42838c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x42838c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x42838c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x42838c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x42838c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x42838c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x42838c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x42838c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x42838c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x42838c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x42838c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x42838c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x42838c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x42838c` | **COPY** | `(unique, 0x10000c63, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 670 | `0x42838c` | **COPY** | `(unique, 0x10000f9b, 8)` | `(const, 0x8389dd, 8)` | Direct copy/assignment of a value |
| 671 | `0x428390` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100014c3, 8)` | Load value from memory address |
| 672 | `0x428390` | **PTRSUB** | `(unique, 0x100014c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x428398` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 674 | `0x428398` | **CBRANCH** | `` | `(ram, 0x4283c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 675 | `0x42839c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x42839c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4283ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 678 | `0x4283ac` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4283ac` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4283ac` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4283b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 710 | `0x4283b4` | **CBRANCH** | `` | `(ram, 0x4283d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 711 | `0x4283bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 712 | `0x4283bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 4)` | Store value to memory address |
| 713 | `0x4283bc` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4283bc` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4283bc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4283bc` | **PTRSUB** | `(unique, 0x1000120b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4283bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000120b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x4283c0` | **BRANCH** | `` | `(ram, 0x4283d0, 1)` | Unconditional jump to target address |
| 747 | `0x4283c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x4283c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4283cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 750 | `0x4283cc` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4283cc` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4283cc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4283d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100014e3, 8)` | Load value from memory address |
| 782 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4283d0` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4283d0` | **PTRSUB** | `(unique, 0x100014e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4283e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 815 | `0x4283e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x4283f0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 817 | `0x4283f0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4283f0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4283f0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4283f0` | **COPY** | `(unique, 0x10000c6b, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 849 | `0x4283f0` | **COPY** | `(unique, 0x10000fa3, 8)` | `(const, 0x8389eb, 8)` | Direct copy/assignment of a value |
| 850 | `0x4283f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100014f3, 8)` | Load value from memory address |
| 851 | `0x4283f4` | **PTRSUB** | `(unique, 0x100014f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x4283fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 853 | `0x4283fc` | **CBRANCH** | `` | `(ram, 0x428428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 854 | `0x428400` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 855 | `0x428400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x428410` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 857 | `0x428410` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x428410` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x428410` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x428410` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x428410` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x428410` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x428410` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x428410` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x428410` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x428410` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x428410` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x428410` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x428410` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x428410` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x428410` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x428410` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x428410` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x428410` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x428410` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x428410` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x428410` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x428410` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x428410` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x428410` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x428410` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x428410` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x428410` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x428410` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x428410` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x428410` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x428410` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x428418` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 889 | `0x428418` | **CBRANCH** | `` | `(ram, 0x428434, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 890 | `0x428420` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 891 | `0x428420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x8, 4)` | Store value to memory address |
| 892 | `0x428420` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x428420` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x428420` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x428420` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x428420` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x428420` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x428420` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x428420` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x428420` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x428420` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x428420` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x428420` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x428420` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x428420` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x428420` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x428420` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x428420` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x428420` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x428420` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x428420` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x428420` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x428420` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x428420` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x428420` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x428420` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x428420` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x428420` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x428420` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x428420` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x428420` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x428420` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x428420` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x428420` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001213, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 925 | `0x428424` | **BRANCH** | `` | `(ram, 0x428434, 1)` | Unconditional jump to target address |
| 926 | `0x428428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 927 | `0x428428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x428430` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 929 | `0x428430` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x428430` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x428430` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x428430` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x428430` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x428430` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x428430` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x428430` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x428430` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x428430` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x428430` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x428430` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x428430` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x428430` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x428430` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x428430` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x428430` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x428430` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x428430` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x428430` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x428430` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x428430` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x428430` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x428430` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x428430` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x428430` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x428430` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x428430` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x428430` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x428430` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x428430` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x428434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001513, 8)` | Load value from memory address |
| 961 | `0x428434` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x428434` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x428434` | **PTRSUB** | `(unique, 0x10001513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x428444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 994 | `0x428444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x428454` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 996 | `0x428454` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x428454` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x428454` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x428454` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x428454` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x428454` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x428454` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x428454` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x428454` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x428454` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x428454` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x428454` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x428454` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x428454` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x428454` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x428454` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x428454` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x428454` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x428454` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x428454` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x428454` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x428454` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x428454` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x428454` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x428454` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x428454` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x428454` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x428454` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x428454` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x428454` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x428454` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x428454` | **COPY** | `(unique, 0x10000c73, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 1028 | `0x428454` | **COPY** | `(unique, 0x10000fab, 8)` | `(const, 0x8389f8, 8)` | Direct copy/assignment of a value |
| 1029 | `0x428458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001523, 8)` | Load value from memory address |
| 1030 | `0x428458` | **PTRSUB** | `(unique, 0x10001523, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x428460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1032 | `0x428460` | **CBRANCH** | `` | `(ram, 0x42848c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x428464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1034 | `0x428464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x428474` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1036 | `0x428474` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x428474` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x428474` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x428474` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x428474` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x428474` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x428474` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x428474` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x428474` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x428474` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x428474` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x428474` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x428474` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x428474` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x428474` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x428474` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x428474` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x428474` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x428474` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x428474` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x428474` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x428474` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x428474` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x428474` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x428474` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x428474` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x428474` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x428474` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x428474` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x428474` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x428474` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x42847c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 1068 | `0x42847c` | **CBRANCH** | `` | `(ram, 0x428498, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x428484` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1070 | `0x428484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 4)` | Store value to memory address |
| 1071 | `0x428484` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x428484` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x428484` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x428484` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x428484` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x428484` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x428484` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x428484` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x428484` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x428484` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x428484` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x428484` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x428484` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x428484` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x428484` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x428484` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x428484` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x428484` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x428484` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x428484` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x428484` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x428484` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x428484` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x428484` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x428484` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x428484` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x428484` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x428484` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x428484` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x428484` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x428484` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x428484` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x428484` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000121b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1104 | `0x428488` | **BRANCH** | `` | `(ram, 0x428498, 1)` | Unconditional jump to target address |
| 1105 | `0x42848c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1106 | `0x42848c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x428494` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1108 | `0x428494` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x428494` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x428494` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x428494` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x428494` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x428494` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x428494` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x428494` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x428494` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x428494` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x428494` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x428494` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x428494` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x428494` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x428494` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x428494` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x428494` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x428494` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x428494` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x428494` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x428494` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x428494` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x428494` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x428494` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x428494` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x428494` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x428494` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x428494` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x428494` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x428494` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x428494` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x428498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001543, 8)` | Load value from memory address |
| 1140 | `0x428498` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x428498` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x428498` | **PTRSUB** | `(unique, 0x10001543, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x4284a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1173 | `0x4284a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x4284b8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1175 | `0x4284b8` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4284b8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4284b8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4284b8` | **COPY** | `(unique, 0x10000c7b, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 1207 | `0x4284b8` | **COPY** | `(unique, 0x10000fb3, 8)` | `(const, 0x838a06, 8)` | Direct copy/assignment of a value |
| 1208 | `0x4284bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001553, 8)` | Load value from memory address |
| 1209 | `0x4284bc` | **PTRSUB** | `(unique, 0x10001553, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x4284c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1211 | `0x4284c4` | **CBRANCH** | `` | `(ram, 0x4284f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x4284c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1213 | `0x4284c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x4284d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1215 | `0x4284d8` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4284d8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4284d8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4284e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 1247 | `0x4284e0` | **CBRANCH** | `` | `(ram, 0x4284fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1248 | `0x4284e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1249 | `0x4284e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 4)` | Store value to memory address |
| 1250 | `0x4284e8` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4284e8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4284e8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4284e8` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x4284e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001223, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x4284ec` | **BRANCH** | `` | `(ram, 0x4284fc, 1)` | Unconditional jump to target address |
| 1284 | `0x4284f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1285 | `0x4284f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x4284f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1287 | `0x4284f8` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4284f8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4284f8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4284fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001573, 8)` | Load value from memory address |
| 1319 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x4284fc` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x4284fc` | **PTRSUB** | `(unique, 0x10001573, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x42850c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1352 | `0x42850c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x42851c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1354 | `0x42851c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x42851c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x42851c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x42851c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x42851c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x42851c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x42851c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x42851c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x42851c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x42851c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x42851c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x42851c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x42851c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x42851c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x42851c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x42851c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x42851c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x42851c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x42851c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x42851c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x42851c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x42851c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x42851c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x42851c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x42851c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x42851c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x42851c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x42851c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x42851c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x42851c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x42851c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x42851c` | **COPY** | `(unique, 0x10000c83, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 1386 | `0x42851c` | **COPY** | `(unique, 0x10000fbb, 8)` | `(const, 0x838a16, 8)` | Direct copy/assignment of a value |
| 1387 | `0x428520` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001583, 8)` | Load value from memory address |
| 1388 | `0x428520` | **PTRSUB** | `(unique, 0x10001583, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x428528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1390 | `0x428528` | **CBRANCH** | `` | `(ram, 0x428554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1391 | `0x42852c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1392 | `0x42852c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x42853c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1394 | `0x42853c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x42853c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x42853c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x42853c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x42853c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x42853c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x42853c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x42853c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x42853c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x42853c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x42853c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x42853c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x42853c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x42853c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x42853c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x42853c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x42853c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x42853c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x42853c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x42853c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x42853c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x42853c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x42853c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x42853c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x42853c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x42853c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x42853c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x42853c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x42853c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x42853c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x42853c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x428544` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 1426 | `0x428544` | **CBRANCH** | `` | `(ram, 0x428560, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1427 | `0x42854c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1428 | `0x42854c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4)` | Store value to memory address |
| 1429 | `0x42854c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x42854c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x42854c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x42854c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x42854c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x42854c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x42854c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x42854c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x42854c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x42854c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x42854c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x42854c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x42854c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x42854c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x42854c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x42854c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x42854c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x42854c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x42854c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x42854c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x42854c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x42854c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x42854c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x42854c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x42854c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x42854c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x42854c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x42854c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x42854c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x42854c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x42854c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x42854c` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x42854c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000122b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1462 | `0x428550` | **BRANCH** | `` | `(ram, 0x428560, 1)` | Unconditional jump to target address |
| 1463 | `0x428554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1464 | `0x428554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x42855c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1466 | `0x42855c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x42855c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x42855c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x42855c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x42855c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x42855c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x42855c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x42855c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x42855c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x42855c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x42855c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x42855c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x42855c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x42855c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x42855c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x42855c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x42855c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x42855c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x42855c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x42855c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x42855c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x42855c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x42855c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x42855c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x42855c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x42855c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x42855c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x42855c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x42855c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x42855c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x42855c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x428560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015a3, 8)` | Load value from memory address |
| 1498 | `0x428560` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x428560` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x428560` | **PTRSUB** | `(unique, 0x100015a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x428570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1531 | `0x428570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x428580` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1533 | `0x428580` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x428580` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x428580` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x428580` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x428580` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x428580` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x428580` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x428580` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x428580` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x428580` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x428580` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x428580` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x428580` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x428580` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x428580` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x428580` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x428580` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x428580` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x428580` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x428580` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x428580` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x428580` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x428580` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x428580` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x428580` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x428580` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x428580` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x428580` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x428580` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x428580` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x428580` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x428580` | **COPY** | `(unique, 0x10000c8b, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 1565 | `0x428580` | **COPY** | `(unique, 0x10000fc3, 8)` | `(const, 0x838a23, 8)` | Direct copy/assignment of a value |
| 1566 | `0x428584` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100015b3, 8)` | Load value from memory address |
| 1567 | `0x428584` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x42858c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1569 | `0x42858c` | **CBRANCH** | `` | `(ram, 0x4285b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x428590` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1571 | `0x428590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x4285a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1573 | `0x4285a0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4285a0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4285a0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4285a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 1605 | `0x4285a8` | **CBRANCH** | `` | `(ram, 0x4285c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x4285b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1607 | `0x4285b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xd, 4)` | Store value to memory address |
| 1608 | `0x4285b0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4285b0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4285b0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4285b0` | **PTRSUB** | `(unique, 0x10001233, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x4285b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001233, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1641 | `0x4285b4` | **BRANCH** | `` | `(ram, 0x4285c4, 1)` | Unconditional jump to target address |
| 1642 | `0x4285b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1643 | `0x4285b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x4285c0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1645 | `0x4285c0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4285c0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4285c0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4285c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015d3, 8)` | Load value from memory address |
| 1677 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x4285c4` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x4285c4` | **PTRSUB** | `(unique, 0x100015d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x4285d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1710 | `0x4285d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x4285e4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1712 | `0x4285e4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4285e4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4285e4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4285e4` | **COPY** | `(unique, 0x10000c93, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 1744 | `0x4285e4` | **COPY** | `(unique, 0x10000fcb, 8)` | `(const, 0x838a35, 8)` | Direct copy/assignment of a value |
| 1745 | `0x4285e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100015e3, 8)` | Load value from memory address |
| 1746 | `0x4285e8` | **PTRSUB** | `(unique, 0x100015e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x4285f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1748 | `0x4285f0` | **CBRANCH** | `` | `(ram, 0x42861c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1749 | `0x4285f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1750 | `0x4285f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x428604` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1752 | `0x428604` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x428604` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x428604` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x428604` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x428604` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x428604` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x428604` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x428604` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x428604` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x428604` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x428604` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x428604` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x428604` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x428604` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x428604` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x428604` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x428604` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x428604` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x428604` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x428604` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x428604` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x428604` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x428604` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x428604` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x428604` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x428604` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x428604` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x428604` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x428604` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x428604` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x428604` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x42860c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 1784 | `0x42860c` | **CBRANCH** | `` | `(ram, 0x428628, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1785 | `0x428614` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1786 | `0x428614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xe, 4)` | Store value to memory address |
| 1787 | `0x428614` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x428614` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x428614` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x428614` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x428614` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x428614` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x428614` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x428614` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x428614` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x428614` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x428614` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x428614` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x428614` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x428614` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x428614` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x428614` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x428614` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x428614` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x428614` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x428614` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x428614` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x428614` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x428614` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x428614` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x428614` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x428614` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x428614` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x428614` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x428614` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x428614` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x428614` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x428614` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x428614` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000123b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1820 | `0x428618` | **BRANCH** | `` | `(ram, 0x428628, 1)` | Unconditional jump to target address |
| 1821 | `0x42861c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1822 | `0x42861c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x428624` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1824 | `0x428624` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x428624` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x428624` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x428624` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x428624` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x428624` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x428624` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x428624` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x428624` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x428624` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x428624` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x428624` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x428624` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x428624` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x428624` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x428624` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x428624` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x428624` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x428624` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x428624` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x428624` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x428624` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x428624` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x428624` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x428624` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x428624` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x428624` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x428624` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x428624` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x428624` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x428624` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x428628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001603, 8)` | Load value from memory address |
| 1856 | `0x428628` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x428628` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x428628` | **PTRSUB** | `(unique, 0x10001603, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x428638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1889 | `0x428638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x428648` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1891 | `0x428648` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x428648` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x428648` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x428648` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x428648` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x428648` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x428648` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x428648` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x428648` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x428648` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x428648` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x428648` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x428648` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x428648` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x428648` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x428648` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x428648` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x428648` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x428648` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x428648` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x428648` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x428648` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x428648` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x428648` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x428648` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x428648` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x428648` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x428648` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x428648` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x428648` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x428648` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x428648` | **COPY** | `(unique, 0x10000c9b, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 1923 | `0x428648` | **COPY** | `(unique, 0x10000fd3, 8)` | `(const, 0x838a45, 8)` | Direct copy/assignment of a value |
| 1924 | `0x42864c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001613, 8)` | Load value from memory address |
| 1925 | `0x42864c` | **PTRSUB** | `(unique, 0x10001613, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x428654` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1927 | `0x428654` | **CBRANCH** | `` | `(ram, 0x428680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1928 | `0x428658` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1929 | `0x428658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x428668` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1931 | `0x428668` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x428668` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x428668` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x428668` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x428668` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x428668` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x428668` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x428668` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x428668` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x428668` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x428668` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x428668` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x428668` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x428668` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x428668` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x428668` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x428668` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x428668` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x428668` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x428668` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x428668` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x428668` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x428668` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x428668` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x428668` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x428668` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x428668` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x428668` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x428668` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x428668` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x428668` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x428670` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 1963 | `0x428670` | **CBRANCH** | `` | `(ram, 0x42868c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1964 | `0x428678` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1965 | `0x428678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4)` | Store value to memory address |
| 1966 | `0x428678` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x428678` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x428678` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x428678` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x428678` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x428678` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x428678` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x428678` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x428678` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x428678` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x428678` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x428678` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x428678` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x428678` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x428678` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x428678` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x428678` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x428678` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x428678` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x428678` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x428678` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x428678` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x428678` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x428678` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x428678` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x428678` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x428678` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x428678` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x428678` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x428678` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x428678` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x428678` | **PTRSUB** | `(unique, 0x10001243, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x428678` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001243, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1999 | `0x42867c` | **BRANCH** | `` | `(ram, 0x42868c, 1)` | Unconditional jump to target address |
| 2000 | `0x428680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2001 | `0x428680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x428688` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2003 | `0x428688` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x428688` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x428688` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x428688` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x428688` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x428688` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x428688` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x428688` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x428688` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x428688` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x428688` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x428688` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x428688` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x428688` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x428688` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x428688` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x428688` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x428688` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x428688` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x428688` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x428688` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x428688` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x428688` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x428688` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x428688` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x428688` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x428688` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x428688` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x428688` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x428688` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x428688` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x42868c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001633, 8)` | Load value from memory address |
| 2035 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x42868c` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x42868c` | **PTRSUB** | `(unique, 0x10001633, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x42869c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2068 | `0x42869c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x4286ac` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2070 | `0x4286ac` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4286ac` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4286ac` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4286ac` | **COPY** | `(unique, 0x10000ca3, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 2102 | `0x4286ac` | **COPY** | `(unique, 0x10000fdb, 8)` | `(const, 0x838a58, 8)` | Direct copy/assignment of a value |
| 2103 | `0x4286b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001643, 8)` | Load value from memory address |
| 2104 | `0x4286b0` | **PTRSUB** | `(unique, 0x10001643, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x4286b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2106 | `0x4286b8` | **CBRANCH** | `` | `(ram, 0x4286e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2107 | `0x4286bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2108 | `0x4286bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x4286cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2110 | `0x4286cc` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x4286cc` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4286cc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4286d4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 2142 | `0x4286d4` | **CBRANCH** | `` | `(ram, 0x4286f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2143 | `0x4286dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2144 | `0x4286dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x10, 4)` | Store value to memory address |
| 2145 | `0x4286dc` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x4286dc` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4286dc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4286dc` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x4286dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000124b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2178 | `0x4286e0` | **BRANCH** | `` | `(ram, 0x4286f0, 1)` | Unconditional jump to target address |
| 2179 | `0x4286e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2180 | `0x4286e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x4286ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2182 | `0x4286ec` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4286ec` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4286ec` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4286f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001663, 8)` | Load value from memory address |
| 2214 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x4286f0` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x4286f0` | **PTRSUB** | `(unique, 0x10001663, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2246 | `0x428700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2247 | `0x428700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x428710` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2249 | `0x428710` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x428710` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x428710` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x428710` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x428710` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x428710` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x428710` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x428710` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x428710` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x428710` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x428710` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x428710` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x428710` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x428710` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x428710` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x428710` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x428710` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x428710` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x428710` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x428710` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x428710` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x428710` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x428710` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x428710` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x428710` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x428710` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x428710` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x428710` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x428710` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x428710` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x428710` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x428710` | **COPY** | `(unique, 0x10000cab, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 2281 | `0x428710` | **COPY** | `(unique, 0x10000fe3, 8)` | `(const, 0x838a6a, 8)` | Direct copy/assignment of a value |
| 2282 | `0x428714` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001673, 8)` | Load value from memory address |
| 2283 | `0x428714` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x42871c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2285 | `0x42871c` | **CBRANCH** | `` | `(ram, 0x428748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x428720` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2287 | `0x428720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x428730` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2289 | `0x428730` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x428730` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x428730` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x428730` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x428730` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x428730` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x428730` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x428730` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x428730` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x428730` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x428730` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x428730` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x428730` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x428730` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x428730` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x428730` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x428730` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x428730` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x428730` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x428730` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x428730` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x428730` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x428730` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x428730` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x428730` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x428730` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x428730` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x428730` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x428730` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x428730` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x428730` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x428738` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 2321 | `0x428738` | **CBRANCH** | `` | `(ram, 0x428754, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2322 | `0x428740` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2323 | `0x428740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 4)` | Store value to memory address |
| 2324 | `0x428740` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x428740` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x428740` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x428740` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x428740` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x428740` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x428740` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x428740` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x428740` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x428740` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x428740` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x428740` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x428740` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x428740` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x428740` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x428740` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x428740` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x428740` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x428740` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x428740` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x428740` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x428740` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x428740` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x428740` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x428740` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x428740` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x428740` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x428740` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x428740` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x428740` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x428740` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x428740` | **PTRSUB** | `(unique, 0x10001253, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x428740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001253, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2357 | `0x428744` | **BRANCH** | `` | `(ram, 0x428754, 1)` | Unconditional jump to target address |
| 2358 | `0x428748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2359 | `0x428748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x428750` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2361 | `0x428750` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x428750` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x428750` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x428750` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x428750` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x428750` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x428750` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x428750` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x428750` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x428750` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x428750` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x428750` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x428750` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x428750` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x428750` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x428750` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x428750` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x428750` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x428750` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x428750` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x428750` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x428750` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x428750` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x428750` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x428750` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x428750` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x428750` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x428750` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x428750` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x428750` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x428750` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x428754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001693, 8)` | Load value from memory address |
| 2393 | `0x428754` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x428754` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x428754` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x428764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2426 | `0x428764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x428774` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2428 | `0x428774` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x428774` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x428774` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x428774` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x428774` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x428774` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x428774` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x428774` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x428774` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x428774` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x428774` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x428774` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x428774` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x428774` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x428774` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x428774` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x428774` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x428774` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x428774` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x428774` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x428774` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x428774` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x428774` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x428774` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x428774` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x428774` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x428774` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x428774` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x428774` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x428774` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x428774` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x428774` | **COPY** | `(unique, 0x10000cb3, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 2460 | `0x428774` | **COPY** | `(unique, 0x10000feb, 8)` | `(const, 0x838a7e, 8)` | Direct copy/assignment of a value |
| 2461 | `0x428778` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100016a3, 8)` | Load value from memory address |
| 2462 | `0x428778` | **PTRSUB** | `(unique, 0x100016a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x428780` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2464 | `0x428780` | **CBRANCH** | `` | `(ram, 0x4287ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2465 | `0x428784` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2466 | `0x428784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x428794` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2468 | `0x428794` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x428794` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x428794` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x428794` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x428794` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x428794` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x428794` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x428794` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x428794` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x428794` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x428794` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x428794` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x428794` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x428794` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x428794` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x428794` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x428794` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x428794` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x428794` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x428794` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x428794` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x428794` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x428794` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x428794` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x428794` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x428794` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x428794` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x428794` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x428794` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x428794` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x428794` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x42879c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 2500 | `0x42879c` | **CBRANCH** | `` | `(ram, 0x4287b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2501 | `0x4287a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2502 | `0x4287a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4)` | Store value to memory address |
| 2503 | `0x4287a4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4287a4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4287a4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4287a4` | **PTRSUB** | `(unique, 0x1000125b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x4287a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000125b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2536 | `0x4287a8` | **BRANCH** | `` | `(ram, 0x4287b8, 1)` | Unconditional jump to target address |
| 2537 | `0x4287ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2538 | `0x4287ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x4287b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2540 | `0x4287b4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4287b4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x4287b4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x4287b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016c3, 8)` | Load value from memory address |
| 2572 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x4287b8` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x4287b8` | **PTRSUB** | `(unique, 0x100016c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x4287c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2605 | `0x4287c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x4287d8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2607 | `0x4287d8` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4287d8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4287d8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4287d8` | **COPY** | `(unique, 0x10000cbb, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 2639 | `0x4287d8` | **COPY** | `(unique, 0x10000ff3, 8)` | `(const, 0x838a8a, 8)` | Direct copy/assignment of a value |
| 2640 | `0x4287dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100016d3, 8)` | Load value from memory address |
| 2641 | `0x4287dc` | **PTRSUB** | `(unique, 0x100016d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x4287e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2643 | `0x4287e4` | **CBRANCH** | `` | `(ram, 0x428810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2644 | `0x4287e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2645 | `0x4287e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x4287f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2647 | `0x4287f8` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4287f8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4287f8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x428800` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 2679 | `0x428800` | **CBRANCH** | `` | `(ram, 0x42881c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2680 | `0x428808` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2681 | `0x428808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x11, 4)` | Store value to memory address |
| 2682 | `0x428808` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x428808` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x428808` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x428808` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x428808` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x428808` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x428808` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x428808` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x428808` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x428808` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x428808` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x428808` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x428808` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x428808` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x428808` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x428808` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x428808` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x428808` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x428808` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x428808` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x428808` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x428808` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x428808` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x428808` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x428808` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x428808` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x428808` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x428808` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x428808` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x428808` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x428808` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x428808` | **PTRSUB** | `(unique, 0x10001263, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x428808` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001263, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2715 | `0x42880c` | **BRANCH** | `` | `(ram, 0x42881c, 1)` | Unconditional jump to target address |
| 2716 | `0x428810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2717 | `0x428810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x428818` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2719 | `0x428818` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x428818` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x428818` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x428818` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x428818` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x428818` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x428818` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x428818` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x428818` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x428818` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x428818` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x428818` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x428818` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x428818` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x428818` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x428818` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x428818` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x428818` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x428818` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x428818` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x428818` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x428818` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x428818` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x428818` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x428818` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x428818` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x428818` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x428818` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x428818` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x428818` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x428818` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x42881c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016f3, 8)` | Load value from memory address |
| 2751 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x42881c` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x42881c` | **PTRSUB** | `(unique, 0x100016f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x42882c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2784 | `0x42882c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x42883c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2786 | `0x42883c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x42883c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x42883c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x42883c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x42883c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x42883c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x42883c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x42883c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x42883c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x42883c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x42883c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x42883c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x42883c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x42883c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x42883c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x42883c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x42883c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x42883c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x42883c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x42883c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x42883c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x42883c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x42883c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x42883c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x42883c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x42883c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x42883c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x42883c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x42883c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x42883c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x42883c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x42883c` | **COPY** | `(unique, 0x10000cc3, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 2818 | `0x42883c` | **COPY** | `(unique, 0x10000ffb, 8)` | `(const, 0x838a94, 8)` | Direct copy/assignment of a value |
| 2819 | `0x428840` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001703, 8)` | Load value from memory address |
| 2820 | `0x428840` | **PTRSUB** | `(unique, 0x10001703, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x428848` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2822 | `0x428848` | **CBRANCH** | `` | `(ram, 0x428874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2823 | `0x42884c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2824 | `0x42884c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 2825 | `0x42885c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2826 | `0x42885c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x42885c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x42885c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x42885c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x42885c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x42885c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x42885c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x42885c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x42885c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x42885c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x42885c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x42885c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x42885c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x42885c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x42885c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x42885c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x42885c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x42885c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x42885c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x42885c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x42885c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x42885c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x42885c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x42885c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x42885c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x42885c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x42885c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x42885c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x42885c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x42885c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x42885c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x428864` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 2858 | `0x428864` | **CBRANCH** | `` | `(ram, 0x428880, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2859 | `0x42886c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2860 | `0x42886c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x12, 4)` | Store value to memory address |
| 2861 | `0x42886c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x42886c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x42886c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x42886c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x42886c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x42886c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x42886c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x42886c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x42886c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x42886c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x42886c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x42886c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x42886c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x42886c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x42886c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x42886c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x42886c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x42886c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x42886c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x42886c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x42886c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x42886c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x42886c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x42886c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x42886c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x42886c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x42886c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x42886c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x42886c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x42886c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x42886c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x42886c` | **PTRSUB** | `(unique, 0x1000126b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 2893 | `0x42886c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000126b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2894 | `0x428870` | **BRANCH** | `` | `(ram, 0x428880, 1)` | Unconditional jump to target address |
| 2895 | `0x428874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2896 | `0x428874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2897 | `0x42887c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2898 | `0x42887c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x42887c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x42887c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x42887c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x42887c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x42887c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x42887c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x42887c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x42887c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x42887c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x42887c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x42887c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x42887c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x42887c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x42887c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x42887c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x42887c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x42887c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x42887c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x42887c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x42887c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x42887c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x42887c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x42887c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x42887c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x42887c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x42887c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x42887c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x42887c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x42887c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x42887c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x428880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001723, 8)` | Load value from memory address |
| 2930 | `0x428880` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x428880` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x428880` | **PTRSUB** | `(unique, 0x10001723, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2962 | `0x428890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2963 | `0x428890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 2964 | `0x4288a0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2965 | `0x4288a0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4288a0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4288a0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4288a0` | **COPY** | `(unique, 0x10000ccb, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 2997 | `0x4288a0` | **COPY** | `(unique, 0x10001003, 8)` | `(const, 0x838a9e, 8)` | Direct copy/assignment of a value |
| 2998 | `0x4288a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001733, 8)` | Load value from memory address |
| 2999 | `0x4288a4` | **PTRSUB** | `(unique, 0x10001733, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3000 | `0x4288ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3001 | `0x4288ac` | **CBRANCH** | `` | `(ram, 0x4288d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3002 | `0x4288b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3003 | `0x4288b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3004 | `0x4288c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3005 | `0x4288c0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4288c0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4288c0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4288c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 3037 | `0x4288c8` | **CBRANCH** | `` | `(ram, 0x4288e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3038 | `0x4288d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3039 | `0x4288d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x13, 4)` | Store value to memory address |
| 3040 | `0x4288d0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4288d0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4288d0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x4288d0` | **PTRSUB** | `(unique, 0x10001273, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x4288d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001273, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3073 | `0x4288d4` | **BRANCH** | `` | `(ram, 0x4288e4, 1)` | Unconditional jump to target address |
| 3074 | `0x4288d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3075 | `0x4288d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3076 | `0x4288e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3077 | `0x4288e0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4288e0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4288e0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x16a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4288e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001753, 8)` | Load value from memory address |
| 3109 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3131 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3132 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3134 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3135 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3139 | `0x4288e4` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x4288e4` | **PTRSUB** | `(unique, 0x10001753, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3141 | `0x4288f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3142 | `0x4288f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 3143 | `0x428904` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3144 | `0x428904` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x428904` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x428904` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x428904` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x428904` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x428904` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x428904` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x428904` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x428904` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x428904` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x428904` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x428904` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x428904` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x428904` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x428904` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x428904` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x428904` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x428904` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x428904` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x428904` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x428904` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x428904` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x428904` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x428904` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x428904` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x428904` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x428904` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x428904` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x428904` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x428904` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x428904` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x428904` | **COPY** | `(unique, 0x10000cd3, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 3176 | `0x428904` | **COPY** | `(unique, 0x1000100b, 8)` | `(const, 0x838aa8, 8)` | Direct copy/assignment of a value |
| 3177 | `0x428908` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001763, 8)` | Load value from memory address |
| 3178 | `0x428908` | **PTRSUB** | `(unique, 0x10001763, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x428910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3180 | `0x428910` | **CBRANCH** | `` | `(ram, 0x42893c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3181 | `0x428914` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3182 | `0x428914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3183 | `0x428924` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3184 | `0x428924` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x428924` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x428924` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x428924` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x428924` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x428924` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x428924` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x428924` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x428924` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x428924` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x428924` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x428924` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x428924` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x428924` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x428924` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x428924` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x428924` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x428924` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x428924` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x428924` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x428924` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x428924` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x428924` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x428924` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x428924` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x428924` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x428924` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x428924` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x428924` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x428924` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x428924` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x42892c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 3216 | `0x42892c` | **CBRANCH** | `` | `(ram, 0x428948, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3217 | `0x428934` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3218 | `0x428934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x14, 4)` | Store value to memory address |
| 3219 | `0x428934` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x428934` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x428934` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x428934` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x428934` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x428934` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x428934` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x428934` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x428934` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x428934` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x428934` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x428934` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x428934` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x428934` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x428934` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x428934` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x428934` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x428934` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x428934` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x428934` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x428934` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x428934` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x428934` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x428934` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x428934` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x428934` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x428934` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x428934` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x428934` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x428934` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x428934` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x428934` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 3251 | `0x428934` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000127b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3252 | `0x428938` | **BRANCH** | `` | `(ram, 0x428948, 1)` | Unconditional jump to target address |
| 3253 | `0x42893c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3254 | `0x42893c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3255 | `0x428944` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3256 | `0x428944` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x428944` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x428944` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x428944` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x428944` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x428944` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x428944` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x428944` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x428944` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x428944` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x428944` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x428944` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x428944` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x428944` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x428944` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x428944` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x428944` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x428944` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x428944` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x428944` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x428944` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x428944` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x428944` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x428944` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x428944` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x428944` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x428944` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x428944` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x428944` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x428944` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x428944` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x169c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x428948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001783, 8)` | Load value from memory address |
| 3288 | `0x428948` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x428948` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x428948` | **PTRSUB** | `(unique, 0x10001783, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3320 | `0x428958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3321 | `0x428958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 3322 | `0x428968` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3323 | `0x428968` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x428968` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x428968` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x428968` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x428968` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x428968` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x428968` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x428968` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x428968` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x428968` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x428968` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x428968` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x428968` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x428968` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x428968` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x428968` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x428968` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x428968` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x428968` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x428968` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x428968` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x428968` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x428968` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x428968` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x428968` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x428968` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x428968` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x428968` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x428968` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x428968` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x428968` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x428968` | **COPY** | `(unique, 0x10000cdb, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 3355 | `0x428968` | **COPY** | `(unique, 0x10001013, 8)` | `(const, 0x838ab2, 8)` | Direct copy/assignment of a value |
| 3356 | `0x42896c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001793, 8)` | Load value from memory address |
| 3357 | `0x42896c` | **PTRSUB** | `(unique, 0x10001793, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3358 | `0x428974` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3359 | `0x428974` | **CBRANCH** | `` | `(ram, 0x4289a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3360 | `0x428978` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3361 | `0x428978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3362 | `0x428988` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3363 | `0x428988` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x428988` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x428988` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x428988` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x428988` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x428988` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x428988` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x428988` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x428988` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x428988` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x428988` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x428988` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x428988` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x428988` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x428988` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x428988` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x428988` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x428988` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x428988` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x428988` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x428988` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x428988` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x428988` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x428988` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x428988` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x428988` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x428988` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x428988` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x428988` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x428988` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x428988` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x428990` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 3395 | `0x428990` | **CBRANCH** | `` | `(ram, 0x4289ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3396 | `0x428998` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3397 | `0x428998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x15, 4)` | Store value to memory address |
| 3398 | `0x428998` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x428998` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x428998` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x428998` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x428998` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x428998` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x428998` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x428998` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x428998` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x428998` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x428998` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x428998` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x428998` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x428998` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x428998` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x428998` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x428998` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x428998` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x428998` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x428998` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x428998` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x428998` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x428998` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x428998` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x428998` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x428998` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x428998` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x428998` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x428998` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x428998` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x428998` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x428998` | **PTRSUB** | `(unique, 0x10001283, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 3430 | `0x428998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001283, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3431 | `0x42899c` | **BRANCH** | `` | `(ram, 0x4289ac, 1)` | Unconditional jump to target address |
| 3432 | `0x4289a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3433 | `0x4289a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3434 | `0x4289a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3435 | `0x4289a8` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4289a8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x4289a8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x4289ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017b3, 8)` | Load value from memory address |
| 3467 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x4289ac` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x4289ac` | **PTRSUB** | `(unique, 0x100017b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3499 | `0x4289bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3500 | `0x4289bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 3501 | `0x4289cc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3502 | `0x4289cc` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4289cc` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4289cc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4289cc` | **COPY** | `(unique, 0x10000ce3, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 3534 | `0x4289cc` | **COPY** | `(unique, 0x1000101b, 8)` | `(const, 0x838abc, 8)` | Direct copy/assignment of a value |
| 3535 | `0x4289d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100017c3, 8)` | Load value from memory address |
| 3536 | `0x4289d0` | **PTRSUB** | `(unique, 0x100017c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x4289d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3538 | `0x4289d8` | **CBRANCH** | `` | `(ram, 0x428a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3539 | `0x4289dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3540 | `0x4289dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3541 | `0x4289ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3542 | `0x4289ec` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x4289ec` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4289ec` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4289f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 3574 | `0x4289f4` | **CBRANCH** | `` | `(ram, 0x428a10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3575 | `0x4289fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3576 | `0x4289fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x16, 4)` | Store value to memory address |
| 3577 | `0x4289fc` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x4289fc` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x4289fc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4289fc` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x4289fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000128b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3610 | `0x428a00` | **BRANCH** | `` | `(ram, 0x428a10, 1)` | Unconditional jump to target address |
| 3611 | `0x428a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3612 | `0x428a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3613 | `0x428a0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3614 | `0x428a0c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x428a0c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x428a0c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x428a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017e3, 8)` | Load value from memory address |
| 3646 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x428a10` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x428a10` | **PTRSUB** | `(unique, 0x100017e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3678 | `0x428a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3679 | `0x428a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 3680 | `0x428a30` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3681 | `0x428a30` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x428a30` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x428a30` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x428a30` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x428a30` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x428a30` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x428a30` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x428a30` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x428a30` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x428a30` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x428a30` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x428a30` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x428a30` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x428a30` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x428a30` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x428a30` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x428a30` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x428a30` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x428a30` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x428a30` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x428a30` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x428a30` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x428a30` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x428a30` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x428a30` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x428a30` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x428a30` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x428a30` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x428a30` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x428a30` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x428a30` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x428a30` | **COPY** | `(unique, 0x10000ceb, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 3713 | `0x428a30` | **COPY** | `(unique, 0x10001023, 8)` | `(const, 0x838ac6, 8)` | Direct copy/assignment of a value |
| 3714 | `0x428a34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100017f3, 8)` | Load value from memory address |
| 3715 | `0x428a34` | **PTRSUB** | `(unique, 0x100017f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3716 | `0x428a3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3717 | `0x428a3c` | **CBRANCH** | `` | `(ram, 0x428a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3718 | `0x428a40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3719 | `0x428a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3720 | `0x428a50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3721 | `0x428a50` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x428a50` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x428a50` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x428a50` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x428a50` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x428a50` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x428a50` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x428a50` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x428a50` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x428a50` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x428a50` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x428a50` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x428a50` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x428a50` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x428a50` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x428a50` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x428a50` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x428a50` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x428a50` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x428a50` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x428a50` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x428a50` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x428a50` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x428a50` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x428a50` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x428a50` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x428a50` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x428a50` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x428a50` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x428a50` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x428a50` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x428a58` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 3753 | `0x428a58` | **CBRANCH** | `` | `(ram, 0x428a74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3754 | `0x428a60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3755 | `0x428a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4)` | Store value to memory address |
| 3756 | `0x428a60` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x428a60` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x428a60` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x428a60` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x428a60` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x428a60` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x428a60` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x428a60` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x428a60` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x428a60` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x428a60` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x428a60` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x428a60` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x428a60` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x428a60` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x428a60` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x428a60` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x428a60` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x428a60` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x428a60` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x428a60` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x428a60` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x428a60` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x428a60` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x428a60` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x428a60` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x428a60` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x428a60` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x428a60` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x428a60` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x428a60` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x428a60` | **PTRSUB** | `(unique, 0x10001293, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 3788 | `0x428a60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001293, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3789 | `0x428a64` | **BRANCH** | `` | `(ram, 0x428a74, 1)` | Unconditional jump to target address |
| 3790 | `0x428a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3791 | `0x428a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3792 | `0x428a70` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3793 | `0x428a70` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x428a70` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x428a70` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x428a70` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x428a70` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x428a70` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x428a70` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x428a70` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x428a70` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x428a70` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x428a70` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x428a70` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x428a70` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x428a70` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x428a70` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x428a70` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x428a70` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x428a70` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x428a70` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x428a70` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x428a70` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x428a70` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x428a70` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x428a70` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x428a70` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x428a70` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x428a70` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x428a70` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x428a70` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x428a70` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x428a70` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x428a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001813, 8)` | Load value from memory address |
| 3825 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x428a74` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x428a74` | **PTRSUB** | `(unique, 0x10001813, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3857 | `0x428a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3858 | `0x428a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 3859 | `0x428a94` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3860 | `0x428a94` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x428a94` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x428a94` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x428a94` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x428a94` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x428a94` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x428a94` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x428a94` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x428a94` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x428a94` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x428a94` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x428a94` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x428a94` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x428a94` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x428a94` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x428a94` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x428a94` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x428a94` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x428a94` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x428a94` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x428a94` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x428a94` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x428a94` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x428a94` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x428a94` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x428a94` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x428a94` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x428a94` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x428a94` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x428a94` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x428a94` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x428a94` | **COPY** | `(unique, 0x10000cf3, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 3892 | `0x428a94` | **COPY** | `(unique, 0x1000102b, 8)` | `(const, 0x838ad0, 8)` | Direct copy/assignment of a value |
| 3893 | `0x428a98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001823, 8)` | Load value from memory address |
| 3894 | `0x428a98` | **PTRSUB** | `(unique, 0x10001823, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3895 | `0x428aa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3896 | `0x428aa0` | **CBRANCH** | `` | `(ram, 0x428acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3897 | `0x428aa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3898 | `0x428aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 3899 | `0x428ab4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 3900 | `0x428ab4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x428ab4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x428ab4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x428abc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 3932 | `0x428abc` | **CBRANCH** | `` | `(ram, 0x428ad8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3933 | `0x428ac4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3934 | `0x428ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x18, 4)` | Store value to memory address |
| 3935 | `0x428ac4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x428ac4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x428ac4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x428ac4` | **PTRSUB** | `(unique, 0x1000129b, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 3967 | `0x428ac4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000129b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3968 | `0x428ac8` | **BRANCH** | `` | `(ram, 0x428ad8, 1)` | Unconditional jump to target address |
| 3969 | `0x428acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3970 | `0x428acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3971 | `0x428ad4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3972 | `0x428ad4` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x428ad4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x428ad4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x428ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001843, 8)` | Load value from memory address |
| 4004 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x428ad8` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x428ad8` | **PTRSUB** | `(unique, 0x10001843, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4036 | `0x428ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4037 | `0x428ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 4038 | `0x428af8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 4039 | `0x428af8` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x428af8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x428af8` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x428af8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x428af8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x428af8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x428af8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x428af8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x428af8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x428af8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x428af8` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x428af8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x428af8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x428af8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x428af8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x428af8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x428af8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x428af8` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x428af8` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x428af8` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x428af8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x428af8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x428af8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x428af8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x428af8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x428af8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x428af8` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x428af8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x428af8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x428af8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x428af8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x428af8` | **COPY** | `(unique, 0x10000cfb, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 4071 | `0x428af8` | **COPY** | `(unique, 0x10001033, 8)` | `(const, 0x838ada, 8)` | Direct copy/assignment of a value |
| 4072 | `0x428afc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001853, 8)` | Load value from memory address |
| 4073 | `0x428afc` | **PTRSUB** | `(unique, 0x10001853, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4074 | `0x428b04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4075 | `0x428b04` | **CBRANCH** | `` | `(ram, 0x428b30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4076 | `0x428b08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4077 | `0x428b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 4078 | `0x428b18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 4079 | `0x428b18` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x428b18` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x428b18` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x428b18` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x428b18` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x428b18` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x428b18` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x428b18` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x428b18` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x428b18` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x428b18` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x428b18` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x428b18` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x428b18` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x428b18` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x428b18` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x428b18` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x428b18` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x428b18` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x428b18` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x428b18` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x428b18` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x428b18` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x428b18` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x428b18` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x428b18` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x428b18` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x428b18` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x428b18` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x428b18` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x428b18` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x428b20` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 4111 | `0x428b20` | **CBRANCH** | `` | `(ram, 0x428b3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4112 | `0x428b28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4113 | `0x428b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x19, 4)` | Store value to memory address |
| 4114 | `0x428b28` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x428b28` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x428b28` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x428b28` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x428b28` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x428b28` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x428b28` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x428b28` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x428b28` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x428b28` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x428b28` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x428b28` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x428b28` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x428b28` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x428b28` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x428b28` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x428b28` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x428b28` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x428b28` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x428b28` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x428b28` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x428b28` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x428b28` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x428b28` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x428b28` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x428b28` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x428b28` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x428b28` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x428b28` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x428b28` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x428b28` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x428b28` | **PTRSUB** | `(unique, 0x100012a3, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 4146 | `0x428b28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100012a3, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4147 | `0x428b2c` | **BRANCH** | `` | `(ram, 0x428b3c, 1)` | Unconditional jump to target address |
| 4148 | `0x428b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4149 | `0x428b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x428b38` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 4151 | `0x428b38` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x428b38` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x428b38` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x428b38` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x428b38` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x428b38` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x428b38` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x428b38` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x428b38` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x428b38` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x428b38` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x428b38` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x428b38` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x428b38` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x428b38` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x428b38` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x428b38` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x428b38` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x428b38` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x428b38` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x428b38` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x428b38` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x428b38` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x428b38` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x428b38` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x428b38` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x428b38` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x428b38` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x428b38` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x428b38` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x428b38` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x167e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x428b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001873, 8)` | Load value from memory address |
| 4183 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4198 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4201 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4202 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4203 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4204 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4205 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4206 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4207 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4208 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4209 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x428b3c` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x428b3c` | **PTRSUB** | `(unique, 0x10001873, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4215 | `0x428b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4216 | `0x428b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 4217 | `0x428b5c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 4218 | `0x428b5c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x428b5c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x428b5c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x428b5c` | **COPY** | `(unique, 0x10000d03, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 4250 | `0x428b5c` | **COPY** | `(unique, 0x1000103b, 8)` | `(const, 0x838ae4, 8)` | Direct copy/assignment of a value |
| 4251 | `0x428b60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001883, 8)` | Load value from memory address |
| 4252 | `0x428b60` | **PTRSUB** | `(unique, 0x10001883, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4253 | `0x428b68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4254 | `0x428b68` | **CBRANCH** | `` | `(ram, 0x428b94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4255 | `0x428b6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4256 | `0x428b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x428b7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 4258 | `0x428b7c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x428b7c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x428b7c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x428b84` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 4290 | `0x428b84` | **CBRANCH** | `` | `(ram, 0x428ba0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4291 | `0x428b8c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4292 | `0x428b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1a, 4)` | Store value to memory address |
| 4293 | `0x428b8c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x428b8c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x428b8c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x428b8c` | **PTRSUB** | `(unique, 0x100012ab, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 4325 | `0x428b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100012ab, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4326 | `0x428b90` | **BRANCH** | `` | `(ram, 0x428ba0, 1)` | Unconditional jump to target address |
| 4327 | `0x428b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4328 | `0x428b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 4329 | `0x428b9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 4330 | `0x428b9c` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x428b9c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x428b9c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x428ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100018a3, 8)` | Load value from memory address |
| 4362 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (ram, 0x95dc84, 1), (ram, 0x95dc84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8), (ram, 0x9b60c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8), (ram, 0x9b60d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8), (ram, 0x9b60d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8), (ram, 0x9b60e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8), (ram, 0x9b60e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8), (ram, 0x9b60f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8), (ram, 0x9b60f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (ram, 0x9b6100, 8), (ram, 0x9b6100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b6108, 8)` | `(ram, 0x9b6108, 8), (ram, 0x9b6108, 8), (ram, 0x9b6108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (ram, 0x9b4928, 8), (ram, 0x9b4928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (ram, 0x9b4938, 8), (ram, 0x9b4938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8), (ram, 0x9bddb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x428ba0` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x428ba0` | **PTRSUB** | `(unique, 0x100018a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4394 | `0x428bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4395 | `0x428bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 4396 | `0x428bc0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 4397 | `0x428bc0` | **INDIRECT** | `(ram, 0x95dc84, 1)` | `(ram, 0x95dc84, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x428bc0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x428bc0` | **INDIRECT** | `(ram, 0x9b60c8, 8)` | `(ram, 0x9b60c8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x428bc0` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x428bc0` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x428bc0` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](NVEventJNIInit_0x4281d0_2.md)