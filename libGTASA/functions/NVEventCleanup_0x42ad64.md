# Function: `NVEventCleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ad64` |
| **Signature** | `void NVEventCleanup(JNIEnv.conflict * env)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x42ad64` .. `0x42ae17` |

## Function Metadata

**Comment:**

nv_event.cpp:856
DWARF DIE: 249c68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ad64
 * Signature: void NVEventCleanup(JNIEnv.conflict * env)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: pthread_cond_broadcast @ 0x3302b0 | <EXTERNAL>
 * CALLEE: pthread_cond_destroy @ 0x31e690 | <EXTERNAL>
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:856
   DWARF DIE: 249c68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVEventCleanup(JNIEnv_conflict *env)

{
  JNIEnv_conflict *pJVar1;
  
                    /* Begin: inline void NVEventShutdown(void)
                       Unresolved local var: JNIEnv.conflict * jniEnv@[???] */
  pJVar1 = NVThreadGetCurrentJNIEnv();
  if ((pJVar1 == (JNIEnv_conflict *)0x0) || (s_event_globalThiz == (jobject_conflict)0x0)) {
    __android_log_print(3,"NVEvent","Error: DestroyingRegisteredObjectInstance no TLS data!");
  }
                    /* Begin: inline void DeleteGlobalRef(_JNIEnv * this, jobject.conflict
                       globalRef) */
  (*pJVar1->functions->DeleteGlobalRef)(pJVar1,s_event_globalThiz);
  s_event_globalThiz = (jobject_conflict)0x0;
  __android_log_print(3,"NVEvent","Released global thiz!");
  pthread_mutex_destroy((pthread_mutex_t *)&s_eventQueue.m_mutex);
                    /* Begin: inline void unlockAll(NVEventSem * sem) */
  s_eventQueue.m_nativeSync.m_block = false;
  pthread_cond_broadcast((pthread_cond_t *)&s_eventQueue.m_nativeSync);
                    /* Begin: inline void unlockAll(NVEventSem * sem) */
  s_eventQueue.m_javaSync.m_block = false;
  pthread_cond_broadcast((pthread_cond_t *)&s_eventQueue.m_javaSync);
                    /* Begin: inline void syncDestroy(NVEventSync * sync) */
  pthread_cond_destroy((pthread_cond_t *)&s_eventQueue.m_nativeSync);
                    /* Begin: inline void syncDestroy(NVEventSync * sync) */
  pthread_cond_destroy((pthread_cond_t *)&s_eventQueue.m_javaSync);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ad70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x42ad70` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42ad70` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x42ad70` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x42ad7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x42ad7c` | **CBRANCH** | `` | `(ram, 0x42ad88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x42ad84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b60c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x42ad84` | **CBRANCH** | `` | `(ram, 0x42ada4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x42ad9c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000052, 8), (unique...` | Direct function call |
| 9 | `0x42ad9c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42ad9c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42ad9c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42ad9c` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 13 | `0x42ad9c` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x838dc8, 8)` | Direct copy/assignment of a value |
| 14 | `0x42ada4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 15 | `0x42ada4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x42ada4` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x42ada4` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x42ada4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x42adac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x42adac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x42adb0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x42adb0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42adb0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42adb0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x42adc8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x42adcc` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000005a, 8), (unique...` | Direct function call |
| 27 | `0x42adcc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42adcc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x42adcc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x42adcc` | **COPY** | `(unique, 0x1000005a, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 31 | `0x42adcc` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x838dff, 8)` | Direct copy/assignment of a value |
| 32 | `0x42addc` | **CALL** | `` | `(ram, 0x32f860, 8), (unique, 0x100000fa, 8)` | Direct function call |
| 33 | `0x42addc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x42addc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x42addc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x42addc` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x42addc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x42addc` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 39 | `0x42ade8` | **COPY** | `(ram, 0x9b6168, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x42adec` | **CALL** | `` | `(ram, 0x3302b0, 8), (unique, 0x10000102, 8)` | Direct function call |
| 41 | `0x42adec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x42adec` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x42adec` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x42adec` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x42adec` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x42adec` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 47 | `0x42adf0` | **COPY** | `(ram, 0x9b619c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x42adfc` | **CALL** | `` | `(ram, 0x3302b0, 8), (unique, 0x1000010a, 8)` | Direct function call |
| 49 | `0x42adfc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x42adfc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x42adfc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x42adfc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x42adfc` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x42adfc` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 55 | `0x42ae04` | **CALL** | `` | `(ram, 0x31e690, 8), (unique, 0x10000112, 8)` | Direct function call |
| 56 | `0x42ae04` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x42ae04` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x42ae04` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x42ae04` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x42ae04` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x42ae04` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 62 | `0x42ae14` | **CALL** | `` | `(ram, 0x31e690, 8), (unique, 0x1000011a, 8)` | Direct function call |
| 63 | `0x42ae14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x42ae14` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x42ae14` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 66 | `0x42ae14` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x42ae14` | **COPY** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1)` | Direct copy/assignment of a value |
| 68 | `0x42ae14` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x42ae14` | **COPY** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1)` | Direct copy/assignment of a value |
| 70 | `0x42ae14` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x42ae14` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x42ae14` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | — | — | — |
| pJVar1 | (register, 0x4000, 8) | ? | — | 20 | 375 | 355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ad64 | — |
| block_1 | BlockNode | B1 | 0x42ad80 | — |
| block_2 | BlockNode | B2 | 0x42ad88 | — |
| block_3 | BlockNode | B3 | 0x42ada4 | — |
| stmt_0 | StmtNode | call | 0x42ad70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42ad70 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42ad70 | 2 |
| expr_5 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42ad70 | 3 |
| expr_7 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42ad7c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x42ad7c | 5 |
| expr_11 | ExprNode | None (ram, 0x42ad88, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x42ad84 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b60c0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x42ad84 | 7 |
| expr_15 | ExprNode | None (ram, 0x42ada4, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x42ad9c | 8 |
| expr_17 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000052, 8), (unique, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x42ad9c | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42ad9c | 10 |
| expr_21 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42ad9c | 11 |
| expr_23 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42ad9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (const, 0x83740c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x42ad9c | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (const, 0x838dc8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x42ada4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x42ada4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x42ada4 | 16 |
| expr_33 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x42ada4 | 17 |
| expr_35 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (ram, 0x9b619c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x42ada4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x42adac | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42adac | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x42adb0 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x42adb0 | 22 |
| expr_45 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42adb0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42adb0 | 24 |
| expr_49 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42adc8 | 25 |
| expr_51 | ExprNode | (ram, 0x9b60c0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x42adcc | 26 |
| expr_53 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000005a, 8), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x42adcc | 27 |
| expr_55 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42adcc | 28 |
| expr_57 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x42adcc | 29 |
| expr_59 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42adcc | 30 |
| expr_61 | ExprNode | (unique, 0x1000005a, 8) (const, 0x83740c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42adcc | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (const, 0x838dff, 8) | — | — |
| stmt_64 | StmtNode | call | 0x42addc | 32 |
| expr_65 | ExprNode | None (ram, 0x32f860, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42addc | 33 |
| expr_67 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x64, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x42addc | 34 |
| expr_69 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x64, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42addc | 35 |
| expr_71 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x64, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42addc | 36 |
| expr_73 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42addc | 37 |
| expr_75 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x42addc | 38 |
| expr_77 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x42ade8 | 39 |
| expr_79 | ExprNode | (ram, 0x9b6168, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | call | 0x42adec | 40 |
| expr_81 | ExprNode | None (ram, 0x3302b0, 8), (unique, 0x10000102, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x42adec | 41 |
| expr_83 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x72, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42adec | 42 |
| expr_85 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x72, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x42adec | 43 |
| expr_87 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x72, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x42adec | 44 |
| expr_89 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42adec | 45 |
| expr_91 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42adec | 46 |
| expr_93 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42adf0 | 47 |
| expr_95 | ExprNode | (ram, 0x9b619c, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x42adfc | 48 |
| expr_97 | ExprNode | None (ram, 0x3302b0, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x42adfc | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x42adfc | 50 |
| expr_101 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x42adfc | 51 |
| expr_103 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x80, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x42adfc | 52 |
| expr_105 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x42adfc | 53 |
| expr_107 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x64, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x42adfc | 54 |
| expr_109 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_110 | StmtNode | call | 0x42ae04 | 55 |
| expr_111 | ExprNode | None (ram, 0x31e690, 8), (unique, 0x10000112, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x42ae04 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x83, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42ae04 | 57 |
| expr_115 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x42ae04 | 58 |
| expr_117 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x83, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x42ae04 | 59 |
| expr_119 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x42ae04 | 60 |
| expr_121 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x42ae04 | 61 |
| expr_123 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_124 | StmtNode | call | 0x42ae14 | 62 |
| expr_125 | ExprNode | None (ram, 0x31e690, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_126 | StmtNode | return | 0x42ae14 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x42ae14 | 64 |
| expr_129 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x42ae14 | 65 |
| expr_131 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x42ae14 | 66 |
| expr_133 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x92, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x42ae14 | 67 |
| expr_135 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x42ae14 | 68 |
| expr_137 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x42ae14 | 69 |
| expr_139 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x42ae14 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x42ae14 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x64, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x42ae14 | 72 |
| expr_145 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000ba, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ad70 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x42ad70 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x14, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x14, 4) | inferred |
| 2 | 0x42ad70 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x14, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x14, 4) | inferred |
| 3 | 0x42ad70 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x14, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x14, 4) | inferred |
| 4 | 0x42ad7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x42ad7c | if ((unique, 0x31600, 1)) goto (ram, 0x42ad88, 1) |  | (ram, 0x42ad88, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x42ad84 | (unique, 0x31400, 1) = int_equal((ram, 0x9b60c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b60c0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x42ad84 | if ((unique, 0x31400, 1)) goto (ram, 0x42ada4, 1) |  | (ram, 0x42ada4, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x42ad9c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000052, 8), (unique, 0x10000062, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000052, 8), (uniq... | inferred |
| 9 | 0x42ad9c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x31, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x31, 4) | inferred |
| 10 | 0x42ad9c | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x31, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x31, 4) | inferred |
| 11 | 0x42ad9c | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x31, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x31, 4) | inferred |
| 12 | 0x42ad9c | (unique, 0x10000052, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000052, 8) | (const, 0x83740c, 8) | inferred |
| 13 | 0x42ad9c | (unique, 0x10000062, 8) = copy((const, 0x838dc8, 8)) | (unique, 0x10000062, 8) | (const, 0x838dc8, 8) | inferred |
| 14 | 0x42ada4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 15 | 0x42ada4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 16 | 0x42ada4 | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 17 | 0x42ada4 | (ram, 0x9b619c, 1) = phi((ram, 0x9b619c, 1), (ram, 0x9b619c, 1)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (ram, 0x9b619c, 1) | inferred |
| 18 | 0x42ada4 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x42adac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x42adac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 21 | 0x42adb0 | (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8) | inferred |
| 22 | 0x42adb0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x42adb0 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x3b, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x3b, 4) | inferred |
| 24 | 0x42adb0 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x3b, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x3b, 4) | inferred |
| 25 | 0x42adc8 | (ram, 0x9b60c0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b60c0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x42adcc | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000005a, 8), (unique, 0x1000006a, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000005a, 8), (uniq... | inferred |
| 27 | 0x42adcc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x53, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x53, 4) | inferred |
| 28 | 0x42adcc | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x53, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x53, 4) | inferred |
| 29 | 0x42adcc | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x53, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x53, 4) | inferred |
| 30 | 0x42adcc | (unique, 0x1000005a, 8) = copy((const, 0x83740c, 8)) | (unique, 0x1000005a, 8) | (const, 0x83740c, 8) | inferred |
| 31 | 0x42adcc | (unique, 0x1000006a, 8) = copy((const, 0x838dff, 8)) | (unique, 0x1000006a, 8) | (const, 0x838dff, 8) | inferred |
| 32 | 0x42addc | (ram, 0x32f860, 8)((unique, 0x100000fa, 8)) |  | (ram, 0x32f860, 8), (unique, 0x100000fa, 8) | inferred |
| 33 | 0x42addc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x64, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x64, 4) | inferred |
| 34 | 0x42addc | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x64, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x64, 4) | inferred |
| 35 | 0x42addc | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x64, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x64, 4) | inferred |
| 36 | 0x42addc | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 37 | 0x42addc | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 38 | 0x42addc | (unique, 0x100000fa, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000007a, 8) | inferred |
| 39 | 0x42ade8 | (ram, 0x9b6168, 1) = copy((const, 0x0, 1)) | (ram, 0x9b6168, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x42adec | (ram, 0x3302b0, 8)((unique, 0x10000102, 8)) |  | (ram, 0x3302b0, 8), (unique, 0x10000102, 8) | inferred |
| 41 | 0x42adec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x72, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x72, 4) | inferred |
| 42 | 0x42adec | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x72, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x72, 4) | inferred |
| 43 | 0x42adec | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x72, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x72, 4) | inferred |
| 44 | 0x42adec | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 45 | 0x42adec | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x30, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x30, 8) | inferred |
| 46 | 0x42adec | (unique, 0x10000102, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000008a, 8) | inferred |
| 47 | 0x42adf0 | (ram, 0x9b619c, 1) = copy((const, 0x0, 1)) | (ram, 0x9b619c, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x42adfc | (ram, 0x3302b0, 8)((unique, 0x1000010a, 8)) |  | (ram, 0x3302b0, 8), (unique, 0x1000010a, 8) | inferred |
| 49 | 0x42adfc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x80, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x80, 4) | inferred |
| 50 | 0x42adfc | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x80, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x80, 4) | inferred |
| 51 | 0x42adfc | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x80, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x80, 4) | inferred |
| 52 | 0x42adfc | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 53 | 0x42adfc | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x64, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x64, 8) | inferred |
| 54 | 0x42adfc | (unique, 0x1000010a, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000aa, 8) | inferred |
| 55 | 0x42ae04 | (ram, 0x31e690, 8)((unique, 0x10000112, 8)) |  | (ram, 0x31e690, 8), (unique, 0x10000112, 8) | inferred |
| 56 | 0x42ae04 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x83, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x83, 4) | inferred |
| 57 | 0x42ae04 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x83, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x83, 4) | inferred |
| 58 | 0x42ae04 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x83, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x83, 4) | inferred |
| 59 | 0x42ae04 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 60 | 0x42ae04 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x30, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x30, 8) | inferred |
| 61 | 0x42ae04 | (unique, 0x10000112, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000009a, 8) | inferred |
| 62 | 0x42ae14 | (ram, 0x31e690, 8)((unique, 0x1000011a, 8)) |  | (ram, 0x31e690, 8), (unique, 0x1000011a, 8) | inferred |
| 63 | 0x42ae14 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x42ae14 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x92, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x92, 4) | inferred |
| 65 | 0x42ae14 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 66 | 0x42ae14 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x92, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x92, 4) | inferred |
| 67 | 0x42ae14 | (ram, 0x9b6168, 1) = copy((ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1) | inferred |
| 68 | 0x42ae14 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x92, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x92, 4) | inferred |
| 69 | 0x42ae14 | (ram, 0x9b619c, 1) = copy((ram, 0x9b619c, 1)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1) | inferred |
| 70 | 0x42ae14 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 71 | 0x42ae14 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x64, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x64, 8) | inferred |
| 72 | 0x42ae14 | (unique, 0x1000011a, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000ba, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42ad64\n0x42ad7c"]
    BB1["Block 1\n0x42ad80\n0x42ad84"]
    BB2["Block 2\n0x42ad88\n0x42ada0"]
    BB3["Block 3\n0x42ada4\n0x42ae14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ad64 | 0x42ad7c | 0 | 2 |
| 1 | 0x42ad80 | 0x42ad84 | 1 | 2 |
| 2 | 0x42ad88 | 0x42ada0 | 2 | 1 |
| 3 | 0x42ada4 | 0x42ae14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42ad64\n0x42ad7f"]
    BB1["Block 1\n0x42ad80\n0x42ad87"]
    BB2["Block 2\n0x42ad88\n0x42ada3"]
    BB3["Block 3\n0x42ada4\n0x42ae17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ad64 | 0x42ad7f | 7 |
| 1 | 0x42ad80 | 0x42ad87 | 2 |
| 2 | 0x42ad88 | 0x42ada3 | 7 |
| 3 | 0x42ada4 | 0x42ae17 | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x32f860, 8) |
| call_arg | callee: (ram, 0x3302b0, 8) |
| call_arg | callee: (ram, 0x3302b0, 8) |
| call_arg | callee: (ram, 0x31e690, 8) |
| call_arg | callee: (ram, 0x31e690, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVEventCleanup["NVEventCleanup"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventCleanup -->|"call"| NVThreadGetCurrentJNIEnv_callee
    __android_log_print_callee["__android_log_print"]
    NVEventCleanup -->|"call"| __android_log_print_callee
    None_callee[""]
    NVEventCleanup --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    NVEventCleanup -->|"call"| __android_log_print_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    NVEventCleanup -->|"call"| pthread_mutex_destroy_callee
    pthread_cond_broadcast_callee["pthread_cond_broadcast"]
    NVEventCleanup -->|"call"| pthread_cond_broadcast_callee
    pthread_cond_broadcast_callee["pthread_cond_broadcast"]
    NVEventCleanup -->|"call"| pthread_cond_broadcast_callee
    pthread_cond_destroy_callee["pthread_cond_destroy"]
    NVEventCleanup -->|"call"| pthread_cond_destroy_callee
    pthread_cond_destroy_callee["pthread_cond_destroy"]
    NVEventCleanup -->|"call"| pthread_cond_destroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42ad70` | No | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42ad9c` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42adb0` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42adcc` | No | Yes | __android_log_print |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x42addc` | No | Yes | pthread_mutex_destroy |
| `pthread_cond_broadcast` | `<EXTERNAL>` | `0x3302b0` | `0x42adec` | No | Yes | pthread_cond_broadcast |
| `pthread_cond_broadcast` | `<EXTERNAL>` | `0x3302b0` | `0x42adfc` | No | Yes | pthread_cond_broadcast |
| `pthread_cond_destroy` | `<EXTERNAL>` | `0x31e690` | `0x42ae04` | No | Yes | pthread_cond_destroy |
| `pthread_cond_destroy` | `<EXTERNAL>` | `0x31e690` | `0x42ae14` | No | Yes | pthread_cond_destroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d888` | — | — | INDIRECTION | No | Yes |
| `0x8a3468` | — | — | DATA | No | Yes |
| `0x924c88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NVEventCleanup | — | WRITE | Yes | Yes |
