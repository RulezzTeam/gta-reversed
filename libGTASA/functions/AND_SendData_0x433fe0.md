# Function: `AND_SendData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433fe0` |
| **Signature** | `void AND_SendData(char * peer, uchar * message, uint len, bool reliable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x433fe0` .. `0x4341b7` |

## Function Metadata

**Comment:**

war_game_service.cpp:260
DWARF DIE: 2506ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x433fe0
 * Signature: void AND_SendData(char * peer, uchar * message, uint len, bool reliable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: char * | char
 * TYPE: uchar * | uchar
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: uint | uint
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 * TYPE: bool | bool
 */

/* war_game_service.cpp:260
   DWARF DIE: 2506ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_SendData(char *peer,uchar *message,uint len,bool reliable)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jstring_conflict p_Var3;
  jbyteArray_conflict p_Var4;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict peerId@[???]
                       Unresolved local var: jbyteArray.conflict buffer@[???] */
                    /* Begin: inline void WarGameService_EnsureInitialized(void) */
  if (s_warGameService == (jobject_conflict)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar2 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    s_warGameService =
         _JNIEnv::NewObject(pJVar2,s_warGameService_class,s_warGameService_ctor,s_event_globalThiz);
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_warGameService = (*pJVar2->functions->NewGlobalRef)(pJVar2,s_warGameService);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",200);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
      (*pJVar2->functions->ExceptionDescribe)(pJVar2);
    }
  }
  pJVar2 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var3 = (*pJVar2->functions->NewStringUTF)(pJVar2,peer);
                    /* Begin: inline jbyteArray.conflict NewByteArray(_JNIEnv * this, jsize length)
                        */
  p_Var4 = (*pJVar2->functions->NewByteArray)(pJVar2,len);
                    /* Begin: inline void SetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
  (*pJVar2->functions->SetByteArrayRegion)(pJVar2,p_Var4,0,len,(jbyte *)message);
  _JNIEnv::CallVoidMethod(pJVar2,s_warGameService,s_sendData,p_Var3,p_Var4,(ulong)(reliable & 1));
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var4);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x113);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x0043419c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pJVar2->functions->ExceptionDescribe)(pJVar2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x434014` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x434014` | **CBRANCH** | `` | `(ram, 0x4340a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x434018` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x434018` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x434018` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x434018` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x434018` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x434018` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x434040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x434040` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x434040` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x434040` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x434040` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x434040` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x43404c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 15 | `0x43404c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x434058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x434058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43405c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x43405c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43405c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x43405c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43405c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43405c` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x434064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 25 | `0x434064` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43406c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x43406c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x434070` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x434070` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x434070` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x434070` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x434070` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x434070` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x434078` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x434078` | **CBRANCH** | `` | `(ram, 0x4340a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x434094` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009f, 8), (unique...` | Direct function call |
| 37 | `0x434094` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x434094` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x434094` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x434094` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x434094` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x434094` | **COPY** | `(unique, 0x1000009f, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x434094` | **COPY** | `(unique, 0x100000b7, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x434098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 45 | `0x434098` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4340a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4340a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4340a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x4340a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4340a4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4340a4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4340a4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4340a4` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4340a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x4340a8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4340a8` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4340a8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4340a8` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4340a8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4340a8` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4340a8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4340a8` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4340a8` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4340a8` | **MULTIEQUAL** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (ram, 0x9bdd80, 8), (ram, 0x9bdd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4340b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 66 | `0x4340b0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4340b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4340b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4340bc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x4340bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4340bc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4340bc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4340bc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4340bc` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4340c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 76 | `0x4340c0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4340d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x4340d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x580, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4340d4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x4340d4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4340d4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4340d4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4340d4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4340d4` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4340d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 86 | `0x4340d8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4340e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4340e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x680, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4340f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 90 | `0x4340f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4340f8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4340f8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4340f8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4340f8` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4340f8` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 96 | `0x434108` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 97 | `0x434108` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x434108` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x43411c` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 100 | `0x43411c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x43411c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43411c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x43411c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x43411c` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x434120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 106 | `0x434120` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x43412c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x43412c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x434130` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x434130` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x434130` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x434130` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x434130` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x434130` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x434130` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x434134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 117 | `0x434134` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x434140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x434140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x434144` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000177, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x434144` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x434144` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x434144` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x434144` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x434144` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x434144` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x434148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 128 | `0x434148` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x434150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x434150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x434154` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x434154` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x434154` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x434154` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x434154` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x434154` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x43415c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x43415c` | **CBRANCH** | `` | `(ram, 0x4341a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x434178` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000af, 8), (unique...` | Direct function call |
| 140 | `0x434178` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x434178` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x434178` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x434178` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x434178` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x434178` | **COPY** | `(unique, 0x100000af, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 146 | `0x434178` | **COPY** | `(unique, 0x100000bf, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 147 | `0x43417c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 148 | `0x43417c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x43418c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x43418c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x43419c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x43419c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 153 | `0x43419c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x43419c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 155 | `0x43419c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x43419c` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 157 | `0x43419c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x43419c` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 159 | `0x43419c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43419c` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 161 | `0x43419c` | **INDIRECT** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x43419c` | **COPY** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8)` | Direct copy/assignment of a value |
| 163 | `0x4341b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x4341b4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 165 | `0x4341b4` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 166 | `0x4341b4` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 167 | `0x4341b4` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 168 | `0x4341b4` | **COPY** | `(ram, 0x9bdd80, 8)` | `(ram, 0x9bdd80, 8)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 1) | ? | — | 84 | 87 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 193 | 196 | 3 |
| peer | (register, 0x4000, 8) | ? | — | 129 | 129 | 0 |
| message | (register, 0x4008, 8) | ? | — | 862 | 862 | 0 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 46 | 846 | 800 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 120 | 860 | 740 |
| len | (register, 0x4010, 4) | ? | — | 139 | 153 | 14 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 129 | 863 | 734 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 139 | 864 | 725 |
| reliable | (register, 0x4018, 1) | ? | — | 569 | 569 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| peer | char * | 1 |
| message | uchar * | 1 |
| len | uint | 1 |
| reliable | bool | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 40

## Decompiler AST

Nodes: 345 | Edges: 344

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x433fe0 | — |
| block_1 | BlockNode | B1 | 0x434018 | — |
| block_2 | BlockNode | B2 | 0x43407c | — |
| block_3 | BlockNode | B3 | 0x4340a8 | — |
| block_4 | BlockNode | B4 | 0x4341a0 | — |
| block_5 | BlockNode | B5 | 0x434160 | — |
| stmt_0 | StmtNode | assignment | 0x434014 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x434014 | 1 |
| expr_3 | ExprNode | None (ram, 0x4340a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x434018 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x434018 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x434018 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x434018 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x434018 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x434018 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | call | 0x434040 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x434040 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x434040 | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x434040 | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x434040 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x434040 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | load | 0x43404c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43404c | 15 |
| expr_31 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x434058 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x434058 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x43405c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x43405c | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43405c | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43405c | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43405c | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43405c | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | load | 0x434064 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x434064 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x43406c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43406c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x434070 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x434070 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x434070 | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x434070 | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x434070 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x434070 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x434078 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x434078 | 35 |
| expr_71 | ExprNode | None (ram, 0x4340a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x434094 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009f, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x434094 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x434094 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x434094 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x434094 | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x434094 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x6e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x434094 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009f, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x434094 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b7, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x434098 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x434098 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4340a0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4340a0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4340a4 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4340a4 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4340a4 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4340a4 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4340a4 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4340a4 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4340a8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4340a8 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4340a8 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4340a8 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4340a8 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4340a8 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x78, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4340a8 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4340a8 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4340a8 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4340a8 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4340a8 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (ram, 0x9bdd80, 8), (ram, 0x9bdd80, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4340b0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4340b0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4340b8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4340b8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4340bc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x4340bc | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4340bc | 71 |
| expr_143 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4340bc | 72 |
| expr_145 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x81, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4340bc | 73 |
| expr_147 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x81, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4340bc | 74 |
| expr_149 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x81, 4) | — | — |
| stmt_150 | StmtNode | load | 0x4340c0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4340c0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4340d0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4340d0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x580, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4340d4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x4340d4 | 80 |
| expr_161 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4340d4 | 81 |
| expr_163 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4340d4 | 82 |
| expr_165 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4340d4 | 83 |
| expr_167 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4340d4 | 84 |
| expr_169 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | load | 0x4340d8 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4340d8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4340e8 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4340e8 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x680, 8) | — | — |
| stmt_178 | StmtNode | call | 0x4340f8 | 89 |
| expr_179 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_180 | StmtNode | assignment | 0x4340f8 | 90 |
| expr_181 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x99, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4340f8 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x99, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4340f8 | 92 |
| expr_185 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x99, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4340f8 | 93 |
| expr_187 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x99, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4340f8 | 94 |
| expr_189 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0x99, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4340f8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x434108 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x434108 | 97 |
| expr_195 | ExprNode | (register, 0x4028, 8) (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x434108 | 98 |
| expr_197 | ExprNode | (register, 0x4098, 4) (register, 0x4018, 1) | — | — |
| stmt_198 | StmtNode | call | 0x43411c | 99 |
| expr_199 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_200 | StmtNode | assignment | 0x43411c | 100 |
| expr_201 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x43411c | 101 |
| expr_203 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x43411c | 102 |
| expr_205 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xa7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43411c | 103 |
| expr_207 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xa7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x43411c | 104 |
| expr_209 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0xa7, 4) | — | — |
| stmt_210 | StmtNode | load | 0x434120 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x434120 | 106 |
| expr_213 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x43412c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43412c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x434130 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x434130 | 110 |
| expr_221 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x434130 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xb0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x434130 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xb0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x434130 | 113 |
| expr_227 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xb0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x434130 | 114 |
| expr_229 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0xb0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x434130 | 115 |
| expr_231 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | load | 0x434134 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x434134 | 117 |
| expr_235 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x434140 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x434140 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x434144 | 120 |
| expr_241 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000177, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x434144 | 121 |
| expr_243 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x434144 | 122 |
| expr_245 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xb9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x434144 | 123 |
| expr_247 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xb9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x434144 | 124 |
| expr_249 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xb9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x434144 | 125 |
| expr_251 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0xb9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x434144 | 126 |
| expr_253 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | load | 0x434148 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x434148 | 128 |
| expr_257 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x434150 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x434150 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_262 | StmtNode | call | 0x434154 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x434154 | 132 |
| expr_265 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xc1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x434154 | 133 |
| expr_267 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xc1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x434154 | 134 |
| expr_269 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xc1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x434154 | 135 |
| expr_271 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xc1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x434154 | 136 |
| expr_273 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0xc1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x43415c | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x43415c | 138 |
| expr_277 | ExprNode | None (ram, 0x4341a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | call | 0x434178 | 139 |
| expr_279 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000af, 8), (unique, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x434178 | 140 |
| expr_281 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xdb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x434178 | 141 |
| expr_283 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xdb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x434178 | 142 |
| expr_285 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xdb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x434178 | 143 |
| expr_287 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xdb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x434178 | 144 |
| expr_289 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0xdb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x434178 | 145 |
| expr_291 | ExprNode | (unique, 0x100000af, 8) (const, 0x8371e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x434178 | 146 |
| expr_293 | ExprNode | (unique, 0x100000bf, 8) (const, 0x8386aa, 8) | — | — |
| stmt_294 | StmtNode | load | 0x43417c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43417c | 148 |
| expr_297 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x43418c | 149 |
| expr_299 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x43418c | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_302 | StmtNode | call | 0x43419c | 151 |
| expr_303 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | return | 0x43419c | 152 |
| expr_305 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x43419c | 153 |
| expr_307 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xfd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x43419c | 154 |
| expr_309 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x43419c | 155 |
| expr_311 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xfd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x43419c | 156 |
| expr_313 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43419c | 157 |
| expr_315 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xfd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x43419c | 158 |
| expr_317 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x43419c | 159 |
| expr_319 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xfd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x43419c | 160 |
| expr_321 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x43419c | 161 |
| expr_323 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8), (const, 0xfd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43419c | 162 |
| expr_325 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8) | — | — |
| stmt_326 | StmtNode | return | 0x4341b4 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4341b4 | 164 |
| expr_329 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4341b4 | 165 |
| expr_331 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4341b4 | 166 |
| expr_333 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4341b4 | 167 |
| expr_335 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4341b4 | 168 |
| expr_337 | ExprNode | (ram, 0x9bdd80, 8) (ram, 0x9bdd80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x434014 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x434014 | if ((unique, 0x31400, 1)) goto (ram, 0x4340a8, 1) |  | (ram, 0x4340a8, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x434018 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x434018 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2e, 4) | inferred |
| 4 | 0x434018 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2e, 4) | inferred |
| 5 | 0x434018 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2e, 4) | inferred |
| 6 | 0x434018 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x434018 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x2e, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x434040 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x434040 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3e, 4) | inferred |
| 10 | 0x434040 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x3e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x3e, 4) | inferred |
| 11 | 0x434040 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x3e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x3e, 4) | inferred |
| 12 | 0x434040 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x3e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x434040 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x3e, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x3e, 4) | inferred |
| 14 | 0x43404c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 15 | 0x43404c | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x434058 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x434058 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x43405c | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x43405c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4a, 4) | inferred |
| 20 | 0x43405c | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x4a, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x4a, 4) | inferred |
| 21 | 0x43405c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x4a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x4a, 4) | inferred |
| 22 | 0x43405c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x4a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x4a, 4) | inferred |
| 23 | 0x43405c | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x4a, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x434064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 25 | 0x434064 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x43406c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x43406c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x434070 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x434070 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x54, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x54, 4) | inferred |
| 30 | 0x434070 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x54, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x54, 4) | inferred |
| 31 | 0x434070 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x54, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x54, 4) | inferred |
| 32 | 0x434070 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x54, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x54, 4) | inferred |
| 33 | 0x434070 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x54, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x54, 4) | inferred |
| 34 | 0x434078 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x434078 | if ((unique, 0x31500, 1)) goto (ram, 0x4340a8, 1) |  | (ram, 0x4340a8, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x434094 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000009f, 8), (unique, 0x100000b7, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009f, 8), (uniq... | inferred |
| 37 | 0x434094 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6e, 4) | inferred |
| 38 | 0x434094 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6e, 4) | inferred |
| 39 | 0x434094 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6e, 4) | inferred |
| 40 | 0x434094 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6e, 4) | inferred |
| 41 | 0x434094 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x6e, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x6e, 4) | inferred |
| 42 | 0x434094 | (unique, 0x1000009f, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000009f, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x434094 | (unique, 0x100000b7, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000b7, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x434098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 45 | 0x434098 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4340a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4340a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x4340a4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4340a4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x76, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x76, 4) | inferred |
| 50 | 0x4340a4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x76, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x76, 4) | inferred |
| 51 | 0x4340a4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x76, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x76, 4) | inferred |
| 52 | 0x4340a4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x76, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x76, 4) | inferred |
| 53 | 0x4340a4 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x76, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x76, 4) | inferred |
| 54 | 0x4340a8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x4340a8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x78, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x78, 4) | inferred |
| 56 | 0x4340a8 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x4340a8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x78, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x78, 4) | inferred |
| 58 | 0x4340a8 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x4340a8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x78, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x78, 4) | inferred |
| 60 | 0x4340a8 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x4340a8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x78, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x78, 4) | inferred |
| 62 | 0x4340a8 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 63 | 0x4340a8 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x78, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x78, 4) | inferred |
| 64 | 0x4340a8 | (ram, 0x9bdd80, 8) = phi((ram, 0x9bdd80, 8), (ram, 0x9bdd80, 8), (ram, 0x9bdd80, 8)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (ram, 0x9bdd80, 8), (ram, 0x9bdd80, 8) | inferred |
| 65 | 0x4340b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 66 | 0x4340b0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4340b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4340b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 69 | 0x4340bc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x4340bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x81, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x81, 4) | inferred |
| 71 | 0x4340bc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x81, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x81, 4) | inferred |
| 72 | 0x4340bc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x81, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x81, 4) | inferred |
| 73 | 0x4340bc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x81, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x81, 4) | inferred |
| 74 | 0x4340bc | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x81, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x81, 4) | inferred |
| 75 | 0x4340c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 76 | 0x4340c0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4340d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x4340d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x580, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x580, 8) | inferred |
| 79 | 0x4340d4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 80 | 0x4340d4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8b, 4) | inferred |
| 81 | 0x4340d4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x8b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x8b, 4) | inferred |
| 82 | 0x4340d4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x8b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x8b, 4) | inferred |
| 83 | 0x4340d4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x8b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x8b, 4) | inferred |
| 84 | 0x4340d4 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x8b, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x8b, 4) | inferred |
| 85 | 0x4340d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 86 | 0x4340d8 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4340e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4340e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x680, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x680, 8) | inferred |
| 89 | 0x4340f8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (unique, 0x10000167, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 90 | 0x4340f8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x99, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x99, 4) | inferred |
| 91 | 0x4340f8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x99, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x99, 4) | inferred |
| 92 | 0x4340f8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x99, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x99, 4) | inferred |
| 93 | 0x4340f8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x99, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x99, 4) | inferred |
| 94 | 0x4340f8 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0x99, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0x99, 4) | inferred |
| 95 | 0x4340f8 | (unique, 0x10000167, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8) | inferred |
| 96 | 0x434108 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 97 | 0x434108 | (register, 0x4028, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4028, 8) | (unique, 0x24300, 4) | inferred |
| 98 | 0x434108 | (register, 0x4098, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4098, 4) | (register, 0x4018, 1) | inferred |
| 99 | 0x43411c | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4028, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 100 | 0x43411c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa7, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa7, 4) | inferred |
| 101 | 0x43411c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa7, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa7, 4) | inferred |
| 102 | 0x43411c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xa7, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xa7, 4) | inferred |
| 103 | 0x43411c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xa7, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xa7, 4) | inferred |
| 104 | 0x43411c | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0xa7, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0xa7, 4) | inferred |
| 105 | 0x434120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 106 | 0x434120 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x43412c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x43412c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 109 | 0x434130 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000016f, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8) | inferred |
| 110 | 0x434130 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb0, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb0, 4) | inferred |
| 111 | 0x434130 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xb0, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xb0, 4) | inferred |
| 112 | 0x434130 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xb0, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xb0, 4) | inferred |
| 113 | 0x434130 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xb0, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xb0, 4) | inferred |
| 114 | 0x434130 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0xb0, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0xb0, 4) | inferred |
| 115 | 0x434130 | (unique, 0x1000016f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x434134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 117 | 0x434134 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x434140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x434140 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 120 | 0x434144 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000177, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000177, 8) | inferred |
| 121 | 0x434144 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb9, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb9, 4) | inferred |
| 122 | 0x434144 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xb9, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xb9, 4) | inferred |
| 123 | 0x434144 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xb9, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xb9, 4) | inferred |
| 124 | 0x434144 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xb9, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xb9, 4) | inferred |
| 125 | 0x434144 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0xb9, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0xb9, 4) | inferred |
| 126 | 0x434144 | (unique, 0x10000177, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x434148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 128 | 0x434148 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x434150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x434150 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 131 | 0x434154 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x434154 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc1, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc1, 4) | inferred |
| 133 | 0x434154 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xc1, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xc1, 4) | inferred |
| 134 | 0x434154 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xc1, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xc1, 4) | inferred |
| 135 | 0x434154 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xc1, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xc1, 4) | inferred |
| 136 | 0x434154 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0xc1, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0xc1, 4) | inferred |
| 137 | 0x43415c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 138 | 0x43415c | if ((unique, 0x31500, 1)) goto (ram, 0x4341a0, 1) |  | (ram, 0x4341a0, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x434178 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000af, 8), (unique, 0x100000bf, 8), (const, 0x113, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000af, 8), (uniq... | inferred |
| 140 | 0x434178 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xdb, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xdb, 4) | inferred |
| 141 | 0x434178 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xdb, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xdb, 4) | inferred |
| 142 | 0x434178 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xdb, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xdb, 4) | inferred |
| 143 | 0x434178 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xdb, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xdb, 4) | inferred |
| 144 | 0x434178 | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0xdb, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0xdb, 4) | inferred |
| 145 | 0x434178 | (unique, 0x100000af, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000af, 8) | (const, 0x8371e0, 8) | inferred |
| 146 | 0x434178 | (unique, 0x100000bf, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000bf, 8) | (const, 0x8386aa, 8) | inferred |
| 147 | 0x43417c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 148 | 0x43417c | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x43418c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x43418c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 151 | 0x43419c | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x43419c | return  |  | (const, 0x1, 4) | inferred |
| 153 | 0x43419c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xfd, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xfd, 4) | inferred |
| 154 | 0x43419c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 155 | 0x43419c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xfd, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xfd, 4) | inferred |
| 156 | 0x43419c | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 157 | 0x43419c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xfd, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xfd, 4) | inferred |
| 158 | 0x43419c | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 159 | 0x43419c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xfd, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xfd, 4) | inferred |
| 160 | 0x43419c | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 161 | 0x43419c | (ram, 0x9bdd80, 8) = indirect((ram, 0x9bdd80, 8), (const, 0xfd, 4)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8), (const, 0xfd, 4) | inferred |
| 162 | 0x43419c | (ram, 0x9bdd80, 8) = copy((ram, 0x9bdd80, 8)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8) | inferred |
| 163 | 0x4341b4 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x4341b4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 165 | 0x4341b4 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 166 | 0x4341b4 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 167 | 0x4341b4 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 168 | 0x4341b4 | (ram, 0x9bdd80, 8) = copy((ram, 0x9bdd80, 8)) | (ram, 0x9bdd80, 8) | (ram, 0x9bdd80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x433fe0\n0x434014"]
    BB1["Block 1\n0x434018\n0x434078"]
    BB2["Block 2\n0x43407c\n0x4340a4"]
    BB3["Block 3\n0x4340a8\n0x43415c"]
    BB4["Block 4\n0x4341a0\n0x4341b4"]
    BB5["Block 5\n0x434160\n0x43419c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433fe0 | 0x434014 | 0 | 2 |
| 1 | 0x434018 | 0x434078 | 1 | 2 |
| 2 | 0x43407c | 0x4340a4 | 1 | 1 |
| 3 | 0x4340a8 | 0x43415c | 3 | 2 |
| 4 | 0x4341a0 | 0x4341b4 | 1 | 0 |
| 5 | 0x434160 | 0x43419c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x433fe0\n0x434017"]
    BB1["Block 1\n0x434018\n0x43407b"]
    BB2["Block 2\n0x43407c\n0x4340a7"]
    BB3["Block 3\n0x4340a8\n0x43415f"]
    BB4["Block 4\n0x434160\n0x43419f"]
    BB5["Block 5\n0x4341a0\n0x4341b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x433fe0 | 0x434017 | 14 |
| 1 | 0x434018 | 0x43407b | 25 |
| 2 | 0x43407c | 0x4340a7 | 11 |
| 3 | 0x4340a8 | 0x43415f | 46 |
| 4 | 0x434160 | 0x43419f | 16 |
| 5 | 0x4341a0 | 0x4341b7 | 6 |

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
| parameter | peer | char * |
| parameter | message | uchar * |
| parameter | len | uint |
| parameter | reliable | bool |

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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_SendData["AND_SendData"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_SendData -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    AND_SendData -->|"call"| NewObject_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    AND_SendData -->|"call"| __android_log_print_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_SendData -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_SendData -->|"call"| CallVoidMethod_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    AND_SendData -->|"call"| __android_log_print_callee
    None_callee[""]
    AND_SendData --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x434018` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x434040` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x43405c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434070` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x434094` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4340a4` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4340a8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4340bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4340d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4340f8` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x43411c` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434130` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434144` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434154` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x434178` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x43419c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dcf8` | — | — | INDIRECTION | No | Yes |
| `0x8a4710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | AND_SendData | — | WRITE | Yes | Yes |
