# Function: `OS_KeyboardIsSoftVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41dea4` |
| **Signature** | `bool OS_KeyboardIsSoftVisible(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x41dea4` .. `0x41df0f` |

## Function Metadata

**Comment:**

ANDKeyboard.cpp:256
DWARF DIE: 239fce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41dea4
 * Signature: bool OS_KeyboardIsSoftVisible(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * TYPE: uint[2] | uint[2
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: byte | byte
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDKeyboard.cpp:256
   DWARF DIE: 239fce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_KeyboardIsSoftVisible(void)

{
  byte bVar1;
  JNIEnv_conflict *this;
  uint local_28 [2];
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: int ret@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  bVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_IsKeyboardShown);
  local_28[0] = (uint)bVar1;
  if ((local_28[0] == 0) && (KeyboardWasVisible != 0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: OS_KeyboardSoftEventInfo info@[???] */
    OS_ApplicationEvent(OSET_KeyboardSoft,local_28);
  }
  KeyboardWasVisible = (uint)bVar1;
  return bVar1 != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41deb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41deb4` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41deb4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41deb4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41decc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 5 | `0x41decc` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41decc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41decc` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41ded8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x41ded8` | **CBRANCH** | `` | `(ram, 0x41def4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41ded8` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x41dee0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4e68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x41dee0` | **CBRANCH** | `` | `(ram, 0x41def4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x41dee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x41def0` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x41def0` | **INDIRECT** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41def0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41def0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4098, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41def0` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41def4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x41def4` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x41def4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x41def4` | **MULTIEQUAL** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x41def8` | **COPY** | `(ram, 0x9b4e68, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 24 | `0x41df0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x41df0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 26 | `0x41df0c` | **COPY** | `(ram, 0x9b4e68, 4)` | `(ram, 0x9b4e68, 4)` | Direct copy/assignment of a value |
| 27 | `0x41df0c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 28 | `0x41df0c` | **COPY** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4098, 4) | ? | — | 35 | 186 | 151 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 186 | 186 | 0 |
| this | (register, 0x4000, 8) | ? | — | 21 | 31 | 10 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 167 | 136 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | byte | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41dea4 | — |
| block_1 | BlockNode | B1 | 0x41dedc | — |
| block_2 | BlockNode | B2 | 0x41dee4 | — |
| block_3 | BlockNode | B3 | 0x41def4 | — |
| stmt_0 | StmtNode | call | 0x41deb4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41deb4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41deb4 | 2 |
| expr_5 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41deb4 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | call | 0x41decc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_10 | StmtNode | assignment | 0x41decc | 5 |
| expr_11 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41decc | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41decc | 7 |
| expr_15 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41ded8 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x41ded8 | 9 |
| expr_19 | ExprNode | None (ram, 0x41def4, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41ded8 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x41dee0 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4e68, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x41dee0 | 12 |
| expr_25 | ExprNode | None (ram, 0x41def4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x41dee8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x41def0 | 14 |
| expr_29 | ExprNode | None (ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41def0 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41def0 | 16 |
| expr_33 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41def0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x4098, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41def0 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41def4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41def4 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x41def4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41def4 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41def8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4e68, 4) (register, 0x4098, 4) | — | — |
| stmt_48 | StmtNode | return | 0x41df0c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x41df0c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x41df0c | 26 |
| expr_53 | ExprNode | (ram, 0x9b4e68, 4) (ram, 0x9b4e68, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41df0c | 27 |
| expr_55 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41df0c | 28 |
| expr_57 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41deb4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41deb4 | (ram, 0x9b4e68, 4) = indirect((ram, 0x9b4e68, 4), (const, 0x15, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4), (const, 0x15, 4) | inferred |
| 2 | 0x41deb4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x15, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x15, 4) | inferred |
| 3 | 0x41deb4 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x15, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x15, 4) | inferred |
| 4 | 0x41decc | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b4930, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 5 | 0x41decc | (ram, 0x9b4e68, 4) = indirect((ram, 0x9b4e68, 4), (const, 0x1f, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x41decc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x41decc | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x1f, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x41ded8 | (unique, 0x31300, 1) = int_equal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 9 | 0x41ded8 | if ((unique, 0x31300, 1)) goto (ram, 0x41def4, 1) |  | (ram, 0x41def4, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x41ded8 | (register, 0x4098, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 4) | (register, 0x4000, 1) | inferred |
| 11 | 0x41dee0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4e68, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b4e68, 4), (const, 0x0, 4) | inferred |
| 12 | 0x41dee0 | if ((unique, 0x31500, 1)) goto (ram, 0x41def4, 1) |  | (ram, 0x41def4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x41dee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 14 | 0x41def0 | (ram, 0x329980, 8)((const, 0xa, 4), (unique, 0x23700, 8)) |  | (ram, 0x329980, 8), (const, 0xa, 4), (unique, 0x23700, 8) | inferred |
| 15 | 0x41def0 | (ram, 0x9b4e68, 4) = indirect((ram, 0x9b4e68, 4), (const, 0x35, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4), (const, 0x35, 4) | inferred |
| 16 | 0x41def0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x35, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x41def0 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x4098, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x4098, 4), (const, 0x35, 4) | inferred |
| 18 | 0x41def0 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x35, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x35, 4) | inferred |
| 19 | 0x41def4 | (register, 0x108, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 20 | 0x41def4 | (register, 0x4098, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 4) | (register, 0x4000, 1) | inferred |
| 21 | 0x41def4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 22 | 0x41def4 | (ram, 0x9b4930, 8) = phi((ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (ram, 0x9b4930, 8), (ram, 0x9b4930, 8) | inferred |
| 23 | 0x41def8 | (ram, 0x9b4e68, 4) = copy((register, 0x4098, 4)) | (ram, 0x9b4e68, 4) | (register, 0x4098, 4) | inferred |
| 24 | 0x41df0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x41df0c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 26 | 0x41df0c | (ram, 0x9b4e68, 4) = copy((ram, 0x9b4e68, 4)) | (ram, 0x9b4e68, 4) | (ram, 0x9b4e68, 4) | inferred |
| 27 | 0x41df0c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 28 | 0x41df0c | (ram, 0x9b4930, 8) = copy((ram, 0x9b4930, 8)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41dea4\n0x41ded8"]
    BB1["Block 1\n0x41dedc\n0x41dee0"]
    BB2["Block 2\n0x41dee4\n0x41def0"]
    BB3["Block 3\n0x41def4\n0x41df0c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41dea4 | 0x41ded8 | 0 | 2 |
| 1 | 0x41dedc | 0x41dee0 | 1 | 2 |
| 2 | 0x41dee4 | 0x41def0 | 1 | 1 |
| 3 | 0x41def4 | 0x41df0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41dea4\n0x41dedb"]
    BB1["Block 1\n0x41dedc\n0x41dee3"]
    BB2["Block 2\n0x41dee4\n0x41def3"]
    BB3["Block 3\n0x41def4\n0x41df0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41dea4 | 0x41dedb | 14 |
| 1 | 0x41dedc | 0x41dee3 | 2 |
| 2 | 0x41dee4 | 0x41def3 | 4 |
| 3 | 0x41def4 | 0x41df0f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_KeyboardIsSoftVisible["OS_KeyboardIsSoftVisible"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_KeyboardIsSoftVisible -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_KeyboardIsSoftVisible -->|"call"| CallBooleanMethod_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    OS_KeyboardIsSoftVisible -->|"call"| OS_ApplicationEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41deb4` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41decc` | No | Yes | CallBooleanMethod |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41def0` | No | Yes | OS_ApplicationEvent |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d010` | — | — | INDIRECTION | No | Yes |
| `0x8a1098` | — | — | DATA | No | Yes |
