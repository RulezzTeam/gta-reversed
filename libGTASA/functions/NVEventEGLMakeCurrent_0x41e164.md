# Function: `NVEventEGLMakeCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e164` |
| **Signature** | `void NVEventEGLMakeCurrent(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x41e164` .. `0x41e1cb` |

## Function Metadata

**Comment:**

nv_event.cpp:721
DWARF DIE: 23a440
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e164
 * Signature: void NVEventEGLMakeCurrent(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nv_event.cpp:721
   DWARF DIE: 23a440
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVEventEGLMakeCurrent(void)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  char *pcVar2;
  
                    /* Unresolved local var: JNIEnv.conflict * jniEnv@[???] */
  this = NVThreadGetCurrentJNIEnv();
  if (this != (JNIEnv_conflict *)0x0) {
    if (s_event_globalThiz != (jobject_conflict)0x0) {
      jVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_makeCurrent);
      if (jVar1 != '\0') {
        return;
      }
      pcVar2 = "Error: MakeCurrent failed";
      goto LAB_0041e1c0;
    }
  }
  pcVar2 = "Error: No valid JNI env in MakeCurrent";
LAB_0041e1c0:
  __android_log_print(3,"NVEvent",pcVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e16c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41e16c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41e16c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41e170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x41e170` | **CBRANCH** | `` | `(ram, 0x41e19c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x41e17c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b60c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x41e17c` | **CBRANCH** | `` | `(ram, 0x41e19c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41e188` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 8 | `0x41e188` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41e188` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41e190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x41e190` | **CBRANCH** | `` | `(ram, 0x41e1b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41e198` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x41e198` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 14 | `0x41e198` | **COPY** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8)` | Direct copy/assignment of a value |
| 15 | `0x41e1a8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837513, 8)` | Direct copy/assignment of a value |
| 16 | `0x41e1ac` | **BRANCH** | `` | `(ram, 0x41e1c0, 1)` | Unconditional jump to target address |
| 17 | `0x41e1bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83753a, 8)` | Direct copy/assignment of a value |
| 18 | `0x41e1c0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x41e1c0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x41e1c0` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x41e1c8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001e, 8), (regist...` | Direct function call |
| 22 | `0x41e1c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x41e1c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41e1c8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 25 | `0x41e1c8` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41e1c8` | **COPY** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8)` | Direct copy/assignment of a value |
| 27 | `0x41e1c8` | **COPY** | `(unique, 0x1000001e, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |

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
| pcVar2 | (unique, 0x23700, 8) | ? | — | 46 | 129 | 83 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 74 | 129 | 55 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 60 | 129 | 69 |
| jVar1 | (register, 0x4000, 1) | ? | — | 20 | 23 | 3 |
| this | (register, 0x4000, 8) | ? | — | 8 | 20 | 12 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4010, 8) | 0x41e1c0 | CALL@0x41e1c8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e164 | — |
| block_1 | BlockNode | B1 | 0x41e174 | — |
| block_2 | BlockNode | B2 | 0x41e19c | — |
| block_3 | BlockNode | B3 | 0x41e180 | — |
| block_4 | BlockNode | B4 | 0x41e1b0 | — |
| block_5 | BlockNode | B5 | 0x41e1c0 | — |
| block_6 | BlockNode | B6 | 0x41e194 | — |
| stmt_0 | StmtNode | call | 0x41e16c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e16c | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e16c | 2 |
| expr_5 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41e170 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x41e170 | 4 |
| expr_9 | ExprNode | None (ram, 0x41e19c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x41e17c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b60c0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x41e17c | 6 |
| expr_13 | ExprNode | None (ram, 0x41e19c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x41e188 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_16 | StmtNode | assignment | 0x41e188 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41e188 | 9 |
| expr_19 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41e190 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x41e190 | 11 |
| expr_23 | ExprNode | None (ram, 0x41e1b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | return | 0x41e198 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41e198 | 13 |
| expr_27 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41e198 | 14 |
| expr_29 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41e1a8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (const, 0x837513, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x41e1ac | 16 |
| expr_33 | ExprNode | None (ram, 0x41e1c0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x41e1bc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (const, 0x83753a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41e1c0 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41e1c0 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e1c0 | 20 |
| expr_41 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x41e1c8 | 21 |
| expr_43 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001e, 8), (register,... | — | — |
| stmt_44 | StmtNode | return | 0x41e1c8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41e1c8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e1c8 | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41e1c8 | 25 |
| expr_51 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41e1c8 | 26 |
| expr_53 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41e1c8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001e, 8) (const, 0x83740c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e16c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41e16c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x41e16c | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x8, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x8, 4) | inferred |
| 3 | 0x41e170 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x41e170 | if ((unique, 0x31600, 1)) goto (ram, 0x41e19c, 1) |  | (ram, 0x41e19c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x41e17c | (unique, 0x31600, 1) = int_notequal((ram, 0x9b60c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b60c0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x41e17c | if ((unique, 0x31600, 1)) goto (ram, 0x41e19c, 1) |  | (ram, 0x41e19c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x41e188 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b79b8, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 8 | 0x41e188 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x14, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x14, 4) | inferred |
| 9 | 0x41e188 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x14, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x14, 4) | inferred |
| 10 | 0x41e190 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x41e190 | if ((unique, 0x31500, 1)) goto (ram, 0x41e1b0, 1) |  | (ram, 0x41e1b0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x41e198 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x41e198 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 14 | 0x41e198 | (ram, 0x9b79b8, 8) = copy((ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8) | inferred |
| 15 | 0x41e1a8 | (unique, 0x23700, 8) = copy((const, 0x837513, 8)) | (unique, 0x23700, 8) | (const, 0x837513, 8) | inferred |
| 16 | 0x41e1ac | branch((ram, 0x41e1c0, 1)) |  | (ram, 0x41e1c0, 1) | inferred |
| 17 | 0x41e1bc | (unique, 0x23700, 8) = copy((const, 0x83753a, 8)) | (unique, 0x23700, 8) | (const, 0x83753a, 8) | inferred |
| 18 | 0x41e1c0 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x41e1c0 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 20 | 0x41e1c0 | (ram, 0x9b79b8, 8) = phi((ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8) | inferred |
| 21 | 0x41e1c8 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000001e, 8), (register, 0x4010, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001e, 8), (regi... | inferred |
| 22 | 0x41e1c8 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x41e1c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x41e1c8 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 25 | 0x41e1c8 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x3c, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x3c, 4) | inferred |
| 26 | 0x41e1c8 | (ram, 0x9b79b8, 8) = copy((ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8) | inferred |
| 27 | 0x41e1c8 | (unique, 0x1000001e, 8) = copy((const, 0x83740c, 8)) | (unique, 0x1000001e, 8) | (const, 0x83740c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x41e164\n0x41e170"]
    BB1["Block 1\n0x41e174\n0x41e17c"]
    BB2["Block 2\n0x41e19c\n0x41e1ac"]
    BB3["Block 3\n0x41e180\n0x41e190"]
    BB4["Block 4\n0x41e1b0\n0x41e1bc"]
    BB5["Block 5\n0x41e1c0\n0x41e1c8"]
    BB6["Block 6\n0x41e194\n0x41e198"]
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
| 0 | 0x41e164 | 0x41e170 | 0 | 2 |
| 1 | 0x41e174 | 0x41e17c | 1 | 2 |
| 2 | 0x41e19c | 0x41e1ac | 2 | 1 |
| 3 | 0x41e180 | 0x41e190 | 1 | 2 |
| 4 | 0x41e1b0 | 0x41e1bc | 1 | 1 |
| 5 | 0x41e1c0 | 0x41e1c8 | 2 | 0 |
| 6 | 0x41e194 | 0x41e198 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x41e164\n0x41e173"]
    BB1["Block 1\n0x41e174\n0x41e17f"]
    BB2["Block 2\n0x41e180\n0x41e193"]
    BB3["Block 3\n0x41e194\n0x41e19b"]
    BB4["Block 4\n0x41e19c\n0x41e1af"]
    BB5["Block 5\n0x41e1b0\n0x41e1bf"]
    BB6["Block 6\n0x41e1c0\n0x41e1cb"]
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
| 0 | 0x41e164 | 0x41e173 | 4 |
| 1 | 0x41e174 | 0x41e17f | 3 |
| 2 | 0x41e180 | 0x41e193 | 5 |
| 3 | 0x41e194 | 0x41e19b | 2 |
| 4 | 0x41e19c | 0x41e1af | 5 |
| 5 | 0x41e1b0 | 0x41e1bf | 4 |
| 6 | 0x41e1c0 | 0x41e1cb | 3 |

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
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVEventEGLMakeCurrent["NVEventEGLMakeCurrent"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventEGLMakeCurrent -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    NVEventEGLMakeCurrent -->|"call"| CallBooleanMethod_callee
    __android_log_print_callee["__android_log_print"]
    NVEventEGLMakeCurrent -->|"call"| __android_log_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41e16c` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41e188` | No | Yes | CallBooleanMethod |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41e1c8` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d088` | — | — | INDIRECTION | No | Yes |
| `0x8a1270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | NVEventEGLMakeCurrent | — | WRITE | Yes | Yes |
