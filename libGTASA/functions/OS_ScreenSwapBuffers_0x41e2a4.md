# Function: `OS_ScreenSwapBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e2a4` |
| **Signature** | `void OS_ScreenSwapBuffers(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x41e2a4` .. `0x41e31f` |

## Function Metadata

**Comment:**

ANDMain.cpp:72
DWARF DIE: 23a51a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e2a4
 * Signature: void OS_ScreenSwapBuffers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: LIB_InputUpdate @ 0x41e388 | (global)
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDMain.cpp:72
   DWARF DIE: 23a51a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ScreenSwapBuffers(void)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  char *pcVar2;
  
  AND_bufferSwaps = AND_bufferSwaps + 1;
                    /* Begin: inline void NVEventEGLSwapBuffers(void)
                       Unresolved local var: JNIEnv.conflict * jniEnv@[???] */
  this = NVThreadGetCurrentJNIEnv();
  if (this == (JNIEnv_conflict *)0x0) {
LAB_0041e2fc:
    pcVar2 = "Error: No valid JNI env in SwapBuffers";
  }
  else {
    if (s_event_globalThiz == (jobject_conflict)0x0) goto LAB_0041e2fc;
    jVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_swap);
    if (jVar1 != '\0') goto LAB_0041e314;
    pcVar2 = "Error: SwapBuffers failed";
  }
  __android_log_print(3,"NVEvent",pcVar2);
LAB_0041e314:
  LIB_InputUpdate(0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e2b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4e78, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x41e2c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 2 | `0x41e2c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41e2c0` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41e2c0` | **INDIRECT** | `(ram, 0x9b4e78, 4)` | `(unique, 0x22f00, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41e2c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x41e2c4` | **CBRANCH** | `` | `(ram, 0x41e2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41e2d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b60c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x41e2d0` | **CBRANCH** | `` | `(ram, 0x41e2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x41e2dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 10 | `0x41e2dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41e2dc` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41e2dc` | **INDIRECT** | `(ram, 0x9b4e78, 4)` | `(ram, 0x9b4e78, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41e2e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x41e2e4` | **CBRANCH** | `` | `(ram, 0x41e314, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x41e2f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8375c0, 8)` | Direct copy/assignment of a value |
| 16 | `0x41e2f8` | **BRANCH** | `` | `(ram, 0x41e30c, 1)` | Unconditional jump to target address |
| 17 | `0x41e308` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837599, 8)` | Direct copy/assignment of a value |
| 18 | `0x41e30c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x41e30c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x41e30c` | **MULTIEQUAL** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x41e30c` | **MULTIEQUAL** | `(ram, 0x9b4e78, 4)` | `(ram, 0x9b4e78, 4), (ram, 0x9b4e78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x41e310` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000024, 8), (regist...` | Direct function call |
| 23 | `0x41e310` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41e310` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41e310` | **INDIRECT** | `(ram, 0x9b4e78, 4)` | `(ram, 0x9b4e78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41e310` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 27 | `0x41e314` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41e314` | **MULTIEQUAL** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41e314` | **MULTIEQUAL** | `(ram, 0x9b4e78, 4)` | `(ram, 0x9b4e78, 4), (ram, 0x9b4e78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41e31c` | **CALL** | `` | `(ram, 0x41e388, 8), (const, 0x0, 4)` | Direct function call |
| 31 | `0x41e31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x41e31c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41e31c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 34 | `0x41e31c` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41e31c` | **COPY** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8)` | Direct copy/assignment of a value |
| 36 | `0x41e31c` | **INDIRECT** | `(ram, 0x9b4e78, 4)` | `(ram, 0x9b4e78, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41e31c` | **COPY** | `(ram, 0x9b4e78, 4)` | `(ram, 0x9b4e78, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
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
| jVar1 | (register, 0x4000, 1) | ? | — | 35 | 38 | 3 |
| this | (register, 0x4000, 8) | ? | — | 23 | 35 | 12 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 52 | 159 | 107 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 85 | 159 | 74 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 61 | 159 | 98 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4010, 8) | 0x41e30c | CALL@0x41e310 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e2a4 | — |
| block_1 | BlockNode | B1 | 0x41e2c8 | — |
| block_2 | BlockNode | B2 | 0x41e2fc | — |
| block_3 | BlockNode | B3 | 0x41e2d4 | — |
| block_4 | BlockNode | B4 | 0x41e2e8 | — |
| block_5 | BlockNode | B5 | 0x41e30c | — |
| block_6 | BlockNode | B6 | 0x41e314 | — |
| stmt_0 | StmtNode | assignment | 0x41e2b8 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4e78, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | call | 0x41e2c0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e2c0 | 2 |
| expr_5 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41e2c0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41e2c0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4e78, 4) (unique, 0x22f00, 4), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41e2c4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x41e2c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x41e2fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x41e2d0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b60c0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x41e2d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x41e2fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x41e2dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_20 | StmtNode | assignment | 0x41e2dc | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41e2dc | 11 |
| expr_23 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41e2dc | 12 |
| expr_25 | ExprNode | (ram, 0x9b4e78, 4) (ram, 0x9b4e78, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41e2e4 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x41e2e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x41e314, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x41e2f4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (const, 0x8375c0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x41e2f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x41e30c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x41e308 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (const, 0x837599, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41e30c | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41e30c | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e30c | 20 |
| expr_41 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41e30c | 21 |
| expr_43 | ExprNode | (ram, 0x9b4e78, 4) (ram, 0x9b4e78, 4), (ram, 0x9b4e78, 4) | — | — |
| stmt_44 | StmtNode | call | 0x41e310 | 22 |
| expr_45 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000024, 8), (register,... | — | — |
| stmt_46 | StmtNode | assignment | 0x41e310 | 23 |
| expr_47 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e310 | 24 |
| expr_49 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41e310 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4e78, 4) (ram, 0x9b4e78, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41e310 | 26 |
| expr_53 | ExprNode | (unique, 0x10000024, 8) (const, 0x83740c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41e314 | 27 |
| expr_55 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41e314 | 28 |
| expr_57 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41e314 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4e78, 4) (ram, 0x9b4e78, 4), (ram, 0x9b4e78, 4) | — | — |
| stmt_60 | StmtNode | call | 0x41e31c | 30 |
| expr_61 | ExprNode | None (ram, 0x41e388, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | return | 0x41e31c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41e31c | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41e31c | 33 |
| expr_67 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41e31c | 34 |
| expr_69 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41e31c | 35 |
| expr_71 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41e31c | 36 |
| expr_73 | ExprNode | (ram, 0x9b4e78, 4) (ram, 0x9b4e78, 4), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41e31c | 37 |
| expr_75 | ExprNode | (ram, 0x9b4e78, 4) (ram, 0x9b4e78, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e2b8 | (unique, 0x22f00, 4) = (ram, 0x9b4e78, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4e78, 4), (const, 0x1, 4) | exact |
| 1 | 0x41e2c0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 2 | 0x41e2c0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x17, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x17, 4) | inferred |
| 3 | 0x41e2c0 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x17, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x17, 4) | inferred |
| 4 | 0x41e2c0 | (ram, 0x9b4e78, 4) = indirect((unique, 0x22f00, 4), (const, 0x17, 4)) | (ram, 0x9b4e78, 4) | (unique, 0x22f00, 4), (const, 0x17, 4) | inferred |
| 5 | 0x41e2c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x41e2c4 | if ((unique, 0x31600, 1)) goto (ram, 0x41e2fc, 1) |  | (ram, 0x41e2fc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x41e2d0 | (unique, 0x31600, 1) = int_equal((ram, 0x9b60c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b60c0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x41e2d0 | if ((unique, 0x31600, 1)) goto (ram, 0x41e2fc, 1) |  | (ram, 0x41e2fc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x41e2dc | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b79c8, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 10 | 0x41e2dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x23, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x23, 4) | inferred |
| 11 | 0x41e2dc | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x23, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x23, 4) | inferred |
| 12 | 0x41e2dc | (ram, 0x9b4e78, 4) = indirect((ram, 0x9b4e78, 4), (const, 0x23, 4)) | (ram, 0x9b4e78, 4) | (ram, 0x9b4e78, 4), (const, 0x23, 4) | inferred |
| 13 | 0x41e2e4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x41e2e4 | if ((unique, 0x31300, 1)) goto (ram, 0x41e314, 1) |  | (ram, 0x41e314, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x41e2f4 | (unique, 0x23700, 8) = copy((const, 0x8375c0, 8)) | (unique, 0x23700, 8) | (const, 0x8375c0, 8) | inferred |
| 16 | 0x41e2f8 | branch((ram, 0x41e30c, 1)) |  | (ram, 0x41e30c, 1) | inferred |
| 17 | 0x41e308 | (unique, 0x23700, 8) = copy((const, 0x837599, 8)) | (unique, 0x23700, 8) | (const, 0x837599, 8) | inferred |
| 18 | 0x41e30c | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x41e30c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 20 | 0x41e30c | (ram, 0x9b79c8, 8) = phi((ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8) | inferred |
| 21 | 0x41e30c | (ram, 0x9b4e78, 4) = phi((ram, 0x9b4e78, 4), (ram, 0x9b4e78, 4)) | (ram, 0x9b4e78, 4) | (ram, 0x9b4e78, 4), (ram, 0x9b4e78, 4) | inferred |
| 22 | 0x41e310 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000024, 8), (register, 0x4010, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000024, 8), (regi... | inferred |
| 23 | 0x41e310 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3d, 4) | inferred |
| 24 | 0x41e310 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x3d, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x41e310 | (ram, 0x9b4e78, 4) = indirect((ram, 0x9b4e78, 4), (const, 0x3d, 4)) | (ram, 0x9b4e78, 4) | (ram, 0x9b4e78, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x41e310 | (unique, 0x10000024, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000024, 8) | (const, 0x83740c, 8) | inferred |
| 27 | 0x41e314 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 28 | 0x41e314 | (ram, 0x9b79c8, 8) = phi((ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8) | inferred |
| 29 | 0x41e314 | (ram, 0x9b4e78, 4) = phi((ram, 0x9b4e78, 4), (ram, 0x9b4e78, 4)) | (ram, 0x9b4e78, 4) | (ram, 0x9b4e78, 4), (ram, 0x9b4e78, 4) | inferred |
| 30 | 0x41e31c | (ram, 0x41e388, 8)((const, 0x0, 4)) |  | (ram, 0x41e388, 8), (const, 0x0, 4) | inferred |
| 31 | 0x41e31c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x41e31c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x47, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x47, 4) | inferred |
| 33 | 0x41e31c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 34 | 0x41e31c | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x47, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x47, 4) | inferred |
| 35 | 0x41e31c | (ram, 0x9b79c8, 8) = copy((ram, 0x9b79c8, 8)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8) | inferred |
| 36 | 0x41e31c | (ram, 0x9b4e78, 4) = indirect((ram, 0x9b4e78, 4), (const, 0x47, 4)) | (ram, 0x9b4e78, 4) | (ram, 0x9b4e78, 4), (const, 0x47, 4) | inferred |
| 37 | 0x41e31c | (ram, 0x9b4e78, 4) = copy((ram, 0x9b4e78, 4)) | (ram, 0x9b4e78, 4) | (ram, 0x9b4e78, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41e2a4\n0x41e2c4"]
    BB1["Block 1\n0x41e2c8\n0x41e2d0"]
    BB2["Block 2\n0x41e2fc\n0x41e308"]
    BB3["Block 3\n0x41e2d4\n0x41e2e4"]
    BB4["Block 4\n0x41e2e8\n0x41e2f8"]
    BB5["Block 5\n0x41e30c\n0x41e310"]
    BB6["Block 6\n0x41e314\n0x41e31c"]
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
| 0 | 0x41e2a4 | 0x41e2c4 | 0 | 2 |
| 1 | 0x41e2c8 | 0x41e2d0 | 1 | 2 |
| 2 | 0x41e2fc | 0x41e308 | 2 | 1 |
| 3 | 0x41e2d4 | 0x41e2e4 | 1 | 2 |
| 4 | 0x41e2e8 | 0x41e2f8 | 1 | 1 |
| 5 | 0x41e30c | 0x41e310 | 2 | 1 |
| 6 | 0x41e314 | 0x41e31c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41e2a4\n0x41e2c7"]
    BB1["Block 1\n0x41e2c8\n0x41e2d3"]
    BB2["Block 2\n0x41e2d4\n0x41e2e7"]
    BB3["Block 3\n0x41e2e8\n0x41e2fb"]
    BB4["Block 4\n0x41e2fc\n0x41e30b"]
    BB5["Block 5\n0x41e30c\n0x41e313"]
    BB6["Block 6\n0x41e314\n0x41e31f"]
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
| 0 | 0x41e2a4 | 0x41e2c7 | 9 |
| 1 | 0x41e2c8 | 0x41e2d3 | 3 |
| 2 | 0x41e2d4 | 0x41e2e7 | 5 |
| 3 | 0x41e2e8 | 0x41e2fb | 5 |
| 4 | 0x41e2fc | 0x41e30b | 4 |
| 5 | 0x41e30c | 0x41e313 | 2 |
| 6 | 0x41e314 | 0x41e31f | 3 |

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
| call_arg | callee: (ram, 0x41e388, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ScreenSwapBuffers["OS_ScreenSwapBuffers"]
    OS_ScreenSwapBuffers_caller["OS_ScreenSwapBuffers"]
    OS_ScreenSwapBuffers_caller --> OS_ScreenSwapBuffers
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ScreenSwapBuffers -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_ScreenSwapBuffers -->|"call"| CallBooleanMethod_callee
    __android_log_print_callee["__android_log_print"]
    OS_ScreenSwapBuffers -->|"call"| __android_log_print_callee
    LIB_InputUpdate_callee["LIB_InputUpdate"]
    OS_ScreenSwapBuffers -->|"call"| LIB_InputUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ScreenSwapBuffers` | `—` | `0x31bef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41e2c0` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41e2dc` | No | Yes | CallBooleanMethod |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41e310` | No | Yes | __android_log_print |
| `LIB_InputUpdate` | `—` | `0x41e388` | `0x41e31c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f028` | — | — | DATA | No | Yes |
| `0x31befc` | OS_ScreenSwapBuffers | — | COMPUTED_CALL | Yes | Yes |
| `0x86d0a0` | — | — | INDIRECTION | No | Yes |
| `0x8a12d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_ScreenSwapBuffers | — | WRITE | Yes | Yes |
