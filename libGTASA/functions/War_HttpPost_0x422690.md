# Function: `War_HttpPost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422690` |
| **Signature** | `char * War_HttpPost(char * url)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x422690` .. `0x42283f` |

## Function Metadata

**Comment:**

war_http.cpp:63
DWARF DIE: 23ec74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422690
 * Signature: char * War_HttpPost(char * url)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* war_http.cpp:63
   DWARF DIE: 23ec74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * War_HttpPost(char *url)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jstring_conflict p_Var3;
  jobject_conflict p_Var4;
  char *__s;
  size_t sVar5;
  char *__dest;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict urlString@[???]
                       Unresolved local var: jstring.conflict str@[???]
                       Unresolved local var: char * stringData@[???]
                       Unresolved local var: char * buffer@[???]
                       Unresolved local var: int len@[???] */
                    /* Begin: inline void WarHttp_EnsureInitialized(void) */
  if (s_warHttp == (jobject_conflict)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar2 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    s_warHttp = _JNIEnv::NewObject(pJVar2,s_warHttp_class,s_warHttp_ctor,s_event_globalThiz);
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_warHttp = (*pJVar2->functions->NewGlobalRef)(pJVar2,s_warHttp);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x31);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
      (*pJVar2->functions->ExceptionDescribe)(pJVar2);
    }
  }
  pJVar2 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var3 = (*pJVar2->functions->NewStringUTF)(pJVar2,url);
  p_Var4 = _JNIEnv::CallObjectMethod(pJVar2,s_warHttp,s_warHttpPost,p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
  __s = (*pJVar2->functions->GetStringUTFChars)(pJVar2,(jstring_conflict)p_Var4,(jboolean *)0x0);
  sVar5 = strlen(__s);
  __dest = malloc((long)((sVar5 << 0x20) + 0x100000000) >> 0x20);
  strcpy(__dest,__s);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
  (*pJVar2->functions->ReleaseStringUTFChars)(pJVar2,(jstring_conflict)p_Var4,__s);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x51);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
    (*pJVar2->functions->ExceptionDescribe)(pJVar2);
  }
  return __dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4226b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdda0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4226b0` | **CBRANCH** | `` | `(ram, 0x422744, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4226b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x4226b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4226b4` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4226b4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4226b4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4226b4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4226dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram, ...` | Direct function call |
| 9 | `0x4226dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4226dc` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4226dc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4226dc` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4226dc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4226e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 15 | `0x4226e8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4226f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4226f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4226f8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x4226f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4226f8` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(register, 0x4000, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4226f8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4226f8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4226f8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x422700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 25 | `0x422700` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x422708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x422708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x42270c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x42270c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x42270c` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(register, 0x4000, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x42270c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42270c` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42270c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x422714` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x422714` | **CBRANCH** | `` | `(ram, 0x422744, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x422730` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000ad, 8), (unique...` | Direct function call |
| 37 | `0x422730` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x422730` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x422730` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x422730` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x422730` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x422730` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x422730` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x422734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 45 | `0x422734` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x42273c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x42273c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x422740` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x422740` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x422740` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x422740` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x422740` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x422740` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x422744` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x422744` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x422744` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x422744` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x422744` | **MULTIEQUAL** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x422744` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x422744` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x422744` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x422744` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x422744` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x422744` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x42274c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 66 | `0x42274c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x422754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x422754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x422758` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x422758` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x422758` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x422758` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x422758` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x422758` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x422778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram, ...` | Direct function call |
| 76 | `0x422778` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x422778` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x422778` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x422778` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x422778` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x42277c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 82 | `0x42277c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x42278c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x42278c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x422790` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000165, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x422790` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x422790` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x422790` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x422790` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x422790` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x422790` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x422794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 93 | `0x422794` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4227a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x4227a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4227a8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000016d, 8)...` | Indirect (virtual/computed) function call |
| 97 | `0x4227a8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4227a8` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4227a8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4227a8` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4227a8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4227a8` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x4227b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x4227b0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4227b0` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4227b0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4227b0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4227b0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4227b8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4000, 8), (const, 0x20, 4)` | Left bit shift |
| 110 | `0x4227b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x100000000, 8)` | Integer addition |
| 111 | `0x4227bc` | **INT_SRIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000175, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 112 | `0x4227bc` | **CAST** | `(unique, 0x10000175, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 113 | `0x4227c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 114 | `0x4227c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4227c0` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4227c0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4227c0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4227c0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4227cc` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 120 | `0x4227cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4227cc` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4227cc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4227cc` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4227cc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4227d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 126 | `0x4227d0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4227e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x4227e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4227e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000017d, 8)...` | Indirect (virtual/computed) function call |
| 130 | `0x4227e4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4227e4` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4227e4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4227e4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4227e4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4227e4` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x4227e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 137 | `0x4227e8` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4227f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x4227f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4227f4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 141 | `0x4227f4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4227f4` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4227f4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4227f4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4227f4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4227fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x4227fc` | **CBRANCH** | `` | `(ram, 0x42282c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x422818` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000bd, 8), (unique...` | Direct function call |
| 149 | `0x422818` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x422818` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x422818` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x422818` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x422818` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x422818` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 155 | `0x422818` | **COPY** | `(unique, 0x100000cd, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 156 | `0x42281c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 157 | `0x42281c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x422824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x422824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x422828` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x422828` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x422828` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x422828` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x422828` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x422828` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x42282c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 167 | `0x42282c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x42282c` | **MULTIEQUAL** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x42282c` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x42282c` | **MULTIEQUAL** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x42282c` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x42283c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 173 | `0x42283c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 174 | `0x42283c` | **COPY** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8)` | Direct copy/assignment of a value |
| 175 | `0x42283c` | **COPY** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8)` | Direct copy/assignment of a value |
| 176 | `0x42283c` | **COPY** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8)` | Direct copy/assignment of a value |
| 177 | `0x42283c` | **COPY** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar5 | (register, 0x4000, 8) | ? | — | 152 | 155 | 3 |
| __s | (register, 0x4000, 8) | ? | — | 149 | 179 | 30 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 129 | 797 | 668 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 117 | 794 | 677 |
| __dest | (register, 0x4000, 8) | ? | — | 165 | 222 | 57 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 34 | 780 | 746 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 108 | 792 | 684 |
| url | (register, 0x4000, 8) | ? | — | 117 | 117 | 0 |
| jVar1 | (register, 0x4000, 1) | ? | — | 72 | 75 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 187 | 190 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| url | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar5 | typedef size_t ulong | (register, 0x4000, 8) |
| __s | char * | (register, 0x4000, 8) |
| p_Var4 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |
| p_Var3 | typedef jstring.conflict _jstring * | (register, 0x4000, 8) |
| __dest | char * | (register, 0x4000, 8) |
| pJVar2 | JNIEnv.conflict * | (register, 0x4000, 8) |
| pJVar2 | JNIEnv.conflict * | (register, 0x4000, 8) |
| url | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 42

## Decompiler AST

Nodes: 363 | Edges: 362

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422690 | — |
| block_1 | BlockNode | B1 | 0x4226b4 | — |
| block_2 | BlockNode | B2 | 0x422718 | — |
| block_3 | BlockNode | B3 | 0x422744 | — |
| block_4 | BlockNode | B4 | 0x422800 | — |
| block_5 | BlockNode | B5 | 0x42282c | — |
| stmt_0 | StmtNode | assignment | 0x4226b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdda0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4226b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x422744, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4226b4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4226b4 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4226b4 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4226b4 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4226b4 | 6 |
| expr_13 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4226b4 | 7 |
| expr_15 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4226dc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdd... | — | — |
| stmt_18 | StmtNode | assignment | 0x4226dc | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4226dc | 10 |
| expr_21 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4226dc | 11 |
| expr_23 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4226dc | 12 |
| expr_25 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4226dc | 13 |
| expr_27 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4226e8 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4226e8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4226f4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4226f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4226f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x4226f8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4226f8 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdda0, 8) (register, 0x4000, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4226f8 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4226f8 | 22 |
| expr_45 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4226f8 | 23 |
| expr_47 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | load | 0x422700 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x422700 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x422708 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x422708 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x42270c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42270c | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42270c | 30 |
| expr_61 | ExprNode | (ram, 0x9bdda0, 8) (register, 0x4000, 8), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42270c | 31 |
| expr_63 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42270c | 32 |
| expr_65 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42270c | 33 |
| expr_67 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x422714 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x422714 | 35 |
| expr_71 | ExprNode | None (ram, 0x422744, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x422730 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000ad, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x422730 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x422730 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x422730 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x422730 | 40 |
| expr_81 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x422730 | 41 |
| expr_83 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x422730 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ad, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x422730 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c5, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x422734 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x422734 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x42273c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42273c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x422740 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x422740 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x422740 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x422740 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x422740 | 52 |
| expr_105 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x422740 | 53 |
| expr_107 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | call | 0x422744 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x422744 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x422744 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x422744 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x6c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x422744 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x422744 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x6c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x422744 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x422744 | 61 |
| expr_123 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x6c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x422744 | 62 |
| expr_125 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x422744 | 63 |
| expr_127 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x6c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x422744 | 64 |
| expr_129 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x42274c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x42274c | 66 |
| expr_133 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x422754 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x422754 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_138 | StmtNode | call | 0x422758 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x422758 | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x422758 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x422758 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x422758 | 73 |
| expr_147 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x422758 | 74 |
| expr_149 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x75, 4) | — | — |
| stmt_150 | StmtNode | call | 0x422778 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdd... | — | — |
| stmt_152 | StmtNode | assignment | 0x422778 | 76 |
| expr_153 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x81, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x422778 | 77 |
| expr_155 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x81, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x422778 | 78 |
| expr_157 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x81, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x422778 | 79 |
| expr_159 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x81, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x422778 | 80 |
| expr_161 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x81, 4) | — | — |
| stmt_162 | StmtNode | load | 0x42277c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x42277c | 82 |
| expr_165 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x42278c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x42278c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x422790 | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000165, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x422790 | 86 |
| expr_173 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x422790 | 87 |
| expr_175 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x8b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x422790 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x8b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x422790 | 89 |
| expr_179 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x8b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x422790 | 90 |
| expr_181 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x8b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x422790 | 91 |
| expr_183 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | load | 0x422794 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x422794 | 93 |
| expr_187 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4227a4 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4227a4 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_192 | StmtNode | call | 0x4227a8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_194 | StmtNode | assignment | 0x4227a8 | 97 |
| expr_195 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x95, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4227a8 | 98 |
| expr_197 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x95, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4227a8 | 99 |
| expr_199 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x95, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4227a8 | 100 |
| expr_201 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x95, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4227a8 | 101 |
| expr_203 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x95, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4227a8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | call | 0x4227b0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4227b0 | 104 |
| expr_209 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4227b0 | 105 |
| expr_211 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4227b0 | 106 |
| expr_213 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4227b0 | 107 |
| expr_215 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4227b0 | 108 |
| expr_217 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x98, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4227b8 | 109 |
| expr_219 | ExprNode | (unique, 0x8800, 8) (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4227b8 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0x100000000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4227bc | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (unique, 0x10000175, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4227bc | 112 |
| expr_225 | ExprNode | (unique, 0x10000175, 8) (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | call | 0x4227c0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4227c0 | 114 |
| expr_229 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4227c0 | 115 |
| expr_231 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xa5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4227c0 | 116 |
| expr_233 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xa5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4227c0 | 117 |
| expr_235 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0xa5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4227c0 | 118 |
| expr_237 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xa5, 4) | — | — |
| stmt_238 | StmtNode | call | 0x4227cc | 119 |
| expr_239 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4227cc | 120 |
| expr_241 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4227cc | 121 |
| expr_243 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xa9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4227cc | 122 |
| expr_245 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xa9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4227cc | 123 |
| expr_247 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0xa9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4227cc | 124 |
| expr_249 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xa9, 4) | — | — |
| stmt_250 | StmtNode | load | 0x4227d0 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4227d0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4227e0 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4227e0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_258 | StmtNode | call | 0x4227e4 | 129 |
| expr_259 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000017d, 8), (... | — | — |
| stmt_260 | StmtNode | assignment | 0x4227e4 | 130 |
| expr_261 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4227e4 | 131 |
| expr_263 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xb3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4227e4 | 132 |
| expr_265 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xb3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4227e4 | 133 |
| expr_267 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0xb3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4227e4 | 134 |
| expr_269 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xb3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4227e4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4227e8 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4227e8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4227f0 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4227f0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_280 | StmtNode | call | 0x4227f4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4227f4 | 141 |
| expr_283 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xbb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4227f4 | 142 |
| expr_285 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xbb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4227f4 | 143 |
| expr_287 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xbb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4227f4 | 144 |
| expr_289 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0xbb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4227f4 | 145 |
| expr_291 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xbb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4227fc | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x4227fc | 147 |
| expr_295 | ExprNode | None (ram, 0x42282c, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | call | 0x422818 | 148 |
| expr_297 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000bd, 8), (unique, 0... | — | — |
| stmt_298 | StmtNode | assignment | 0x422818 | 149 |
| expr_299 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x422818 | 150 |
| expr_301 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xd5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x422818 | 151 |
| expr_303 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xd5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x422818 | 152 |
| expr_305 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0xd5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x422818 | 153 |
| expr_307 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xd5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x422818 | 154 |
| expr_309 | ExprNode | (unique, 0x100000bd, 8) (const, 0x8371e0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x422818 | 155 |
| expr_311 | ExprNode | (unique, 0x100000cd, 8) (const, 0x8386aa, 8) | — | — |
| stmt_312 | StmtNode | load | 0x42281c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x42281c | 157 |
| expr_315 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x422824 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x422824 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_320 | StmtNode | call | 0x422828 | 160 |
| expr_321 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x422828 | 161 |
| expr_323 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xdd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x422828 | 162 |
| expr_325 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xdd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x422828 | 163 |
| expr_327 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xdd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x422828 | 164 |
| expr_329 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0xdd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x422828 | 165 |
| expr_331 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xdd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x42282c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x42282c | 167 |
| expr_335 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x42282c | 168 |
| expr_337 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x42282c | 169 |
| expr_339 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x42282c | 170 |
| expr_341 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x42282c | 171 |
| expr_343 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | — | — |
| stmt_344 | StmtNode | return | 0x42283c | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x42283c | 173 |
| expr_347 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x42283c | 174 |
| expr_349 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x42283c | 175 |
| expr_351 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x42283c | 176 |
| expr_353 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x42283c | 177 |
| expr_355 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4226b0 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdda0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdda0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4226b0 | if ((unique, 0x31400, 1)) goto (ram, 0x422744, 1) |  | (ram, 0x422744, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x4226b4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x4226b4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x22, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x22, 4) | inferred |
| 4 | 0x4226b4 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x22, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x22, 4) | inferred |
| 5 | 0x4226b4 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x22, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x22, 4) | inferred |
| 6 | 0x4226b4 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x22, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x22, 4) | inferred |
| 7 | 0x4226b4 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x22, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x22, 4) | inferred |
| 8 | 0x4226dc | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram, 0x9bddd0, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram... | inferred |
| 9 | 0x4226dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x32, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x32, 4) | inferred |
| 10 | 0x4226dc | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x32, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x32, 4) | inferred |
| 11 | 0x4226dc | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x32, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x32, 4) | inferred |
| 12 | 0x4226dc | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x32, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x32, 4) | inferred |
| 13 | 0x4226dc | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x32, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x32, 4) | inferred |
| 14 | 0x4226e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 15 | 0x4226e8 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4226f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4226f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x4226f8 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4226f8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x4226f8 | (ram, 0x9bdda0, 8) = indirect((register, 0x4000, 8), (const, 0x3e, 4)) | (ram, 0x9bdda0, 8) | (register, 0x4000, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x4226f8 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x3e, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x3e, 4) | inferred |
| 22 | 0x4226f8 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x3e, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x4226f8 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x3e, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x3e, 4) | inferred |
| 24 | 0x422700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 25 | 0x422700 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x422708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x422708 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x42270c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x42270c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x48, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x48, 4) | inferred |
| 30 | 0x42270c | (ram, 0x9bdda0, 8) = indirect((register, 0x4000, 8), (const, 0x48, 4)) | (ram, 0x9bdda0, 8) | (register, 0x4000, 8), (const, 0x48, 4) | inferred |
| 31 | 0x42270c | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x48, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x48, 4) | inferred |
| 32 | 0x42270c | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x48, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x48, 4) | inferred |
| 33 | 0x42270c | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x48, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x48, 4) | inferred |
| 34 | 0x422714 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x422714 | if ((unique, 0x31500, 1)) goto (ram, 0x422744, 1) |  | (ram, 0x422744, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x422730 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000ad, 8), (unique, 0x100000c5, 8), (const, 0x31, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000ad, 8), (uniq... | inferred |
| 37 | 0x422730 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x62, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x62, 4) | inferred |
| 38 | 0x422730 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x62, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x62, 4) | inferred |
| 39 | 0x422730 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x62, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x62, 4) | inferred |
| 40 | 0x422730 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x62, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x62, 4) | inferred |
| 41 | 0x422730 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x62, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x62, 4) | inferred |
| 42 | 0x422730 | (unique, 0x100000ad, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000ad, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x422730 | (unique, 0x100000c5, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000c5, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x422734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 45 | 0x422734 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x42273c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x42273c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x422740 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x422740 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6a, 4) | inferred |
| 50 | 0x422740 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x6a, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x6a, 4) | inferred |
| 51 | 0x422740 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x6a, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x6a, 4) | inferred |
| 52 | 0x422740 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x6a, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x6a, 4) | inferred |
| 53 | 0x422740 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x6a, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x6a, 4) | inferred |
| 54 | 0x422744 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x422744 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6c, 4) | inferred |
| 56 | 0x422744 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x422744 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x6c, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x6c, 4) | inferred |
| 58 | 0x422744 | (ram, 0x9bdda0, 8) = phi((ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | inferred |
| 59 | 0x422744 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x6c, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x6c, 4) | inferred |
| 60 | 0x422744 | (ram, 0x9bdda8, 8) = phi((ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | inferred |
| 61 | 0x422744 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x6c, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x6c, 4) | inferred |
| 62 | 0x422744 | (ram, 0x9bddb8, 8) = phi((ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8) | inferred |
| 63 | 0x422744 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x6c, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x6c, 4) | inferred |
| 64 | 0x422744 | (ram, 0x9bddd0, 8) = phi((ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | inferred |
| 65 | 0x42274c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 66 | 0x42274c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x422754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x422754 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 69 | 0x422758 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x422758 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x75, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x75, 4) | inferred |
| 71 | 0x422758 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x75, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x75, 4) | inferred |
| 72 | 0x422758 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x75, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x75, 4) | inferred |
| 73 | 0x422758 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x75, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x75, 4) | inferred |
| 74 | 0x422758 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x75, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x75, 4) | inferred |
| 75 | 0x422778 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram, 0x9bddb8, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram... | inferred |
| 76 | 0x422778 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x81, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x81, 4) | inferred |
| 77 | 0x422778 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x81, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x81, 4) | inferred |
| 78 | 0x422778 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x81, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x81, 4) | inferred |
| 79 | 0x422778 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x81, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x81, 4) | inferred |
| 80 | 0x422778 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x81, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x81, 4) | inferred |
| 81 | 0x42277c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 82 | 0x42277c | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x42278c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x42278c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 85 | 0x422790 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000165, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000165, 8) | inferred |
| 86 | 0x422790 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8b, 4) | inferred |
| 87 | 0x422790 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x8b, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x8b, 4) | inferred |
| 88 | 0x422790 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x8b, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x8b, 4) | inferred |
| 89 | 0x422790 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x8b, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x8b, 4) | inferred |
| 90 | 0x422790 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x8b, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x8b, 4) | inferred |
| 91 | 0x422790 | (unique, 0x10000165, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x422794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 93 | 0x422794 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4227a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x4227a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 96 | 0x4227a8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000016d, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000016d, ... | inferred |
| 97 | 0x4227a8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x95, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x95, 4) | inferred |
| 98 | 0x4227a8 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x95, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x95, 4) | inferred |
| 99 | 0x4227a8 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x95, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x95, 4) | inferred |
| 100 | 0x4227a8 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x95, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x95, 4) | inferred |
| 101 | 0x4227a8 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x95, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x95, 4) | inferred |
| 102 | 0x4227a8 | (unique, 0x1000016d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x4227b0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x4227b0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x98, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x98, 4) | inferred |
| 105 | 0x4227b0 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x98, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x98, 4) | inferred |
| 106 | 0x4227b0 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x98, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x98, 4) | inferred |
| 107 | 0x4227b0 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x98, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x98, 4) | inferred |
| 108 | 0x4227b0 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x98, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x98, 4) | inferred |
| 109 | 0x4227b8 | (unique, 0x8800, 8) = int_left((register, 0x4000, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 110 | 0x4227b8 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x100000000, 8) | exact |
| 111 | 0x4227bc | (register, 0x4000, 8) = int_sright((unique, 0x10000175, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000175, 8), (const, 0x20, 8) | inferred |
| 112 | 0x4227bc | (unique, 0x10000175, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000175, 8) | (unique, 0x24100, 8) | inferred |
| 113 | 0x4227c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x4227c0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa5, 4) | inferred |
| 115 | 0x4227c0 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xa5, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xa5, 4) | inferred |
| 116 | 0x4227c0 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xa5, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xa5, 4) | inferred |
| 117 | 0x4227c0 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0xa5, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0xa5, 4) | inferred |
| 118 | 0x4227c0 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xa5, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xa5, 4) | inferred |
| 119 | 0x4227cc | (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x4227cc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa9, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa9, 4) | inferred |
| 121 | 0x4227cc | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xa9, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xa9, 4) | inferred |
| 122 | 0x4227cc | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xa9, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xa9, 4) | inferred |
| 123 | 0x4227cc | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0xa9, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0xa9, 4) | inferred |
| 124 | 0x4227cc | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xa9, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xa9, 4) | inferred |
| 125 | 0x4227d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 126 | 0x4227d0 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4227e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x4227e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 129 | 0x4227e4 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000017d, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000017d, ... | inferred |
| 130 | 0x4227e4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb3, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb3, 4) | inferred |
| 131 | 0x4227e4 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xb3, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xb3, 4) | inferred |
| 132 | 0x4227e4 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xb3, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xb3, 4) | inferred |
| 133 | 0x4227e4 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0xb3, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0xb3, 4) | inferred |
| 134 | 0x4227e4 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xb3, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xb3, 4) | inferred |
| 135 | 0x4227e4 | (unique, 0x1000017d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x4227e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 137 | 0x4227e8 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4227f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x4227f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 140 | 0x4227f4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x4227f4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xbb, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xbb, 4) | inferred |
| 142 | 0x4227f4 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xbb, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xbb, 4) | inferred |
| 143 | 0x4227f4 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xbb, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xbb, 4) | inferred |
| 144 | 0x4227f4 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0xbb, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0xbb, 4) | inferred |
| 145 | 0x4227f4 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xbb, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xbb, 4) | inferred |
| 146 | 0x4227fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 147 | 0x4227fc | if ((unique, 0x31500, 1)) goto (ram, 0x42282c, 1) |  | (ram, 0x42282c, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x422818 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000bd, 8), (unique, 0x100000cd, 8), (const, 0x51, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000bd, 8), (uniq... | inferred |
| 149 | 0x422818 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd5, 4) | inferred |
| 150 | 0x422818 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xd5, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xd5, 4) | inferred |
| 151 | 0x422818 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xd5, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xd5, 4) | inferred |
| 152 | 0x422818 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0xd5, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0xd5, 4) | inferred |
| 153 | 0x422818 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xd5, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xd5, 4) | inferred |
| 154 | 0x422818 | (unique, 0x100000bd, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000bd, 8) | (const, 0x8371e0, 8) | inferred |
| 155 | 0x422818 | (unique, 0x100000cd, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000cd, 8) | (const, 0x8386aa, 8) | inferred |
| 156 | 0x42281c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 157 | 0x42281c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x422824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x422824 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 160 | 0x422828 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x422828 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xdd, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xdd, 4) | inferred |
| 162 | 0x422828 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xdd, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xdd, 4) | inferred |
| 163 | 0x422828 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xdd, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xdd, 4) | inferred |
| 164 | 0x422828 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0xdd, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0xdd, 4) | inferred |
| 165 | 0x422828 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xdd, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xdd, 4) | inferred |
| 166 | 0x42282c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x42282c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 168 | 0x42282c | (ram, 0x9bdda0, 8) = phi((ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | inferred |
| 169 | 0x42282c | (ram, 0x9bdda8, 8) = phi((ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | inferred |
| 170 | 0x42282c | (ram, 0x9bddb8, 8) = phi((ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (ram, 0x9bddb8, 8) | inferred |
| 171 | 0x42282c | (ram, 0x9bddd0, 8) = phi((ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | inferred |
| 172 | 0x42283c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x42283c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 174 | 0x42283c | (ram, 0x9bdda0, 8) = copy((ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8) | inferred |
| 175 | 0x42283c | (ram, 0x9bdda8, 8) = copy((ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8) | inferred |
| 176 | 0x42283c | (ram, 0x9bddb8, 8) = copy((ram, 0x9bddb8, 8)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8) | inferred |
| 177 | 0x42283c | (ram, 0x9bddd0, 8) = copy((ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x422690\n0x4226b0"]
    BB1["Block 1\n0x4226b4\n0x422714"]
    BB2["Block 2\n0x422718\n0x422740"]
    BB3["Block 3\n0x422744\n0x4227fc"]
    BB4["Block 4\n0x422800\n0x422828"]
    BB5["Block 5\n0x42282c\n0x42283c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422690 | 0x4226b0 | 0 | 2 |
| 1 | 0x4226b4 | 0x422714 | 1 | 2 |
| 2 | 0x422718 | 0x422740 | 1 | 1 |
| 3 | 0x422744 | 0x4227fc | 3 | 2 |
| 4 | 0x422800 | 0x422828 | 1 | 1 |
| 5 | 0x42282c | 0x42283c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x422690\n0x4226b3"]
    BB1["Block 1\n0x4226b4\n0x422717"]
    BB2["Block 2\n0x422718\n0x422743"]
    BB3["Block 3\n0x422744\n0x4227ff"]
    BB4["Block 4\n0x422800\n0x42282b"]
    BB5["Block 5\n0x42282c\n0x42283f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422690 | 0x4226b3 | 9 |
| 1 | 0x4226b4 | 0x422717 | 25 |
| 2 | 0x422718 | 0x422743 | 11 |
| 3 | 0x422744 | 0x4227ff | 47 |
| 4 | 0x422800 | 0x42282b | 11 |
| 5 | 0x42282c | 0x42283f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | url | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31cd30, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    War_HttpPost["War_HttpPost"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    War_HttpPost -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    War_HttpPost -->|"call"| NewObject_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    War_HttpPost -->|"call"| __android_log_print_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    War_HttpPost -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
    CallObjectMethod_callee["CallObjectMethod"]
    War_HttpPost -->|"call"| CallObjectMethod_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
    strlen_callee["strlen"]
    War_HttpPost -->|"call"| strlen_callee
    malloc_callee["malloc"]
    War_HttpPost -->|"call"| malloc_callee
    strcpy_callee["strcpy"]
    War_HttpPost -->|"call"| strcpy_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    War_HttpPost -->|"call"| __android_log_print_callee
    None_callee[""]
    War_HttpPost --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4226b4` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x4226dc` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4226f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42270c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x422730` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422740` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x422744` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422758` | Yes | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x422778` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422790` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4227a8` | Yes | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4227b0` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4227c0` | No | Yes | malloc |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4227cc` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4227e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4227f4` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x422818` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422828` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d3f0` | — | — | INDIRECTION | No | Yes |
| `0x8a20a8` | — | — | DATA | No | Yes |
| `0x42268c` | OS_HTTPPost | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | War_HttpPost | — | WRITE | Yes | Yes |
