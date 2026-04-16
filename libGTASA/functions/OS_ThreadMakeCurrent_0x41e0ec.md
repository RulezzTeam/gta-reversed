# Function: `OS_ThreadMakeCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e0ec` |
| **Signature** | `void OS_ThreadMakeCurrent(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x41e0ec` .. `0x41e163` |

## Function Metadata

**Comment:**

ANDMain.cpp:60
DWARF DIE: 23a3dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e0ec
 * Signature: void OS_ThreadMakeCurrent(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDMain.cpp:60
   DWARF DIE: 23a3dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ThreadMakeCurrent(void)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  char *pcVar2;
  
  pthread_mutex_lock(AndroidEGLContext);
                    /* Begin: inline void NVEventEGLMakeCurrent(void)
                       Unresolved local var: JNIEnv.conflict * jniEnv@[???] */
  this = NVThreadGetCurrentJNIEnv();
  if (this != (JNIEnv_conflict *)0x0) {
    if (s_event_globalThiz != (jobject_conflict)0x0) {
      jVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_makeCurrent);
      if (jVar1 != '\0') {
        return;
      }
      pcVar2 = "Error: MakeCurrent failed";
      goto LAB_0041e158;
    }
  }
  pcVar2 = "Error: No valid JNI env in MakeCurrent";
LAB_0041e158:
  __android_log_print(3,"NVEvent",pcVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e100` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4e88, 8)` | Direct function call |
| 1 | `0x41e100` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41e100` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41e100` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41e104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 5 | `0x41e104` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41e104` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41e104` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41e108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x41e108` | **CBRANCH** | `` | `(ram, 0x41e134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41e114` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b60c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x41e114` | **CBRANCH** | `` | `(ram, 0x41e134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41e120` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 13 | `0x41e120` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41e120` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41e120` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41e128` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x41e128` | **CBRANCH** | `` | `(ram, 0x41e148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x41e130` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x41e130` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 20 | `0x41e130` | **COPY** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8)` | Direct copy/assignment of a value |
| 21 | `0x41e130` | **COPY** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8)` | Direct copy/assignment of a value |
| 22 | `0x41e140` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837513, 8)` | Direct copy/assignment of a value |
| 23 | `0x41e144` | **BRANCH** | `` | `(ram, 0x41e158, 1)` | Unconditional jump to target address |
| 24 | `0x41e154` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83753a, 8)` | Direct copy/assignment of a value |
| 25 | `0x41e158` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x41e158` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x41e158` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41e158` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41e160` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000027, 8), (regist...` | Direct function call |
| 30 | `0x41e160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x41e160` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41e160` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 33 | `0x41e160` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41e160` | **COPY** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8)` | Direct copy/assignment of a value |
| 35 | `0x41e160` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41e160` | **COPY** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8)` | Direct copy/assignment of a value |
| 37 | `0x41e160` | **COPY** | `(unique, 0x10000027, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 53 | 150 | 97 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 81 | 150 | 69 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 67 | 150 | 83 |
| this | (register, 0x4000, 8) | ? | — | 15 | 27 | 12 |
| jVar1 | (register, 0x4000, 1) | ? | — | 27 | 30 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4010, 8) | 0x41e158 | CALL@0x41e160 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e0ec | — |
| block_1 | BlockNode | B1 | 0x41e10c | — |
| block_2 | BlockNode | B2 | 0x41e134 | — |
| block_3 | BlockNode | B3 | 0x41e118 | — |
| block_4 | BlockNode | B4 | 0x41e148 | — |
| block_5 | BlockNode | B5 | 0x41e158 | — |
| block_6 | BlockNode | B6 | 0x41e12c | — |
| stmt_0 | StmtNode | call | 0x41e100 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4e88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e100 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e100 | 2 |
| expr_5 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0xd, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41e100 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | call | 0x41e104 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41e104 | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xf, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41e104 | 6 |
| expr_13 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41e104 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41e108 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x41e108 | 9 |
| expr_19 | ExprNode | None (ram, 0x41e134, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41e114 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b60c0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x41e114 | 11 |
| expr_23 | ExprNode | None (ram, 0x41e134, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x41e120 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_26 | StmtNode | assignment | 0x41e120 | 13 |
| expr_27 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41e120 | 14 |
| expr_29 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41e120 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41e128 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x41e128 | 17 |
| expr_35 | ExprNode | None (ram, 0x41e148, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | return | 0x41e130 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41e130 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e130 | 20 |
| expr_41 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41e130 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41e140 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (const, 0x837513, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x41e144 | 23 |
| expr_47 | ExprNode | None (ram, 0x41e158, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e154 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (const, 0x83753a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41e158 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41e158 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41e158 | 27 |
| expr_55 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41e158 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | — | — |
| stmt_58 | StmtNode | call | 0x41e160 | 29 |
| expr_59 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000027, 8), (register,... | — | — |
| stmt_60 | StmtNode | return | 0x41e160 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41e160 | 31 |
| expr_63 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41e160 | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41e160 | 33 |
| expr_67 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41e160 | 34 |
| expr_69 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41e160 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41e160 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x41e160 | 37 |
| expr_75 | ExprNode | (unique, 0x10000027, 8) (const, 0x83740c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e100 | (ram, 0x326d00, 8)((ram, 0x9b4e88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4e88, 8) | inferred |
| 1 | 0x41e100 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd, 4) | inferred |
| 2 | 0x41e100 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xd, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xd, 4) | inferred |
| 3 | 0x41e100 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0xd, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0xd, 4) | inferred |
| 4 | 0x41e104 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 5 | 0x41e104 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xf, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xf, 4) | inferred |
| 6 | 0x41e104 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xf, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xf, 4) | inferred |
| 7 | 0x41e104 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0xf, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0xf, 4) | inferred |
| 8 | 0x41e108 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x41e108 | if ((unique, 0x31600, 1)) goto (ram, 0x41e134, 1) |  | (ram, 0x41e134, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x41e114 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b60c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b60c0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x41e114 | if ((unique, 0x31600, 1)) goto (ram, 0x41e134, 1) |  | (ram, 0x41e134, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x41e120 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b79b8, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 13 | 0x41e120 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1b, 4) | inferred |
| 14 | 0x41e120 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x1b, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x1b, 4) | inferred |
| 15 | 0x41e120 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x1b, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x1b, 4) | inferred |
| 16 | 0x41e128 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x41e128 | if ((unique, 0x31500, 1)) goto (ram, 0x41e148, 1) |  | (ram, 0x41e148, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x41e130 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x41e130 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 20 | 0x41e130 | (ram, 0x9b79b8, 8) = copy((ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8) | inferred |
| 21 | 0x41e130 | (ram, 0x9b4e88, 8) = copy((ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8) | inferred |
| 22 | 0x41e140 | (unique, 0x23700, 8) = copy((const, 0x837513, 8)) | (unique, 0x23700, 8) | (const, 0x837513, 8) | inferred |
| 23 | 0x41e144 | branch((ram, 0x41e158, 1)) |  | (ram, 0x41e158, 1) | inferred |
| 24 | 0x41e154 | (unique, 0x23700, 8) = copy((const, 0x83753a, 8)) | (unique, 0x23700, 8) | (const, 0x83753a, 8) | inferred |
| 25 | 0x41e158 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x41e158 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 27 | 0x41e158 | (ram, 0x9b79b8, 8) = phi((ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8) | inferred |
| 28 | 0x41e158 | (ram, 0x9b4e88, 8) = phi((ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | inferred |
| 29 | 0x41e160 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000027, 8), (register, 0x4010, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000027, 8), (regi... | inferred |
| 30 | 0x41e160 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x41e160 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x43, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x43, 4) | inferred |
| 32 | 0x41e160 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 33 | 0x41e160 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x43, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x43, 4) | inferred |
| 34 | 0x41e160 | (ram, 0x9b79b8, 8) = copy((ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8) | inferred |
| 35 | 0x41e160 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x43, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x43, 4) | inferred |
| 36 | 0x41e160 | (ram, 0x9b4e88, 8) = copy((ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8) | inferred |
| 37 | 0x41e160 | (unique, 0x10000027, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000027, 8) | (const, 0x83740c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x41e0ec\n0x41e108"]
    BB1["Block 1\n0x41e10c\n0x41e114"]
    BB2["Block 2\n0x41e134\n0x41e144"]
    BB3["Block 3\n0x41e118\n0x41e128"]
    BB4["Block 4\n0x41e148\n0x41e154"]
    BB5["Block 5\n0x41e158\n0x41e160"]
    BB6["Block 6\n0x41e12c\n0x41e130"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e0ec | 0x41e108 | 0 | 2 |
| 1 | 0x41e10c | 0x41e114 | 1 | 2 |
| 2 | 0x41e134 | 0x41e144 | 2 | 1 |
| 3 | 0x41e118 | 0x41e128 | 1 | 2 |
| 4 | 0x41e148 | 0x41e154 | 1 | 1 |
| 5 | 0x41e158 | 0x41e160 | 2 | 0 |
| 6 | 0x41e12c | 0x41e130 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x41e0ec\n0x41e10b"]
    BB1["Block 1\n0x41e10c\n0x41e117"]
    BB2["Block 2\n0x41e118\n0x41e12b"]
    BB3["Block 3\n0x41e12c\n0x41e133"]
    BB4["Block 4\n0x41e134\n0x41e147"]
    BB5["Block 5\n0x41e148\n0x41e157"]
    BB6["Block 6\n0x41e158\n0x41e163"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e0ec | 0x41e10b | 8 |
| 1 | 0x41e10c | 0x41e117 | 3 |
| 2 | 0x41e118 | 0x41e12b | 5 |
| 3 | 0x41e12c | 0x41e133 | 2 |
| 4 | 0x41e134 | 0x41e147 | 5 |
| 5 | 0x41e148 | 0x41e157 | 4 |
| 6 | 0x41e158 | 0x41e163 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadMakeCurrent["OS_ThreadMakeCurrent"]
    OS_ThreadMakeCurrent_caller["OS_ThreadMakeCurrent"]
    OS_ThreadMakeCurrent_caller --> OS_ThreadMakeCurrent
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    OS_ThreadMakeCurrent -->|"call"| pthread_mutex_lock_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ThreadMakeCurrent -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_ThreadMakeCurrent -->|"call"| CallBooleanMethod_callee
    __android_log_print_callee["__android_log_print"]
    OS_ThreadMakeCurrent -->|"call"| __android_log_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadMakeCurrent` | `—` | `0x31cb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x41e100` | No | Yes | pthread_mutex_lock |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41e104` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41e120` | No | Yes | CallBooleanMethod |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41e160` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f670` | — | — | DATA | No | Yes |
| `0x31cb8c` | OS_ThreadMakeCurrent | — | COMPUTED_CALL | Yes | Yes |
| `0x86d080` | — | — | INDIRECTION | No | Yes |
| `0x8a1250` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_ThreadMakeCurrent | — | WRITE | Yes | Yes |
