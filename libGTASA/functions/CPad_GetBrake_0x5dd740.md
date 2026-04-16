# Function: `GetBrake`

> **Qualified Name:** `CPad::GetBrake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd740` |
| **Signature** | `int16 GetBrake(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x5dd740` .. `0x5dd7e7` |

## Function Metadata

**Comment:**

Pad.cpp:2831
DWARF DIE: a132f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetBrake(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd740
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetBrake(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:2831
   DWARF DIE: a132f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetBrake(CPad * this) */

int16 __thiscall CPad::GetBrake(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  float local_14;
  
                    /* Unresolved local var: float fValue@[???] */
  if (((this->DisablePlayerControls == 0) && (this->bTrainPassenger == '\0')) &&
     (this->bRhythm == '\0')) {
    local_14 = 0.0;
    bVar1 = CHID::IsPressed(HID_MAPPING_BRAKE,&local_14);
    if (bVar1) {
      return (int16)(int)(local_14 * 255.0);
    }
    bVar1 = CTouchInterface::IsTouched(WIDGET_BRAKE,(CVector2D *)0x0,1);
    if ((bVar1) || (this->bApplyBrake != '\0')) {
      CWidgetHelpText::ConditionSatisfied(8);
      return 0xff;
    }
    HVar2 = CHID::GetInputType();
    if ((HVar2 == HID_INPUT_TYPE_TOUCH) && ((this->NewState).ButtonSquare != 0)) {
      return 0xff;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd750` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd750` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd754` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd754` | **CBRANCH** | `` | `(ram, 0x5dd768, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dd758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x147, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dd75c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dd75c` | **CBRANCH** | `` | `(ram, 0x5dd768, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dd760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5dd760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dd764` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x5dd764` | **CBRANCH** | `` | `(ram, 0x5dd778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5dd774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 13 | `0x5dd774` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x5dd774` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 15 | `0x5dd774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 16 | `0x5dd774` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 17 | `0x5dd774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 18 | `0x5dd774` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 19 | `0x5dd774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 20 | `0x5dd77c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dd780` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5dd784` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x5dd784` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5dd788` | **CBRANCH** | `` | `(ram, 0x5dd7a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5dd798` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 26 | `0x5dd79c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 27 | `0x5dd79c` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x5dd7b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x5dd7b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5dd7b4` | **CBRANCH** | `` | `(ram, 0x5dd7c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5dd7b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x5dd7b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5dd7bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x5dd7bc` | **CBRANCH** | `` | `(ram, 0x5dd7d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5dd7c4` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x8, 4)` | Direct function call |
| 36 | `0x5dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5dd7d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 38 | `0x5dd7d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5dd7d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x5dd7d4` | **CBRANCH** | `` | `(ram, 0x5dd768, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5dd7d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x5dd7d8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5dd7d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5dd7dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 45 | `0x5dd7dc` | **CBRANCH** | `` | `(ram, 0x5dd768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 52 | 324 | 272 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 73 | 325 | 252 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 325 | 327 | 2 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 327 | 327 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 326 | 326 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 87 | 92 | 5 |
| HVar2 | (register, 0x4000, 4) | ? | — | 106 | 107 | 1 |
| this | (register, 0x4000, 8) | ? | — | 362 | 367 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd740 | — |
| block_1 | BlockNode | B1 | 0x5dd758 | — |
| block_2 | BlockNode | B2 | 0x5dd760 | — |
| block_3 | BlockNode | B3 | 0x5dd778 | — |
| block_4 | BlockNode | B4 | 0x5dd76c | — |
| block_5 | BlockNode | B5 | 0x5dd7a4 | — |
| block_6 | BlockNode | B6 | 0x5dd7b8 | — |
| block_7 | BlockNode | B7 | 0x5dd76c | — |
| block_8 | BlockNode | B8 | 0x5dd7d0 | — |
| block_9 | BlockNode | B9 | 0x5dd7d8 | — |
| block_10 | BlockNode | B10 | 0x5dd76c | — |
| block_11 | BlockNode | B11 | 0x5dd768 | — |
| stmt_0 | StmtNode | load | 0x5dd750 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd750 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd754 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd754 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd768, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dd758 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd758 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x147, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd75c | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dd75c | 7 |
| expr_15 | ExprNode | None (ram, 0x5dd768, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5dd760 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dd760 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd764 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5dd764 | 11 |
| expr_23 | ExprNode | None (ram, 0x5dd778, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5dd774 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd774 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd774 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 2) (const, 0xff, 2) | — | — |
| stmt_30 | StmtNode | return | 0x5dd774 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dd774 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 2) (const, 0xff, 2) | — | — |
| stmt_34 | StmtNode | return | 0x5dd774 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dd774 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | return | 0x5dd774 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dd77c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dd780 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5dd784 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x6, 4), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dd784 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5dd788 | 24 |
| expr_49 | ExprNode | None (ram, 0x5dd7a4, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dd798 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffec, 4), (const, 0x437f0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dd79c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dd79c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5dd7b0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (... | — | — |
| stmt_58 | StmtNode | assignment | 0x5dd7b0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5dd7b4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5dd7c0, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5dd7b8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dd7b8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dd7bc | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x5dd7bc | 34 |
| expr_69 | ExprNode | None (ram, 0x5dd7d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x5dd7c4 | 35 |
| expr_71 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dd7c4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x64, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5dd7d0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dd7d0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x6a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dd7d4 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5dd7d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x5dd768, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5dd7d8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dd7d8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dd7d8 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005a, 8), (const, 0x1c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dd7dc | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x5dd7dc | 45 |
| expr_91 | ExprNode | None (ram, 0x5dd768, 1), (unique, 0x31500, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd750 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd750 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd754 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd754 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd768, 1) |  | (ram, 0x5dd768, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dd758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dd758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x147, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x147, 8) | inferred |
| 6 | 0x5dd75c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dd75c | if ((unique, 0x31300, 1)) goto (ram, 0x5dd768, 1) |  | (ram, 0x5dd768, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5dd760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5dd760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 10 | 0x5dd764 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5dd764 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd778, 1) |  | (ram, 0x5dd778, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x5dd774 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 13 | 0x5dd774 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x5dd774 | (register, 0x4000, 2) = copy((const, 0xff, 2)) | (register, 0x4000, 2) | (const, 0xff, 2) | inferred |
| 15 | 0x5dd774 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 16 | 0x5dd774 | (register, 0x4000, 2) = copy((const, 0xff, 2)) | (register, 0x4000, 2) | (const, 0xff, 2) | inferred |
| 17 | 0x5dd774 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 18 | 0x5dd774 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 19 | 0x5dd774 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 20 | 0x5dd77c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 21 | 0x5dd780 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5dd784 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x6, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 23 | 0x5dd784 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x36, 4) | inferred |
| 24 | 0x5dd788 | if ((register, 0x4000, 1)) goto (ram, 0x5dd7a4, 1) |  | (ram, 0x5dd7a4, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x5dd798 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffec, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x437f0000, 4) | inferred |
| 26 | 0x5dd79c | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x5dd79c | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x5dd7b0 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 29 | 0x5dd7b0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x57, 4) | inferred |
| 30 | 0x5dd7b4 | if ((register, 0x4000, 1)) goto (ram, 0x5dd7c0, 1) |  | (ram, 0x5dd7c0, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x5dd7b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x5dd7b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 33 | 0x5dd7bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x5dd7bc | if ((unique, 0x31500, 1)) goto (ram, 0x5dd7d0, 1) |  | (ram, 0x5dd7d0, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x5dd7c4 | (ram, 0x31ae10, 8)((const, 0x8, 4)) |  | (ram, 0x31ae10, 8), (const, 0x8, 4) | inferred |
| 36 | 0x5dd7c4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x64, 4) | inferred |
| 37 | 0x5dd7d0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 38 | 0x5dd7d0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x6a, 4) | inferred |
| 39 | 0x5dd7d4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x5dd7d4 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd768, 1) |  | (ram, 0x5dd768, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x5dd7d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x5dd7d8 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5dd7d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005a, 8), (const, 0x1c, 8) | inferred |
| 44 | 0x5dd7dc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 45 | 0x5dd7dc | if ((unique, 0x31500, 1)) goto (ram, 0x5dd768, 1) |  | (ram, 0x5dd768, 1), (unique, 0x31500, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd740\n0x5dd754"]
    BB1["Block 1\n0x5dd758\n0x5dd75c"]
    BB2["Block 2\n0x5dd760\n0x5dd764"]
    BB3["Block 3\n0x5dd778\n0x5dd788"]
    BB4["Block 4\n0x5dd76c\n0x5dd7a0"]
    BB5["Block 5\n0x5dd7a4\n0x5dd7b4"]
    BB6["Block 6\n0x5dd7b8\n0x5dd7bc"]
    BB7["Block 7\n0x5dd76c\n0x5dd7cc"]
    BB8["Block 8\n0x5dd7d0\n0x5dd7d4"]
    BB9["Block 9\n0x5dd7d8\n0x5dd7dc"]
    BB10["Block 10\n0x5dd76c\n0x5dd7e4"]
    BB11["Block 11\n0x5dd768\n0x5dd774"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd740 | 0x5dd754 | 0 | 2 |
| 1 | 0x5dd758 | 0x5dd75c | 1 | 2 |
| 2 | 0x5dd760 | 0x5dd764 | 1 | 2 |
| 3 | 0x5dd778 | 0x5dd788 | 1 | 2 |
| 4 | 0x5dd76c | 0x5dd7a0 | 1 | 0 |
| 5 | 0x5dd7a4 | 0x5dd7b4 | 1 | 2 |
| 6 | 0x5dd7b8 | 0x5dd7bc | 1 | 2 |
| 7 | 0x5dd76c | 0x5dd7cc | 2 | 0 |
| 8 | 0x5dd7d0 | 0x5dd7d4 | 1 | 2 |
| 9 | 0x5dd7d8 | 0x5dd7dc | 1 | 2 |
| 10 | 0x5dd76c | 0x5dd7e4 | 1 | 0 |
| 11 | 0x5dd768 | 0x5dd774 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd740\n0x5dd757"]
    BB1["Block 1\n0x5dd758\n0x5dd75f"]
    BB2["Block 2\n0x5dd760\n0x5dd767"]
    BB3["Block 3\n0x5dd768\n0x5dd76b"]
    BB4["Block 4\n0x5dd76c\n0x5dd777"]
    BB5["Block 5\n0x5dd778\n0x5dd78b"]
    BB6["Block 6\n0x5dd78c\n0x5dd7a3"]
    BB7["Block 7\n0x5dd7a4\n0x5dd7b7"]
    BB8["Block 8\n0x5dd7b8\n0x5dd7bf"]
    BB9["Block 9\n0x5dd7c0\n0x5dd7cf"]
    BB10["Block 10\n0x5dd7d0\n0x5dd7d7"]
    BB11["Block 11\n0x5dd7d8\n0x5dd7df"]
    BB12["Block 12\n0x5dd7e0\n0x5dd7e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB4
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd740 | 0x5dd757 | 6 |
| 1 | 0x5dd758 | 0x5dd75f | 2 |
| 2 | 0x5dd760 | 0x5dd767 | 2 |
| 3 | 0x5dd768 | 0x5dd76b | 1 |
| 4 | 0x5dd76c | 0x5dd777 | 3 |
| 5 | 0x5dd778 | 0x5dd78b | 5 |
| 6 | 0x5dd78c | 0x5dd7a3 | 6 |
| 7 | 0x5dd7a4 | 0x5dd7b7 | 5 |
| 8 | 0x5dd7b8 | 0x5dd7bf | 2 |
| 9 | 0x5dd7c0 | 0x5dd7cf | 4 |
| 10 | 0x5dd7d0 | 0x5dd7d7 | 2 |
| 11 | 0x5dd7d8 | 0x5dd7df | 2 |
| 12 | 0x5dd7e0 | 0x5dd7e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |

## Call Graph

```mermaid
flowchart LR
    GetBrake["GetBrake"]
    GetBrake_caller["GetBrake"]
    GetBrake_caller --> GetBrake
    IsPressed_callee["IsPressed"]
    GetBrake -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    GetBrake -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetBrake -->|"call"| ConditionSatisfied_callee
    GetInputType_callee["GetInputType"]
    GetBrake -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBrake` | `CPad` | `0x31a550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressed` | `CHID` | `0x326690` | `0x5dd784` | No | Yes | IsPressed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd7b0` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dd7c4` | No | Yes | ConditionSatisfied |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dd7d0` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e358` | — | — | DATA | No | Yes |
| `0x31a55c` | CPad::GetBrake | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b68` | — | — | INDIRECTION | No | Yes |
| `0x8d0e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetBrake | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

