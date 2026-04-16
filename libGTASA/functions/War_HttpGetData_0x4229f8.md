# Function: `War_HttpGetData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4229f8` |
| **Signature** | `uint War_HttpGetData(char * url, char * * intoData)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x4229f8` .. `0x422bd7` |

## Function Metadata

**Comment:**

war_http.cpp:107
DWARF DIE: 23f16d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4229f8
 * Signature: uint War_HttpGetData(char * url, char * * intoData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: jbyte * | jbyte
 */

/* war_http.cpp:107
   DWARF DIE: 23f16d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint War_HttpGetData(char *url,char **intoData)

{
  jboolean jVar1;
  uint uVar2;
  JNIEnv_conflict *pJVar3;
  jstring_conflict p_Var4;
  jobject_conflict p_Var5;
  jbyte *__src;
  char *__dest;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict urlString@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: jbyteArray.conflict byteArray@[???] */
                    /* Begin: inline void WarHttp_EnsureInitialized(void) */
  if (s_warHttp == (jobject_conflict)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar3 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    s_warHttp = _JNIEnv::NewObject(pJVar3,s_warHttp_class,s_warHttp_ctor,s_event_globalThiz);
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_warHttp = (*pJVar3->functions->NewGlobalRef)(pJVar3,s_warHttp);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*pJVar3->functions->ExceptionCheck)(pJVar3);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x31);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
      (*pJVar3->functions->ExceptionDescribe)(pJVar3);
    }
  }
  pJVar3 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var4 = (*pJVar3->functions->NewStringUTF)(pJVar3,url);
  p_Var5 = _JNIEnv::CallObjectMethod(pJVar3,s_warHttp,s_warHttpGetData,p_Var4);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar3->functions->DeleteLocalRef)(pJVar3,(jobject_conflict)p_Var4);
  if (p_Var5 == (jobject_conflict)0x0) {
    uVar2 = 0;
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: jbyte * bytes@[???]
                       Begin: inline jsize GetArrayLength(_JNIEnv * this, jarray.conflict array) */
    uVar2 = (*pJVar3->functions->GetArrayLength)(pJVar3,(jarray_conflict)p_Var5);
                    /* Begin: inline jbyte * GetByteArrayElements(_JNIEnv * this,
                       jbyteArray.conflict array, jboolean * isCopy) */
    __src = (*pJVar3->functions->GetByteArrayElements)
                      (pJVar3,(jbyteArray_conflict)p_Var5,(jboolean *)0x0);
    __dest = malloc((long)(int)uVar2);
    *intoData = __dest;
    memcpy(__dest,__src,(long)(int)uVar2);
                    /* Begin: inline void ReleaseByteArrayElements(_JNIEnv * this,
                       jbyteArray.conflict array, jbyte * elems, jint mode) */
    (*pJVar3->functions->ReleaseByteArrayElements)(pJVar3,(jbyteArray_conflict)p_Var5,__src,2);
  }
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar3->functions->ExceptionCheck)(pJVar3);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x7e);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
    (*pJVar3->functions->ExceptionDescribe)(pJVar3);
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422a20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdda0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x422a20` | **CBRANCH** | `` | `(ram, 0x422ab4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x422a24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x422a24` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x422a24` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x422a24` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x422a24` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x422a24` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x422a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram, ...` | Direct function call |
| 9 | `0x422a4c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x422a4c` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x422a4c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x422a4c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x422a4c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x422a58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 15 | `0x422a58` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x422a64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x422a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x422a68` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x422a68` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x422a68` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(register, 0x4000, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x422a68` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x422a68` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x422a68` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x422a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 25 | `0x422a70` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x422a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x422a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x422a7c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x422a7c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x422a7c` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(register, 0x4000, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x422a7c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x422a7c` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x422a7c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x422a84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x422a84` | **CBRANCH** | `` | `(ram, 0x422ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x422aa0` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000b1, 8), (unique...` | Direct function call |
| 37 | `0x422aa0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x422aa0` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x422aa0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x422aa0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x422aa0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x422aa0` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x422aa0` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x422aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 45 | `0x422aa4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x422aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x422aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x422ab0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x422ab0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x422ab0` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x422ab0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x422ab0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x422ab0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x422ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x422ab4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x422ab4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x422ab4` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x422ab4` | **MULTIEQUAL** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x422ab4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x422ab4` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x422ab4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x422ab4` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x422ab4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x422ab4` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x422abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 66 | `0x422abc` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x422ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x422ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x422ac8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x422ac8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x422ac8` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x422ac8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x422ac8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x422ac8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x422ae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram, ...` | Direct function call |
| 76 | `0x422ae8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x422ae8` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x422ae8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x422ae8` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x422ae8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x422aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 82 | `0x422aec` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x422afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x422afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x422b00` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000179, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x422b00` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x422b00` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x422b00` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x422b00` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x422b00` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x422b00` | **CAST** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x422b04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x422b04` | **CBRANCH** | `` | `(ram, 0x422b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x422b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 95 | `0x422b08` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x422b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x422b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x422b18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000181, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x422b18` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x422b18` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x422b18` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x422b18` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x422b18` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x422b18` | **CAST** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 105 | `0x422b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 106 | `0x422b1c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x422b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x422b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5c0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x422b34` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000189, 8)...` | Indirect (virtual/computed) function call |
| 110 | `0x422b34` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x422b34` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x422b34` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x422b34` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x422b34` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x422b34` | **CAST** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x422b38` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000191, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x422b38` | **CAST** | `(unique, 0x10000191, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 118 | `0x422b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c0, 8)` | Direct function call |
| 119 | `0x422b44` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x422b44` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x422b44` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x422b44` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x422b44` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x422b50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 125 | `0x422b50` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x422b50` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x422b50` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x422b50` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x422b50` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x422b54` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 131 | `0x422b54` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x422b54` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x422b54` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x422b54` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x422b54` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x422b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 137 | `0x422b58` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x422b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x422b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x422b70` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000195, 8)...` | Indirect (virtual/computed) function call |
| 141 | `0x422b70` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x422b70` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x422b70` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x422b70` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x422b70` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x422b70` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x422b74` | **BRANCH** | `` | `(ram, 0x422b7c, 1)` | Unconditional jump to target address |
| 148 | `0x422b78` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x422b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 150 | `0x422b7c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x422b7c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x422b7c` | **MULTIEQUAL** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x422b7c` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x422b7c` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x422b7c` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x422b7c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x422b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x422b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x422b88` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x422b88` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x422b88` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x422b88` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x422b88` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x422b88` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x422b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x422b90` | **CBRANCH** | `` | `(ram, 0x422bc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x422bac` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c1, 8), (unique...` | Direct function call |
| 168 | `0x422bac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x422bac` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x422bac` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x422bac` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x422bac` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x422bac` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 174 | `0x422bac` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 175 | `0x422bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 176 | `0x422bb0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x422bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x422bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x422bbc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 180 | `0x422bbc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x422bbc` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x422bbc` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x422bbc` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x422bbc` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x422bc0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x422bc0` | **MULTIEQUAL** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x422bc0` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x422bc0` | **MULTIEQUAL** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x422bc0` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x422bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 191 | `0x422bd4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 192 | `0x422bd4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 193 | `0x422bd4` | **COPY** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8)` | Direct copy/assignment of a value |
| 194 | `0x422bd4` | **COPY** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8)` | Direct copy/assignment of a value |
| 195 | `0x422bd4` | **COPY** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8)` | Direct copy/assignment of a value |
| 196 | `0x422bd4` | **COPY** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8)` | Direct copy/assignment of a value |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar3 | (register, 0x4000, 8) | ? | — | 41 | 889 | 848 |
| pJVar3 | (register, 0x4000, 8) | ? | — | 115 | 903 | 788 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 124 | 905 | 781 |
| jVar1 | (register, 0x4000, 1) | ? | — | 79 | 82 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 199 | 202 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 157 | 908 | 751 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 427 | 584 | 157 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 583 | 584 | 1 |
| __dest | (register, 0x4000, 8) | ? | — | 173 | 179 | 6 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 136 | 909 | 773 |
| __src | (register, 0x4000, 8) | ? | — | 168 | 190 | 22 |
| url | (register, 0x4000, 8) | ? | — | 124 | 124 | 0 |
| intoData | (register, 0x4008, 8) | ? | — | 177 | 177 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| url | char * | 1 |
| intoData | char * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 4) | 0x422b7c | COPY@0x422bd4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 51

## Decompiler AST

Nodes: 404 | Edges: 403

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4229f8 | — |
| block_1 | BlockNode | B1 | 0x422a24 | — |
| block_2 | BlockNode | B2 | 0x422a88 | — |
| block_3 | BlockNode | B3 | 0x422ab4 | — |
| block_4 | BlockNode | B4 | 0x422b78 | — |
| block_5 | BlockNode | B5 | 0x422b08 | — |
| block_6 | BlockNode | B6 | 0x422b7c | — |
| block_7 | BlockNode | B7 | 0x422b94 | — |
| block_8 | BlockNode | B8 | 0x422bc0 | — |
| stmt_0 | StmtNode | assignment | 0x422a20 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdda0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x422a20 | 1 |
| expr_3 | ExprNode | None (ram, 0x422ab4, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x422a24 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x422a24 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x422a24 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x422a24 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x422a24 | 6 |
| expr_13 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x422a24 | 7 |
| expr_15 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | call | 0x422a4c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdd... | — | — |
| stmt_18 | StmtNode | assignment | 0x422a4c | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x39, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x422a4c | 10 |
| expr_21 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x422a4c | 11 |
| expr_23 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x422a4c | 12 |
| expr_25 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x422a4c | 13 |
| expr_27 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | load | 0x422a58 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x422a58 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x422a64 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x422a64 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x422a68 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x422a68 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x422a68 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdda0, 8) (register, 0x4000, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x422a68 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x422a68 | 22 |
| expr_45 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x422a68 | 23 |
| expr_47 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | load | 0x422a70 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x422a70 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x422a78 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x422a78 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x422a7c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x422a7c | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x422a7c | 30 |
| expr_61 | ExprNode | (ram, 0x9bdda0, 8) (register, 0x4000, 8), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x422a7c | 31 |
| expr_63 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x422a7c | 32 |
| expr_65 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x422a7c | 33 |
| expr_67 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x422a84 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x422a84 | 35 |
| expr_71 | ExprNode | None (ram, 0x422ab4, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x422aa0 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000b1, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x422aa0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x422aa0 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x422aa0 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x69, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x422aa0 | 40 |
| expr_81 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x422aa0 | 41 |
| expr_83 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x422aa0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b1, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x422aa0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c9, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x422aa4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x422aa4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x422aac | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x422aac | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x422ab0 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x422ab0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x422ab0 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x422ab0 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x422ab0 | 52 |
| expr_105 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x422ab0 | 53 |
| expr_107 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | call | 0x422ab4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x422ab4 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x422ab4 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x422ab4 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x422ab4 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x422ab4 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x422ab4 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x422ab4 | 61 |
| expr_123 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x422ab4 | 62 |
| expr_125 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x422ab4 | 63 |
| expr_127 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x422ab4 | 64 |
| expr_129 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x422abc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x422abc | 66 |
| expr_133 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x422ac4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x422ac4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_138 | StmtNode | call | 0x422ac8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x422ac8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x422ac8 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x422ac8 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x422ac8 | 73 |
| expr_147 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x422ac8 | 74 |
| expr_149 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x7c, 4) | — | — |
| stmt_150 | StmtNode | call | 0x422ae8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdd... | — | — |
| stmt_152 | StmtNode | assignment | 0x422ae8 | 76 |
| expr_153 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x88, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x422ae8 | 77 |
| expr_155 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x88, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x422ae8 | 78 |
| expr_157 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x88, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x422ae8 | 79 |
| expr_159 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x88, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x422ae8 | 80 |
| expr_161 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x88, 4) | — | — |
| stmt_162 | StmtNode | load | 0x422aec | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x422aec | 82 |
| expr_165 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x422afc | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x422afc | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x422b00 | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000179, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x422b00 | 86 |
| expr_173 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x92, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x422b00 | 87 |
| expr_175 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x422b00 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x422b00 | 89 |
| expr_179 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x92, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x422b00 | 90 |
| expr_181 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x92, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x422b00 | 91 |
| expr_183 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x422b04 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x422b04 | 93 |
| expr_187 | ExprNode | None (ram, 0x422b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x422b08 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x422b08 | 95 |
| expr_191 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x422b14 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x422b14 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_196 | StmtNode | call | 0x422b18 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_198 | StmtNode | assignment | 0x422b18 | 99 |
| expr_199 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x422b18 | 100 |
| expr_201 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x9d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x422b18 | 101 |
| expr_203 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x9d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x422b18 | 102 |
| expr_205 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x9d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x422b18 | 103 |
| expr_207 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x9d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x422b18 | 104 |
| expr_209 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | load | 0x422b1c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x422b1c | 106 |
| expr_213 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x422b2c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x422b2c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5c0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x422b34 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_220 | StmtNode | assignment | 0x422b34 | 110 |
| expr_221 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x422b34 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x422b34 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xa8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x422b34 | 113 |
| expr_227 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xa8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x422b34 | 114 |
| expr_229 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xa8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x422b34 | 115 |
| expr_231 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x422b38 | 116 |
| expr_233 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000191, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x422b38 | 117 |
| expr_235 | ExprNode | (unique, 0x10000191, 4) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | call | 0x422b44 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x422b44 | 119 |
| expr_239 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xad, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x422b44 | 120 |
| expr_241 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xad, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x422b44 | 121 |
| expr_243 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xad, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x422b44 | 122 |
| expr_245 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xad, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x422b44 | 123 |
| expr_247 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xad, 4) | — | — |
| stmt_248 | StmtNode | store | 0x422b50 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x422b50 | 125 |
| expr_251 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x422b50 | 126 |
| expr_253 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xb1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x422b50 | 127 |
| expr_255 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xb1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x422b50 | 128 |
| expr_257 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xb1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x422b50 | 129 |
| expr_259 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xb1, 4) | — | — |
| stmt_260 | StmtNode | call | 0x422b54 | 130 |
| expr_261 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_262 | StmtNode | assignment | 0x422b54 | 131 |
| expr_263 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x422b54 | 132 |
| expr_265 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xb3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x422b54 | 133 |
| expr_267 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xb3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x422b54 | 134 |
| expr_269 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xb3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x422b54 | 135 |
| expr_271 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xb3, 4) | — | — |
| stmt_272 | StmtNode | load | 0x422b58 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x422b58 | 137 |
| expr_275 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x422b68 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x422b68 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x600, 8) | — | — |
| stmt_280 | StmtNode | call | 0x422b70 | 140 |
| expr_281 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000195, 8), (... | — | — |
| stmt_282 | StmtNode | assignment | 0x422b70 | 141 |
| expr_283 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xbe, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x422b70 | 142 |
| expr_285 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xbe, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x422b70 | 143 |
| expr_287 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xbe, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x422b70 | 144 |
| expr_289 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xbe, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x422b70 | 145 |
| expr_291 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xbe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x422b70 | 146 |
| expr_293 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x422b74 | 147 |
| expr_295 | ExprNode | None (ram, 0x422b7c, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x422b78 | 148 |
| expr_297 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | load | 0x422b7c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x422b7c | 150 |
| expr_301 | ExprNode | (register, 0x40a8, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x422b7c | 151 |
| expr_303 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x422b7c | 152 |
| expr_305 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x422b7c | 153 |
| expr_307 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x422b7c | 154 |
| expr_309 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x422b7c | 155 |
| expr_311 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x422b7c | 156 |
| expr_313 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x422b84 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x422b84 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_318 | StmtNode | call | 0x422b88 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x422b88 | 160 |
| expr_321 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xc7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x422b88 | 161 |
| expr_323 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xc7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x422b88 | 162 |
| expr_325 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xc7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x422b88 | 163 |
| expr_327 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xc7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x422b88 | 164 |
| expr_329 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xc7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x422b90 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x422b90 | 166 |
| expr_333 | ExprNode | None (ram, 0x422bc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | call | 0x422bac | 167 |
| expr_335 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c1, 8), (unique, 0... | — | — |
| stmt_336 | StmtNode | assignment | 0x422bac | 168 |
| expr_337 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xe3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x422bac | 169 |
| expr_339 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xe3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x422bac | 170 |
| expr_341 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xe3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x422bac | 171 |
| expr_343 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xe3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x422bac | 172 |
| expr_345 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xe3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x422bac | 173 |
| expr_347 | ExprNode | (unique, 0x100000c1, 8) (const, 0x8371e0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x422bac | 174 |
| expr_349 | ExprNode | (unique, 0x100000d1, 8) (const, 0x8386aa, 8) | — | — |
| stmt_350 | StmtNode | load | 0x422bb0 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x422bb0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x422bb8 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x422bb8 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_358 | StmtNode | call | 0x422bbc | 179 |
| expr_359 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x422bbc | 180 |
| expr_361 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xeb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x422bbc | 181 |
| expr_363 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0xeb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x422bbc | 182 |
| expr_365 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xeb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x422bbc | 183 |
| expr_367 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xeb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x422bbc | 184 |
| expr_369 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xeb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x422bc0 | 185 |
| expr_371 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x422bc0 | 186 |
| expr_373 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x422bc0 | 187 |
| expr_375 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x422bc0 | 188 |
| expr_377 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x422bc0 | 189 |
| expr_379 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | — | — |
| stmt_380 | StmtNode | return | 0x422bd4 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x422bd4 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x422bd4 | 192 |
| expr_385 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x422bd4 | 193 |
| expr_387 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x422bd4 | 194 |
| expr_389 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x422bd4 | 195 |
| expr_391 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x422bd4 | 196 |
| expr_393 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422a20 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdda0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdda0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x422a20 | if ((unique, 0x31400, 1)) goto (ram, 0x422ab4, 1) |  | (ram, 0x422ab4, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x422a24 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x422a24 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x29, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x29, 4) | inferred |
| 4 | 0x422a24 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x29, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x29, 4) | inferred |
| 5 | 0x422a24 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x29, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x29, 4) | inferred |
| 6 | 0x422a24 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x29, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x29, 4) | inferred |
| 7 | 0x422a24 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x29, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x29, 4) | inferred |
| 8 | 0x422a4c | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram, 0x9bddd0, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram... | inferred |
| 9 | 0x422a4c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x39, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x39, 4) | inferred |
| 10 | 0x422a4c | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x39, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x39, 4) | inferred |
| 11 | 0x422a4c | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x39, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x39, 4) | inferred |
| 12 | 0x422a4c | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x39, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x39, 4) | inferred |
| 13 | 0x422a4c | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x39, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x39, 4) | inferred |
| 14 | 0x422a58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 15 | 0x422a58 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x422a64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x422a64 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x422a68 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x422a68 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 20 | 0x422a68 | (ram, 0x9bdda0, 8) = indirect((register, 0x4000, 8), (const, 0x45, 4)) | (ram, 0x9bdda0, 8) | (register, 0x4000, 8), (const, 0x45, 4) | inferred |
| 21 | 0x422a68 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x45, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x45, 4) | inferred |
| 22 | 0x422a68 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x45, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x45, 4) | inferred |
| 23 | 0x422a68 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x45, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x45, 4) | inferred |
| 24 | 0x422a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 25 | 0x422a70 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x422a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x422a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x422a7c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x422a7c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4f, 4) | inferred |
| 30 | 0x422a7c | (ram, 0x9bdda0, 8) = indirect((register, 0x4000, 8), (const, 0x4f, 4)) | (ram, 0x9bdda0, 8) | (register, 0x4000, 8), (const, 0x4f, 4) | inferred |
| 31 | 0x422a7c | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x4f, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x422a7c | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x4f, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x422a7c | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x4f, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x4f, 4) | inferred |
| 34 | 0x422a84 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x422a84 | if ((unique, 0x31500, 1)) goto (ram, 0x422ab4, 1) |  | (ram, 0x422ab4, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x422aa0 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000b1, 8), (unique, 0x100000c9, 8), (const, 0x31, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000b1, 8), (uniq... | inferred |
| 37 | 0x422aa0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x69, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x69, 4) | inferred |
| 38 | 0x422aa0 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x69, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x69, 4) | inferred |
| 39 | 0x422aa0 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x69, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x69, 4) | inferred |
| 40 | 0x422aa0 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x69, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x69, 4) | inferred |
| 41 | 0x422aa0 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x69, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x69, 4) | inferred |
| 42 | 0x422aa0 | (unique, 0x100000b1, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000b1, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x422aa0 | (unique, 0x100000c9, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000c9, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x422aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 45 | 0x422aa4 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x422aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x422aac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x422ab0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x422ab0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x71, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x71, 4) | inferred |
| 50 | 0x422ab0 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x71, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x71, 4) | inferred |
| 51 | 0x422ab0 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x71, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x71, 4) | inferred |
| 52 | 0x422ab0 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x71, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x71, 4) | inferred |
| 53 | 0x422ab0 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x71, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x71, 4) | inferred |
| 54 | 0x422ab4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x422ab4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x73, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x73, 4) | inferred |
| 56 | 0x422ab4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x422ab4 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x73, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x73, 4) | inferred |
| 58 | 0x422ab4 | (ram, 0x9bdda0, 8) = phi((ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | inferred |
| 59 | 0x422ab4 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x73, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x73, 4) | inferred |
| 60 | 0x422ab4 | (ram, 0x9bdda8, 8) = phi((ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | inferred |
| 61 | 0x422ab4 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x73, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x73, 4) | inferred |
| 62 | 0x422ab4 | (ram, 0x9bddc0, 8) = phi((ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8) | inferred |
| 63 | 0x422ab4 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x73, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x73, 4) | inferred |
| 64 | 0x422ab4 | (ram, 0x9bddd0, 8) = phi((ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | inferred |
| 65 | 0x422abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 66 | 0x422abc | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x422ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x422ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 69 | 0x422ac8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x422ac8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7c, 4) | inferred |
| 71 | 0x422ac8 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x7c, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x7c, 4) | inferred |
| 72 | 0x422ac8 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x7c, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x7c, 4) | inferred |
| 73 | 0x422ac8 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x7c, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x7c, 4) | inferred |
| 74 | 0x422ac8 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x7c, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x7c, 4) | inferred |
| 75 | 0x422ae8 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram, 0x9bddc0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram... | inferred |
| 76 | 0x422ae8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x88, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x88, 4) | inferred |
| 77 | 0x422ae8 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x88, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x88, 4) | inferred |
| 78 | 0x422ae8 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x88, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x88, 4) | inferred |
| 79 | 0x422ae8 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x88, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x88, 4) | inferred |
| 80 | 0x422ae8 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x88, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x88, 4) | inferred |
| 81 | 0x422aec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 82 | 0x422aec | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x422afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x422afc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 85 | 0x422b00 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000179, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000179, 8) | inferred |
| 86 | 0x422b00 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x92, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x92, 4) | inferred |
| 87 | 0x422b00 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x92, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x92, 4) | inferred |
| 88 | 0x422b00 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x92, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x92, 4) | inferred |
| 89 | 0x422b00 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x92, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x92, 4) | inferred |
| 90 | 0x422b00 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x92, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x92, 4) | inferred |
| 91 | 0x422b00 | (unique, 0x10000179, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x422b04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x422b04 | if ((unique, 0x31600, 1)) goto (ram, 0x422b78, 1) |  | (ram, 0x422b78, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x422b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 95 | 0x422b08 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x422b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x422b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 98 | 0x422b18 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000181, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000181, 8) | inferred |
| 99 | 0x422b18 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9d, 4) | inferred |
| 100 | 0x422b18 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x9d, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x9d, 4) | inferred |
| 101 | 0x422b18 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x9d, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x9d, 4) | inferred |
| 102 | 0x422b18 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x9d, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x9d, 4) | inferred |
| 103 | 0x422b18 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x9d, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x9d, 4) | inferred |
| 104 | 0x422b18 | (unique, 0x10000181, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x422b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 106 | 0x422b1c | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x422b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x422b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5c0, 8) | inferred |
| 109 | 0x422b34 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000189, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000189, ... | inferred |
| 110 | 0x422b34 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa8, 4) | inferred |
| 111 | 0x422b34 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xa8, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xa8, 4) | inferred |
| 112 | 0x422b34 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xa8, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xa8, 4) | inferred |
| 113 | 0x422b34 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xa8, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xa8, 4) | inferred |
| 114 | 0x422b34 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xa8, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xa8, 4) | inferred |
| 115 | 0x422b34 | (unique, 0x10000189, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x422b38 | (register, 0x40c0, 8) = int_sext((unique, 0x10000191, 4)) | (register, 0x40c0, 8) | (unique, 0x10000191, 4) | inferred |
| 117 | 0x422b38 | (unique, 0x10000191, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000191, 4) | (register, 0x4000, 4) | inferred |
| 118 | 0x422b44 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40c0, 8) | inferred |
| 119 | 0x422b44 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xad, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xad, 4) | inferred |
| 120 | 0x422b44 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xad, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xad, 4) | inferred |
| 121 | 0x422b44 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xad, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xad, 4) | inferred |
| 122 | 0x422b44 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xad, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xad, 4) | inferred |
| 123 | 0x422b44 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xad, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xad, 4) | inferred |
| 124 | 0x422b50 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 125 | 0x422b50 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb1, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb1, 4) | inferred |
| 126 | 0x422b50 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xb1, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xb1, 4) | inferred |
| 127 | 0x422b50 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xb1, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xb1, 4) | inferred |
| 128 | 0x422b50 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xb1, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xb1, 4) | inferred |
| 129 | 0x422b50 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xb1, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xb1, 4) | inferred |
| 130 | 0x422b54 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40c0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 131 | 0x422b54 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb3, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb3, 4) | inferred |
| 132 | 0x422b54 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xb3, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xb3, 4) | inferred |
| 133 | 0x422b54 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xb3, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xb3, 4) | inferred |
| 134 | 0x422b54 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xb3, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xb3, 4) | inferred |
| 135 | 0x422b54 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xb3, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xb3, 4) | inferred |
| 136 | 0x422b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 137 | 0x422b58 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x422b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x422b68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x600, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x600, 8) | inferred |
| 140 | 0x422b70 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000195, 8), (register, 0x4000, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000195, ... | inferred |
| 141 | 0x422b70 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xbe, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xbe, 4) | inferred |
| 142 | 0x422b70 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xbe, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xbe, 4) | inferred |
| 143 | 0x422b70 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xbe, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xbe, 4) | inferred |
| 144 | 0x422b70 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xbe, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xbe, 4) | inferred |
| 145 | 0x422b70 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xbe, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xbe, 4) | inferred |
| 146 | 0x422b70 | (unique, 0x10000195, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x422b74 | branch((ram, 0x422b7c, 1)) |  | (ram, 0x422b7c, 1) | inferred |
| 148 | 0x422b78 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x422b7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 150 | 0x422b7c | (register, 0x40a8, 4) = phi((register, 0x4000, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | inferred |
| 151 | 0x422b7c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 152 | 0x422b7c | (ram, 0x9bdda0, 8) = phi((ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | inferred |
| 153 | 0x422b7c | (ram, 0x9bdda8, 8) = phi((ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | inferred |
| 154 | 0x422b7c | (ram, 0x9bddc0, 8) = phi((ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8) | inferred |
| 155 | 0x422b7c | (ram, 0x9bddd0, 8) = phi((ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | inferred |
| 156 | 0x422b7c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x422b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x422b84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 159 | 0x422b88 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x422b88 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc7, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc7, 4) | inferred |
| 161 | 0x422b88 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xc7, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xc7, 4) | inferred |
| 162 | 0x422b88 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xc7, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xc7, 4) | inferred |
| 163 | 0x422b88 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xc7, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xc7, 4) | inferred |
| 164 | 0x422b88 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xc7, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xc7, 4) | inferred |
| 165 | 0x422b90 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 166 | 0x422b90 | if ((unique, 0x31500, 1)) goto (ram, 0x422bc0, 1) |  | (ram, 0x422bc0, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x422bac | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000c1, 8), (unique, 0x100000d1, 8), (const, 0x7e, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c1, 8), (uniq... | inferred |
| 168 | 0x422bac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xe3, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xe3, 4) | inferred |
| 169 | 0x422bac | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xe3, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xe3, 4) | inferred |
| 170 | 0x422bac | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xe3, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xe3, 4) | inferred |
| 171 | 0x422bac | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xe3, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xe3, 4) | inferred |
| 172 | 0x422bac | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xe3, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xe3, 4) | inferred |
| 173 | 0x422bac | (unique, 0x100000c1, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000c1, 8) | (const, 0x8371e0, 8) | inferred |
| 174 | 0x422bac | (unique, 0x100000d1, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000d1, 8) | (const, 0x8386aa, 8) | inferred |
| 175 | 0x422bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 176 | 0x422bb0 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x422bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x422bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 179 | 0x422bbc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x422bbc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xeb, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xeb, 4) | inferred |
| 181 | 0x422bbc | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0xeb, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0xeb, 4) | inferred |
| 182 | 0x422bbc | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xeb, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xeb, 4) | inferred |
| 183 | 0x422bbc | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xeb, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xeb, 4) | inferred |
| 184 | 0x422bbc | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xeb, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xeb, 4) | inferred |
| 185 | 0x422bc0 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 186 | 0x422bc0 | (ram, 0x9bdda0, 8) = phi((ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | inferred |
| 187 | 0x422bc0 | (ram, 0x9bdda8, 8) = phi((ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | inferred |
| 188 | 0x422bc0 | (ram, 0x9bddc0, 8) = phi((ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (ram, 0x9bddc0, 8) | inferred |
| 189 | 0x422bc0 | (ram, 0x9bddd0, 8) = phi((ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | inferred |
| 190 | 0x422bd4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 191 | 0x422bd4 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 192 | 0x422bd4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 193 | 0x422bd4 | (ram, 0x9bdda0, 8) = copy((ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8) | inferred |
| 194 | 0x422bd4 | (ram, 0x9bdda8, 8) = copy((ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8) | inferred |
| 195 | 0x422bd4 | (ram, 0x9bddc0, 8) = copy((ram, 0x9bddc0, 8)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8) | inferred |
| 196 | 0x422bd4 | (ram, 0x9bddd0, 8) = copy((ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4229f8\n0x422a20"]
    BB1["Block 1\n0x422a24\n0x422a84"]
    BB2["Block 2\n0x422a88\n0x422ab0"]
    BB3["Block 3\n0x422ab4\n0x422b04"]
    BB4["Block 4\n0x422b78\n0x422b78"]
    BB5["Block 5\n0x422b08\n0x422b74"]
    BB6["Block 6\n0x422b7c\n0x422b90"]
    BB7["Block 7\n0x422b94\n0x422bbc"]
    BB8["Block 8\n0x422bc0\n0x422bd4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4229f8 | 0x422a20 | 0 | 2 |
| 1 | 0x422a24 | 0x422a84 | 1 | 2 |
| 2 | 0x422a88 | 0x422ab0 | 1 | 1 |
| 3 | 0x422ab4 | 0x422b04 | 3 | 2 |
| 4 | 0x422b78 | 0x422b78 | 1 | 1 |
| 5 | 0x422b08 | 0x422b74 | 1 | 1 |
| 6 | 0x422b7c | 0x422b90 | 2 | 2 |
| 7 | 0x422b94 | 0x422bbc | 1 | 1 |
| 8 | 0x422bc0 | 0x422bd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4229f8\n0x422a23"]
    BB1["Block 1\n0x422a24\n0x422a87"]
    BB2["Block 2\n0x422a88\n0x422ab3"]
    BB3["Block 3\n0x422ab4\n0x422b07"]
    BB4["Block 4\n0x422b08\n0x422b77"]
    BB5["Block 5\n0x422b78\n0x422b7b"]
    BB6["Block 6\n0x422b7c\n0x422b93"]
    BB7["Block 7\n0x422b94\n0x422bbf"]
    BB8["Block 8\n0x422bc0\n0x422bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4229f8 | 0x422a23 | 11 |
| 1 | 0x422a24 | 0x422a87 | 25 |
| 2 | 0x422a88 | 0x422ab3 | 11 |
| 3 | 0x422ab4 | 0x422b07 | 21 |
| 4 | 0x422b08 | 0x422b77 | 28 |
| 5 | 0x422b78 | 0x422b7b | 1 |
| 6 | 0x422b7c | 0x422b93 | 6 |
| 7 | 0x422b94 | 0x422bbf | 11 |
| 8 | 0x422bc0 | 0x422bd7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | url | char * |
| parameter | intoData | char * * |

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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    War_HttpGetData["War_HttpGetData"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    War_HttpGetData -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    War_HttpGetData -->|"call"| NewObject_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    War_HttpGetData -->|"call"| __android_log_print_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    War_HttpGetData -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    CallObjectMethod_callee["CallObjectMethod"]
    War_HttpGetData -->|"call"| CallObjectMethod_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    malloc_callee["malloc"]
    War_HttpGetData -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    War_HttpGetData -->|"call"| memcpy_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    War_HttpGetData -->|"call"| __android_log_print_callee
    None_callee[""]
    War_HttpGetData --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x422a24` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x422a4c` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x422a68` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422a7c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x422aa0` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422ab0` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x422ab4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422ac8` | Yes | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x422ae8` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422b00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422b18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422b34` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x422b44` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x422b54` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422b70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422b88` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x422bac` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422bbc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d410` | — | — | INDIRECTION | No | Yes |
| `0x8a2128` | — | — | DATA | No | Yes |
| `0x4229f4` | OS_HTTPGetData | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | War_HttpGetData | — | WRITE | Yes | Yes |
