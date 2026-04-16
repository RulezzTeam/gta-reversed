# Function: `WarGameService_SubmitLeaderboardQuery`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425a68` |
| **Signature** | `void WarGameService_SubmitLeaderboardQuery(char * lbName, int numResults, int startIndex, int queryID, bool showFriends, bool sortAscending)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x425a68` .. `0x425c17` |

## Function Metadata

**Comment:**

war_game_service.cpp:401
DWARF DIE: 242cf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425a68
 * Signature: void WarGameService_SubmitLeaderboardQuery(char * lbName, int numResults, int startIndex, int queryID, bool showFriends, bool sortAscending)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: bool | bool
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: char * | char
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_game_service.cpp:401
   DWARF DIE: 242cf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_SubmitLeaderboardQuery
               (char *lbName,int numResults,int startIndex,int queryID,bool showFriends,
               bool sortAscending)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jstring_conflict p_Var3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict leaderboardName@[???] */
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
  p_Var3 = (*pJVar2->functions->NewStringUTF)(pJVar2,lbName);
  _JNIEnv::CallVoidMethod
            (pJVar2,s_warGameService,s_SubmitLeaderboardQueryMethod,p_Var3,(ulong)(uint)numResults,
             (ulong)(uint)startIndex,(ulong)(uint)queryID,(ulong)(showFriends & 1),sortAscending & 1
            );
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x199);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00425bf8. Too many branches */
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
| 0 | `0x425a94` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000120, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x425a94` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 2 | `0x425a9c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000124, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x425a9c` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 4 | `0x425aa0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000128, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x425aa0` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x425aa8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x425aa8` | **CBRANCH** | `` | `(ram, 0x425b3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x425aac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 9 | `0x425aac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x425aac` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x425aac` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x425aac` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x425aac` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x425ad4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 15 | `0x425ad4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x425ad4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x425ad4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x425ad4` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x425ad4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x425ae0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 21 | `0x425ae0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x425aec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x425aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x425af0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x425af0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x425af0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x425af0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x425af0` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x425af0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x425af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 31 | `0x425af8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x425b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x425b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x425b04` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x425b04` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x425b04` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x425b04` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x425b04` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x425b04` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x425b0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x425b0c` | **CBRANCH** | `` | `(ram, 0x425b3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x425b28` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000088, 8), (unique...` | Direct function call |
| 43 | `0x425b28` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x425b28` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x425b28` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x425b28` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x425b28` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x425b28` | **COPY** | `(unique, 0x10000088, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 49 | `0x425b28` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 50 | `0x425b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 51 | `0x425b2c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x425b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x425b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x425b38` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x425b38` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x425b38` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x425b38` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x425b38` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x425b38` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x425b3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 61 | `0x425b3c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x425b3c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x425b3c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x425b3c` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x425b3c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x425b3c` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x425b3c` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x425b3c` | **MULTIEQUAL** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (ram, 0x9bdcf0, 8), (ram, 0x9bdcf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x425b3c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x425b3c` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x425b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 72 | `0x425b44` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x425b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x425b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x425b50` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x425b50` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x425b50` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x425b50` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x425b50` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x425b50` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x425b64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Bitwise AND |
| 82 | `0x425b64` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x425b64` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x425b70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 85 | `0x425b70` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x425b88` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 87 | `0x425b88` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x425b88` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x425b88` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x425b88` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x425b88` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x425b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 93 | `0x425b8c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x425b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x425b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x425b9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000012c, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x425b9c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x425b9c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x425b9c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x425b9c` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x425b9c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x425b9c` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x425ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 104 | `0x425ba0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x425ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x425ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x425bac` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x425bac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x425bac` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x425bac` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x425bac` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x425bac` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x425bb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x425bb4` | **CBRANCH** | `` | `(ram, 0x425bfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x425bd0` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000098, 8), (unique...` | Direct function call |
| 116 | `0x425bd0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x425bd0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x425bd0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x425bd0` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x425bd0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x425bd0` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 122 | `0x425bd0` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 123 | `0x425bd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 124 | `0x425bd4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x425be4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x425be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x425bf8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 128 | `0x425bf8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 129 | `0x425bf8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x425bf8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 131 | `0x425bf8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x425bf8` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 133 | `0x425bf8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x425bf8` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 135 | `0x425bf8` | **INDIRECT** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x425bf8` | **COPY** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8)` | Direct copy/assignment of a value |
| 137 | `0x425bf8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x425bf8` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 139 | `0x425c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x425c14` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 141 | `0x425c14` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 142 | `0x425c14` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 143 | `0x425c14` | **COPY** | `(ram, 0x9bdcf0, 8)` | `(ram, 0x9bdcf0, 8)` | Direct copy/assignment of a value |
| 144 | `0x425c14` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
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
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| showFriends | (register, 0x4020, 1) | ? | — | 563 | 563 | 0 |
| sortAscending | (register, 0x4028, 1) | ? | — | 562 | 562 | 0 |
| jVar1 | (register, 0x4000, 1) | ? | — | 90 | 93 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 173 | 176 | 3 |
| lbName | (register, 0x4000, 8) | ? | — | 135 | 135 | 0 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 135 | 838 | 703 |
| numResults | (register, 0x4008, 4) | ? | — | 837 | 837 | 0 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 52 | 825 | 773 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 126 | 833 | 707 |
| startIndex | (register, 0x4010, 4) | ? | — | 836 | 836 | 0 |
| queryID | (register, 0x4018, 4) | ? | — | 835 | 835 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| showFriends | bool | 1 |
| sortAscending | bool | 1 |
| lbName | char * | 1 |
| numResults | int | 1 |
| startIndex | int | 1 |
| queryID | int | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 297 | Edges: 296

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425a68 | — |
| block_1 | BlockNode | B1 | 0x425aac | — |
| block_2 | BlockNode | B2 | 0x425b10 | — |
| block_3 | BlockNode | B3 | 0x425b3c | — |
| block_4 | BlockNode | B4 | 0x425bfc | — |
| block_5 | BlockNode | B5 | 0x425bb8 | — |
| stmt_0 | StmtNode | assignment | 0x425a94 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000120, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x425a94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000120, 4) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x425a9c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000124, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x425a9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000124, 4) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x425aa0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000128, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x425aa0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000128, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x425aa8 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x425aa8 | 7 |
| expr_15 | ExprNode | None (ram, 0x425b3c, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x425aac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x425aac | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x425aac | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x425aac | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x425aac | 12 |
| expr_25 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x425aac | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | call | 0x425ad4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_30 | StmtNode | assignment | 0x425ad4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x425ad4 | 16 |
| expr_33 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x425ad4 | 17 |
| expr_35 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x425ad4 | 18 |
| expr_37 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x425ad4 | 19 |
| expr_39 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | load | 0x425ae0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x425ae0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x425aec | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x425aec | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x425af0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_50 | StmtNode | assignment | 0x425af0 | 25 |
| expr_51 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x425af0 | 26 |
| expr_53 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x425af0 | 27 |
| expr_55 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x425af0 | 28 |
| expr_57 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x425af0 | 29 |
| expr_59 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | load | 0x425af8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x425af8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x425b00 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x425b00 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_68 | StmtNode | call | 0x425b04 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x425b04 | 35 |
| expr_71 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x425b04 | 36 |
| expr_73 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x425b04 | 37 |
| expr_75 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x425b04 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x425b04 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x425b0c | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x425b0c | 41 |
| expr_83 | ExprNode | None (ram, 0x425b3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x425b28 | 42 |
| expr_85 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000088, 8), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x425b28 | 43 |
| expr_87 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x74, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x425b28 | 44 |
| expr_89 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x425b28 | 45 |
| expr_91 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x425b28 | 46 |
| expr_93 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x425b28 | 47 |
| expr_95 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x425b28 | 48 |
| expr_97 | ExprNode | (unique, 0x10000088, 8) (const, 0x8371e0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x425b28 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a0, 8) (const, 0x8386aa, 8) | — | — |
| stmt_100 | StmtNode | load | 0x425b2c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x425b2c | 51 |
| expr_103 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x425b34 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x425b34 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_108 | StmtNode | call | 0x425b38 | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x425b38 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x425b38 | 56 |
| expr_113 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x425b38 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x425b38 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x7c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x425b38 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | call | 0x425b3c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x425b3c | 61 |
| expr_123 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x425b3c | 62 |
| expr_125 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x425b3c | 63 |
| expr_127 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x425b3c | 64 |
| expr_129 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x425b3c | 65 |
| expr_131 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x425b3c | 66 |
| expr_133 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x425b3c | 67 |
| expr_135 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x7e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x425b3c | 68 |
| expr_137 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (ram, 0x9bdcf0, 8), (ram, 0x9bdcf0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x425b3c | 69 |
| expr_139 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x425b3c | 70 |
| expr_141 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_142 | StmtNode | load | 0x425b44 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x425b44 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x425b4c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x425b4c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_150 | StmtNode | call | 0x425b50 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x425b50 | 76 |
| expr_153 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x87, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x425b50 | 77 |
| expr_155 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x87, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x425b50 | 78 |
| expr_157 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x87, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x425b50 | 79 |
| expr_159 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x87, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x425b50 | 80 |
| expr_161 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x87, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x425b64 | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x425b64 | 82 |
| expr_165 | ExprNode | (register, 0x4038, 8) (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x425b64 | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 4) (register, 0x4020, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x425b70 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x425b70 | 85 |
| expr_171 | ExprNode | (register, 0x40b0, 4) (register, 0x4028, 1) | — | — |
| stmt_172 | StmtNode | call | 0x425b88 | 86 |
| expr_173 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_174 | StmtNode | assignment | 0x425b88 | 87 |
| expr_175 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x425b88 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x9c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x425b88 | 89 |
| expr_179 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x9c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x425b88 | 90 |
| expr_181 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0x9c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x425b88 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x9c, 4) | — | — |
| stmt_184 | StmtNode | load | 0x425b8c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x425b8c | 93 |
| expr_187 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x425b98 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x425b98 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x425b9c | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x425b9c | 97 |
| expr_195 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x425b9c | 98 |
| expr_197 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x425b9c | 99 |
| expr_199 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xa5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x425b9c | 100 |
| expr_201 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0xa5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x425b9c | 101 |
| expr_203 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xa5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x425b9c | 102 |
| expr_205 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | load | 0x425ba0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x425ba0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x425ba8 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x425ba8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_214 | StmtNode | call | 0x425bac | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x425bac | 108 |
| expr_217 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xad, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x425bac | 109 |
| expr_219 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x425bac | 110 |
| expr_221 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xad, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x425bac | 111 |
| expr_223 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0xad, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x425bac | 112 |
| expr_225 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xad, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x425bb4 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x425bb4 | 114 |
| expr_229 | ExprNode | None (ram, 0x425bfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x425bd0 | 115 |
| expr_231 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000098, 8), (unique, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x425bd0 | 116 |
| expr_233 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xc7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x425bd0 | 117 |
| expr_235 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xc7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x425bd0 | 118 |
| expr_237 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xc7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x425bd0 | 119 |
| expr_239 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0xc7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x425bd0 | 120 |
| expr_241 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xc7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x425bd0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000098, 8) (const, 0x8371e0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x425bd0 | 122 |
| expr_245 | ExprNode | (unique, 0x100000a8, 8) (const, 0x8386aa, 8) | — | — |
| stmt_246 | StmtNode | load | 0x425bd4 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x425bd4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x425be4 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x425be4 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_254 | StmtNode | call | 0x425bf8 | 127 |
| expr_255 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | return | 0x425bf8 | 128 |
| expr_257 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x425bf8 | 129 |
| expr_259 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xf3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x425bf8 | 130 |
| expr_261 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x425bf8 | 131 |
| expr_263 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xf3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x425bf8 | 132 |
| expr_265 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x425bf8 | 133 |
| expr_267 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xf3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x425bf8 | 134 |
| expr_269 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x425bf8 | 135 |
| expr_271 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8), (const, 0xf3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x425bf8 | 136 |
| expr_273 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x425bf8 | 137 |
| expr_275 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xf3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x425bf8 | 138 |
| expr_277 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_278 | StmtNode | return | 0x425c14 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x425c14 | 140 |
| expr_281 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x425c14 | 141 |
| expr_283 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x425c14 | 142 |
| expr_285 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x425c14 | 143 |
| expr_287 | ExprNode | (ram, 0x9bdcf0, 8) (ram, 0x9bdcf0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x425c14 | 144 |
| expr_289 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425a94 | (register, 0x4098, 8) = int_zext((unique, 0x10000120, 4)) | (register, 0x4098, 8) | (unique, 0x10000120, 4) | inferred |
| 1 | 0x425a94 | (unique, 0x10000120, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000120, 4) | (register, 0x4018, 4) | inferred |
| 2 | 0x425a9c | (register, 0x40a0, 8) = int_zext((unique, 0x10000124, 4)) | (register, 0x40a0, 8) | (unique, 0x10000124, 4) | inferred |
| 3 | 0x425a9c | (unique, 0x10000124, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000124, 4) | (register, 0x4010, 4) | inferred |
| 4 | 0x425aa0 | (register, 0x40a8, 8) = int_zext((unique, 0x10000128, 4)) | (register, 0x40a8, 8) | (unique, 0x10000128, 4) | inferred |
| 5 | 0x425aa0 | (unique, 0x10000128, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000128, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x425aa8 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 7 | 0x425aa8 | if ((unique, 0x31400, 1)) goto (ram, 0x425b3c, 1) |  | (ram, 0x425b3c, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x425aac | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 9 | 0x425aac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x34, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x34, 4) | inferred |
| 10 | 0x425aac | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x34, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x34, 4) | inferred |
| 11 | 0x425aac | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x34, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x34, 4) | inferred |
| 12 | 0x425aac | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x34, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x34, 4) | inferred |
| 13 | 0x425aac | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x34, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x34, 4) | inferred |
| 14 | 0x425ad4 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 15 | 0x425ad4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x44, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x44, 4) | inferred |
| 16 | 0x425ad4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x44, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x44, 4) | inferred |
| 17 | 0x425ad4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x44, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x44, 4) | inferred |
| 18 | 0x425ad4 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x44, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x44, 4) | inferred |
| 19 | 0x425ad4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x44, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x44, 4) | inferred |
| 20 | 0x425ae0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 21 | 0x425ae0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x425aec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x425aec | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 24 | 0x425af0 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x425af0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x50, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x50, 4) | inferred |
| 26 | 0x425af0 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x50, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x50, 4) | inferred |
| 27 | 0x425af0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x50, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x50, 4) | inferred |
| 28 | 0x425af0 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x50, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x50, 4) | inferred |
| 29 | 0x425af0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x50, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x50, 4) | inferred |
| 30 | 0x425af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 31 | 0x425af8 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x425b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x425b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 34 | 0x425b04 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x425b04 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5a, 4) | inferred |
| 36 | 0x425b04 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x5a, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x5a, 4) | inferred |
| 37 | 0x425b04 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x5a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x5a, 4) | inferred |
| 38 | 0x425b04 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x5a, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x5a, 4) | inferred |
| 39 | 0x425b04 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x5a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x5a, 4) | inferred |
| 40 | 0x425b0c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 41 | 0x425b0c | if ((unique, 0x31500, 1)) goto (ram, 0x425b3c, 1) |  | (ram, 0x425b3c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x425b28 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000088, 8), (unique, 0x100000a0, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000088, 8), (uniq... | inferred |
| 43 | 0x425b28 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x74, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x74, 4) | inferred |
| 44 | 0x425b28 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x74, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x74, 4) | inferred |
| 45 | 0x425b28 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x74, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x74, 4) | inferred |
| 46 | 0x425b28 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x74, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x74, 4) | inferred |
| 47 | 0x425b28 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x74, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x74, 4) | inferred |
| 48 | 0x425b28 | (unique, 0x10000088, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000088, 8) | (const, 0x8371e0, 8) | inferred |
| 49 | 0x425b28 | (unique, 0x100000a0, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000a0, 8) | (const, 0x8386aa, 8) | inferred |
| 50 | 0x425b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 51 | 0x425b2c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x425b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x425b34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 54 | 0x425b38 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x425b38 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7c, 4) | inferred |
| 56 | 0x425b38 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7c, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7c, 4) | inferred |
| 57 | 0x425b38 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7c, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7c, 4) | inferred |
| 58 | 0x425b38 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x7c, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x7c, 4) | inferred |
| 59 | 0x425b38 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7c, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7c, 4) | inferred |
| 60 | 0x425b3c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 61 | 0x425b3c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7e, 4) | inferred |
| 62 | 0x425b3c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 63 | 0x425b3c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7e, 4) | inferred |
| 64 | 0x425b3c | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 65 | 0x425b3c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7e, 4) | inferred |
| 66 | 0x425b3c | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 67 | 0x425b3c | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x7e, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x7e, 4) | inferred |
| 68 | 0x425b3c | (ram, 0x9bdcf0, 8) = phi((ram, 0x9bdcf0, 8), (ram, 0x9bdcf0, 8), (ram, 0x9bdcf0, 8)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (ram, 0x9bdcf0, 8), (ram, 0x9bdcf0, 8) | inferred |
| 69 | 0x425b3c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7e, 4) | inferred |
| 70 | 0x425b3c | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 71 | 0x425b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 72 | 0x425b44 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x425b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x425b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 75 | 0x425b50 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x425b50 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x87, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x87, 4) | inferred |
| 77 | 0x425b50 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x87, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x87, 4) | inferred |
| 78 | 0x425b50 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x87, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x87, 4) | inferred |
| 79 | 0x425b50 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x87, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x87, 4) | inferred |
| 80 | 0x425b50 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x87, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x87, 4) | inferred |
| 81 | 0x425b64 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 82 | 0x425b64 | (register, 0x4038, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4038, 8) | (unique, 0x24300, 4) | inferred |
| 83 | 0x425b64 | (register, 0x40b8, 4) = int_zext((register, 0x4020, 1)) | (register, 0x40b8, 4) | (register, 0x4020, 1) | inferred |
| 84 | 0x425b70 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 85 | 0x425b70 | (register, 0x40b0, 4) = int_zext((register, 0x4028, 1)) | (register, 0x40b0, 4) | (register, 0x4028, 1) | inferred |
| 86 | 0x425b88 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdcf0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (register, 0x4098, 8), (register, 0x4038, 8), (unique, 0x24300, 4)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 87 | 0x425b88 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9c, 4) | inferred |
| 88 | 0x425b88 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x9c, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x9c, 4) | inferred |
| 89 | 0x425b88 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x9c, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x9c, 4) | inferred |
| 90 | 0x425b88 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0x9c, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0x9c, 4) | inferred |
| 91 | 0x425b88 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x9c, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x9c, 4) | inferred |
| 92 | 0x425b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 93 | 0x425b8c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x425b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x425b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 96 | 0x425b9c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000012c, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000012c, 8) | inferred |
| 97 | 0x425b9c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa5, 4) | inferred |
| 98 | 0x425b9c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa5, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa5, 4) | inferred |
| 99 | 0x425b9c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xa5, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xa5, 4) | inferred |
| 100 | 0x425b9c | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0xa5, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0xa5, 4) | inferred |
| 101 | 0x425b9c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xa5, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xa5, 4) | inferred |
| 102 | 0x425b9c | (unique, 0x1000012c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x425ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 104 | 0x425ba0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x425ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x425ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 107 | 0x425bac | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x425bac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xad, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xad, 4) | inferred |
| 109 | 0x425bac | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xad, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xad, 4) | inferred |
| 110 | 0x425bac | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xad, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xad, 4) | inferred |
| 111 | 0x425bac | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0xad, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0xad, 4) | inferred |
| 112 | 0x425bac | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xad, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xad, 4) | inferred |
| 113 | 0x425bb4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 114 | 0x425bb4 | if ((unique, 0x31500, 1)) goto (ram, 0x425bfc, 1) |  | (ram, 0x425bfc, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x425bd0 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000098, 8), (unique, 0x100000a8, 8), (const, 0x199, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000098, 8), (uniq... | inferred |
| 116 | 0x425bd0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc7, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc7, 4) | inferred |
| 117 | 0x425bd0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xc7, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xc7, 4) | inferred |
| 118 | 0x425bd0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xc7, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xc7, 4) | inferred |
| 119 | 0x425bd0 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0xc7, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0xc7, 4) | inferred |
| 120 | 0x425bd0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xc7, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xc7, 4) | inferred |
| 121 | 0x425bd0 | (unique, 0x10000098, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000098, 8) | (const, 0x8371e0, 8) | inferred |
| 122 | 0x425bd0 | (unique, 0x100000a8, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000a8, 8) | (const, 0x8386aa, 8) | inferred |
| 123 | 0x425bd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 124 | 0x425bd4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x425be4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x425be4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 127 | 0x425bf8 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x425bf8 | return  |  | (const, 0x1, 4) | inferred |
| 129 | 0x425bf8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xf3, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xf3, 4) | inferred |
| 130 | 0x425bf8 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 131 | 0x425bf8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xf3, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xf3, 4) | inferred |
| 132 | 0x425bf8 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 133 | 0x425bf8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xf3, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xf3, 4) | inferred |
| 134 | 0x425bf8 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 135 | 0x425bf8 | (ram, 0x9bdcf0, 8) = indirect((ram, 0x9bdcf0, 8), (const, 0xf3, 4)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8), (const, 0xf3, 4) | inferred |
| 136 | 0x425bf8 | (ram, 0x9bdcf0, 8) = copy((ram, 0x9bdcf0, 8)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8) | inferred |
| 137 | 0x425bf8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xf3, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xf3, 4) | inferred |
| 138 | 0x425bf8 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 139 | 0x425c14 | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x425c14 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 141 | 0x425c14 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 142 | 0x425c14 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 143 | 0x425c14 | (ram, 0x9bdcf0, 8) = copy((ram, 0x9bdcf0, 8)) | (ram, 0x9bdcf0, 8) | (ram, 0x9bdcf0, 8) | inferred |
| 144 | 0x425c14 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x425a68\n0x425aa8"]
    BB1["Block 1\n0x425aac\n0x425b0c"]
    BB2["Block 2\n0x425b10\n0x425b38"]
    BB3["Block 3\n0x425b3c\n0x425bb4"]
    BB4["Block 4\n0x425bfc\n0x425c14"]
    BB5["Block 5\n0x425bb8\n0x425bf8"]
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
| 0 | 0x425a68 | 0x425aa8 | 0 | 2 |
| 1 | 0x425aac | 0x425b0c | 1 | 2 |
| 2 | 0x425b10 | 0x425b38 | 1 | 1 |
| 3 | 0x425b3c | 0x425bb4 | 3 | 2 |
| 4 | 0x425bfc | 0x425c14 | 1 | 0 |
| 5 | 0x425bb8 | 0x425bf8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x425a68\n0x425aab"]
    BB1["Block 1\n0x425aac\n0x425b0f"]
    BB2["Block 2\n0x425b10\n0x425b3b"]
    BB3["Block 3\n0x425b3c\n0x425bb7"]
    BB4["Block 4\n0x425bb8\n0x425bfb"]
    BB5["Block 5\n0x425bfc\n0x425c17"]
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
| 0 | 0x425a68 | 0x425aab | 17 |
| 1 | 0x425aac | 0x425b0f | 25 |
| 2 | 0x425b10 | 0x425b3b | 11 |
| 3 | 0x425b3c | 0x425bb7 | 31 |
| 4 | 0x425bb8 | 0x425bfb | 17 |
| 5 | 0x425bfc | 0x425c17 | 7 |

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
| parameter | showFriends | bool |
| parameter | sortAscending | bool |
| parameter | lbName | char * |
| parameter | numResults | int |
| parameter | startIndex | int |
| parameter | queryID | int |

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
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_SubmitLeaderboardQuery["WarGameService_SubmitLeaderboardQuery"]
    LIB_GameServiceSubmitLeaderboardQuery_caller["LIB_GameServiceSubmitLeaderboardQuery"]
    LIB_GameServiceSubmitLeaderboardQuery_caller --> WarGameService_SubmitLeaderboardQuery
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_SubmitLeaderboardQuery -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_SubmitLeaderboardQuery -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_SubmitLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SubmitLeaderboardQuery --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_SubmitLeaderboardQuery -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_SubmitLeaderboardQuery --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_SubmitLeaderboardQuery -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarGameService_SubmitLeaderboardQuery --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_SubmitLeaderboardQuery -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_SubmitLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SubmitLeaderboardQuery --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_SubmitLeaderboardQuery -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_SubmitLeaderboardQuery --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_GameServiceSubmitLeaderboardQuery` | `—` | `0x425a5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x425aac` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x425ad4` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x425af0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425b04` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x425b28` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425b38` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x425b3c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425b50` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x425b88` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425b9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425bac` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x425bd0` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x425bf8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d678` | — | — | INDIRECTION | No | Yes |
| `0x8a2ae8` | — | — | DATA | No | Yes |
| `0x425a64` | LIB_GameServiceSubmitLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
