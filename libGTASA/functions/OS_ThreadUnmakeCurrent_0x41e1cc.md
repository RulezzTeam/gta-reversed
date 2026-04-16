# Function: `OS_ThreadUnmakeCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e1cc` |
| **Signature** | `void OS_ThreadUnmakeCurrent(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x41e1cc` .. `0x41e23b` |

## Function Metadata

**Comment:**

ANDMain.cpp:66
DWARF DIE: 23a477
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e1cc
 * Signature: void OS_ThreadUnmakeCurrent(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDMain.cpp:66
   DWARF DIE: 23a477
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ThreadUnmakeCurrent(void)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  char *pcVar2;
  
                    /* Begin: inline void NVEventEGLUnmakeCurrent(void)
                       Unresolved local var: JNIEnv.conflict * jniEnv@[???] */
  this = NVThreadGetCurrentJNIEnv();
  if (this == (JNIEnv_conflict *)0x0) {
LAB_0041e210:
    pcVar2 = "Error: No valid JNI env in UnMakeCurrent";
  }
  else {
    if (s_event_globalThiz == (jobject_conflict)0x0) goto LAB_0041e210;
    jVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_unMakeCurrent);
    if (jVar1 != '\0') goto LAB_0041e228;
    pcVar2 = "Error: UnMakeCurrent failed";
  }
  __android_log_print(3,"NVEvent",pcVar2);
LAB_0041e228:
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(AndroidEGLContext);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e1d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41e1d4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41e1d4` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41e1d4` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41e1d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x41e1d8` | **CBRANCH** | `` | `(ram, 0x41e210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41e1e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b60c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x41e1e4` | **CBRANCH** | `` | `(ram, 0x41e210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41e1f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 9 | `0x41e1f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41e1f0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41e1f0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41e1f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x41e1f8` | **CBRANCH** | `` | `(ram, 0x41e228, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x41e208` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83757d, 8)` | Direct copy/assignment of a value |
| 15 | `0x41e20c` | **BRANCH** | `` | `(ram, 0x41e220, 1)` | Unconditional jump to target address |
| 16 | `0x41e21c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837554, 8)` | Direct copy/assignment of a value |
| 17 | `0x41e220` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41e220` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x41e220` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x41e220` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x41e224` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000024, 8), (regist...` | Direct function call |
| 22 | `0x41e224` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41e224` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41e224` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41e224` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 26 | `0x41e228` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x41e228` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41e228` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41e238` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4e88, 8)` | Direct function call |
| 30 | `0x41e238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x41e238` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41e238` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 33 | `0x41e238` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41e238` | **COPY** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8)` | Direct copy/assignment of a value |
| 35 | `0x41e238` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41e238` | **COPY** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 1) | ? | — | 20 | 23 | 3 |
| this | (register, 0x4000, 8) | ? | — | 8 | 20 | 12 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 37 | 150 | 113 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 73 | 150 | 77 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 46 | 150 | 104 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4010, 8) | 0x41e220 | CALL@0x41e224 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e1cc | — |
| block_1 | BlockNode | B1 | 0x41e1dc | — |
| block_2 | BlockNode | B2 | 0x41e210 | — |
| block_3 | BlockNode | B3 | 0x41e1e8 | — |
| block_4 | BlockNode | B4 | 0x41e1fc | — |
| block_5 | BlockNode | B5 | 0x41e220 | — |
| block_6 | BlockNode | B6 | 0x41e228 | — |
| stmt_0 | StmtNode | call | 0x41e1d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e1d4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e1d4 | 2 |
| expr_5 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41e1d4 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41e1d8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x41e1d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x41e210, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41e1e4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b60c0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x41e1e4 | 7 |
| expr_15 | ExprNode | None (ram, 0x41e210, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x41e1f0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_18 | StmtNode | assignment | 0x41e1f0 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41e1f0 | 10 |
| expr_21 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41e1f0 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41e1f8 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x41e1f8 | 13 |
| expr_27 | ExprNode | None (ram, 0x41e228, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x41e208 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (const, 0x83757d, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x41e20c | 15 |
| expr_31 | ExprNode | None (ram, 0x41e220, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x41e21c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (const, 0x837554, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41e220 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41e220 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41e220 | 19 |
| expr_39 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e220 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | — | — |
| stmt_42 | StmtNode | call | 0x41e224 | 21 |
| expr_43 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000024, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x41e224 | 22 |
| expr_45 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41e224 | 23 |
| expr_47 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e224 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41e224 | 25 |
| expr_51 | ExprNode | (unique, 0x10000024, 8) (const, 0x83740c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41e228 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41e228 | 27 |
| expr_55 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41e228 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | — | — |
| stmt_58 | StmtNode | call | 0x41e238 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4e88, 8) | — | — |
| stmt_60 | StmtNode | return | 0x41e238 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41e238 | 31 |
| expr_63 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41e238 | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41e238 | 33 |
| expr_67 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41e238 | 34 |
| expr_69 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41e238 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41e238 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e1d4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41e1d4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x41e1d4 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x8, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x8, 4) | inferred |
| 3 | 0x41e1d4 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x8, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x8, 4) | inferred |
| 4 | 0x41e1d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x41e1d8 | if ((unique, 0x31600, 1)) goto (ram, 0x41e210, 1) |  | (ram, 0x41e210, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x41e1e4 | (unique, 0x31600, 1) = int_equal((ram, 0x9b60c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b60c0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x41e1e4 | if ((unique, 0x31600, 1)) goto (ram, 0x41e210, 1) |  | (ram, 0x41e210, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x41e1f0 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b79c0, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 9 | 0x41e1f0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x14, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x14, 4) | inferred |
| 10 | 0x41e1f0 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x14, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x14, 4) | inferred |
| 11 | 0x41e1f0 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x14, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x14, 4) | inferred |
| 12 | 0x41e1f8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 13 | 0x41e1f8 | if ((unique, 0x31300, 1)) goto (ram, 0x41e228, 1) |  | (ram, 0x41e228, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x41e208 | (unique, 0x23700, 8) = copy((const, 0x83757d, 8)) | (unique, 0x23700, 8) | (const, 0x83757d, 8) | inferred |
| 15 | 0x41e20c | branch((ram, 0x41e220, 1)) |  | (ram, 0x41e220, 1) | inferred |
| 16 | 0x41e21c | (unique, 0x23700, 8) = copy((const, 0x837554, 8)) | (unique, 0x23700, 8) | (const, 0x837554, 8) | inferred |
| 17 | 0x41e220 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x41e220 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 19 | 0x41e220 | (ram, 0x9b79c0, 8) = phi((ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8) | inferred |
| 20 | 0x41e220 | (ram, 0x9b4e88, 8) = phi((ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | inferred |
| 21 | 0x41e224 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000024, 8), (register, 0x4010, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000024, 8), (regi... | inferred |
| 22 | 0x41e224 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2e, 4) | inferred |
| 23 | 0x41e224 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x2e, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x2e, 4) | inferred |
| 24 | 0x41e224 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x2e, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x2e, 4) | inferred |
| 25 | 0x41e224 | (unique, 0x10000024, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000024, 8) | (const, 0x83740c, 8) | inferred |
| 26 | 0x41e228 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 27 | 0x41e228 | (ram, 0x9b79c0, 8) = phi((ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8) | inferred |
| 28 | 0x41e228 | (ram, 0x9b4e88, 8) = phi((ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | inferred |
| 29 | 0x41e238 | (ram, 0x31c990, 8)((ram, 0x9b4e88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4e88, 8) | inferred |
| 30 | 0x41e238 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x41e238 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 32 | 0x41e238 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 33 | 0x41e238 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x3b, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x3b, 4) | inferred |
| 34 | 0x41e238 | (ram, 0x9b79c0, 8) = copy((ram, 0x9b79c0, 8)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8) | inferred |
| 35 | 0x41e238 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x3b, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x3b, 4) | inferred |
| 36 | 0x41e238 | (ram, 0x9b4e88, 8) = copy((ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41e1cc\n0x41e1d8"]
    BB1["Block 1\n0x41e1dc\n0x41e1e4"]
    BB2["Block 2\n0x41e210\n0x41e21c"]
    BB3["Block 3\n0x41e1e8\n0x41e1f8"]
    BB4["Block 4\n0x41e1fc\n0x41e20c"]
    BB5["Block 5\n0x41e220\n0x41e224"]
    BB6["Block 6\n0x41e228\n0x41e238"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e1cc | 0x41e1d8 | 0 | 2 |
| 1 | 0x41e1dc | 0x41e1e4 | 1 | 2 |
| 2 | 0x41e210 | 0x41e21c | 2 | 1 |
| 3 | 0x41e1e8 | 0x41e1f8 | 1 | 2 |
| 4 | 0x41e1fc | 0x41e20c | 1 | 1 |
| 5 | 0x41e220 | 0x41e224 | 2 | 1 |
| 6 | 0x41e228 | 0x41e238 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41e1cc\n0x41e1db"]
    BB1["Block 1\n0x41e1dc\n0x41e1e7"]
    BB2["Block 2\n0x41e1e8\n0x41e1fb"]
    BB3["Block 3\n0x41e1fc\n0x41e20f"]
    BB4["Block 4\n0x41e210\n0x41e21f"]
    BB5["Block 5\n0x41e220\n0x41e227"]
    BB6["Block 6\n0x41e228\n0x41e23b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e1cc | 0x41e1db | 4 |
| 1 | 0x41e1dc | 0x41e1e7 | 3 |
| 2 | 0x41e1e8 | 0x41e1fb | 5 |
| 3 | 0x41e1fc | 0x41e20f | 5 |
| 4 | 0x41e210 | 0x41e21f | 4 |
| 5 | 0x41e220 | 0x41e227 | 2 |
| 6 | 0x41e228 | 0x41e23b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadUnmakeCurrent["OS_ThreadUnmakeCurrent"]
    OS_ThreadUnmakeCurrent_caller["OS_ThreadUnmakeCurrent"]
    OS_ThreadUnmakeCurrent_caller --> OS_ThreadUnmakeCurrent
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ThreadUnmakeCurrent -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_ThreadUnmakeCurrent -->|"call"| CallBooleanMethod_callee
    __android_log_print_callee["__android_log_print"]
    OS_ThreadUnmakeCurrent -->|"call"| __android_log_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    OS_ThreadUnmakeCurrent -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadUnmakeCurrent` | `—` | `0x3244a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41e1d4` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41e1f0` | No | Yes | CallBooleanMethod |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41e224` | No | Yes | __android_log_print |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41e238` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943300` | — | — | DATA | No | Yes |
| `0x3244ac` | OS_ThreadUnmakeCurrent | — | COMPUTED_CALL | Yes | Yes |
| `0x86d090` | — | — | INDIRECTION | No | Yes |
| `0x8a1290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_ThreadUnmakeCurrent | — | WRITE | Yes | Yes |
