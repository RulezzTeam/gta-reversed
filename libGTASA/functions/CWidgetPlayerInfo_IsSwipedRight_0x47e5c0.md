# Function: `IsSwipedRight`

> **Qualified Name:** `CWidgetPlayerInfo::IsSwipedRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47e5c0` |
| **Signature** | `bool IsSwipedRight(CWidgetPlayerInfo * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x47e5c0` .. `0x47e643` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:588
DWARF DIE: 3a4699
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedRight(CWidgetPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47e5c0
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: bool IsSwipedRight(CWidgetPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsJustPressed @ 0x322460 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsSwipedRight @ 0x328b50 | CWidget
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WidgetPlayerInfo.cpp:588
   DWARF DIE: 3a4699
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedRight(CWidgetPlayerInfo * this) */

bool __thiscall CWidgetPlayerInfo::IsSwipedRight(CWidgetPlayerInfo *this)

{
  bool bVar1;
  HIDInputType HVar2;
  uint uVar3;
  
  bVar1 = CHID::Replaces(HID_MAPPING_NEXT_WEAPON);
  if (bVar1) {
    bVar1 = CHID::IsJustPressed(HID_MAPPING_NEXT_WEAPON);
    return bVar1;
  }
  bVar1 = CHID::Implements(HID_MAPPING_NEXT_WEAPON);
  if (((!bVar1) || (bVar1 = CHID::IsJustPressed(HID_MAPPING_NEXT_WEAPON), !bVar1)) &&
     ((HVar2 = CHID::GetInputType(), HVar2 != HID_INPUT_TYPE_TOUCH ||
      (uVar3 = (*(this->super_CWidget)._vptr_CWidget[0xd])(this,0), (uVar3 & 1) == 0)))) {
    bVar1 = CWidget::IsSwipedRight(&this->super_CWidget);
    return bVar1;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47e5d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (const, 0xf, 4)` | Direct function call |
| 1 | `0x47e5d8` | **CBRANCH** | `` | `(ram, 0x47e5ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47e5e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322460, 8), (const, 0xf, 4)` | Direct function call |
| 3 | `0x47e5e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x47e5e8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x47e5f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0xf, 4)` | Direct function call |
| 6 | `0x47e5f4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x47e5f4` | **CBRANCH** | `` | `(ram, 0x47e604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x47e5fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322460, 8), (const, 0xf, 4)` | Direct function call |
| 9 | `0x47e600` | **CBRANCH** | `` | `(ram, 0x47e624, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 10 | `0x47e600` | **BOOL_NEGATE** | `(unique, 0x10000040, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x47e604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 12 | `0x47e608` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x47e608` | **CBRANCH** | `` | `(ram, 0x47e634, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x47e60c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 15 | `0x47e60c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47e60c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47e618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x47e618` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x47e61c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x47e620` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x47e620` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x47e620` | **CBRANCH** | `` | `(ram, 0x47e634, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x47e630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x47e630` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x47e640` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328b50, 8), (unique, 0x10000059, 8)` | Direct function call |
| 26 | `0x47e640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x47e640` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 28 | `0x47e640` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 73 | 304 | 231 |
| uVar3 | (register, 0x4000, 4) | ? | — | 73 | 75 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 26 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 45 | 48 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 55 | 300 | 245 |
| bVar1 | (register, 0x4000, 1) | ? | — | 101 | 197 | 96 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 195 | 156 |
| HVar2 | (register, 0x4000, 4) | ? | — | 62 | 63 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47e5c0 | — |
| block_1 | BlockNode | B1 | 0x47e5ec | — |
| block_2 | BlockNode | B2 | 0x47e5f8 | — |
| block_3 | BlockNode | B3 | 0x47e604 | — |
| block_4 | BlockNode | B4 | 0x47e60c | — |
| block_5 | BlockNode | B5 | 0x47e634 | — |
| block_6 | BlockNode | B6 | 0x47e624 | — |
| block_7 | BlockNode | B7 | 0x47e5dc | — |
| stmt_0 | StmtNode | call | 0x47e5d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (const, 0xf, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x47e5d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x47e5ec, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x47e5e8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x322460, 8), (const, 0xf, 4) | — | — |
| stmt_6 | StmtNode | return | 0x47e5e8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x47e5e8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x47e5f0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0xf, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47e5f4 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x47e5f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x47e604, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | call | 0x47e5fc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x322460, 8), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x47e600 | 9 |
| expr_19 | ExprNode | None (ram, 0x47e624, 1), (unique, 0x10000040, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x47e600 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x47e604 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47e608 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x47e608 | 13 |
| expr_27 | ExprNode | None (ram, 0x47e634, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | load | 0x47e60c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47e60c | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47e60c | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x47e618 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47e618 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x47e61c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x47e620 | 20 |
| expr_41 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47e620 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x47e620 | 22 |
| expr_45 | ExprNode | None (ram, 0x47e634, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | return | 0x47e630 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x47e630 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | call | 0x47e640 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x328b50, 8), (unique, 0x10000059, 8) | — | — |
| stmt_52 | StmtNode | return | 0x47e640 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x47e640 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x47e640 | 28 |
| expr_57 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47e5d4 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((const, 0xf, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (const, 0xf, 4) | inferred |
| 1 | 0x47e5d8 | if ((register, 0x4000, 1)) goto (ram, 0x47e5ec, 1) |  | (ram, 0x47e5ec, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x47e5e8 | (register, 0x4000, 1) = (ram, 0x322460, 8)((const, 0xf, 4)) | (register, 0x4000, 1) | (ram, 0x322460, 8), (const, 0xf, 4) | inferred |
| 3 | 0x47e5e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x47e5e8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x47e5f0 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0xf, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0xf, 4) | inferred |
| 6 | 0x47e5f4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x47e5f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x47e604, 1) |  | (ram, 0x47e604, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x47e5fc | (register, 0x4000, 1) = (ram, 0x322460, 8)((const, 0xf, 4)) | (register, 0x4000, 1) | (ram, 0x322460, 8), (const, 0xf, 4) | inferred |
| 9 | 0x47e600 | if ((unique, 0x10000040, 1)) goto (ram, 0x47e624, 1) |  | (ram, 0x47e624, 1), (unique, 0x10000040, 1) | inferred |
| 10 | 0x47e600 | (unique, 0x10000040, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000040, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x47e604 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 12 | 0x47e608 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x47e608 | if ((unique, 0x31300, 1)) goto (ram, 0x47e634, 1) |  | (ram, 0x47e634, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x47e60c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 15 | 0x47e60c | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x47e60c | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 17 | 0x47e618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x47e618 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 19 | 0x47e61c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x47e620 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 21 | 0x47e620 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x47e620 | if ((unique, 0x30c00, 1)) goto (ram, 0x47e634, 1) |  | (ram, 0x47e634, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x47e630 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x47e630 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x47e640 | (register, 0x4000, 1) = (ram, 0x328b50, 8)((unique, 0x10000059, 8)) | (register, 0x4000, 1) | (ram, 0x328b50, 8), (unique, 0x10000059, 8) | inferred |
| 26 | 0x47e640 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x47e640 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x47e640 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x47e5c0\n0x47e5d8"]
    BB1["Block 1\n0x47e5ec\n0x47e5f4"]
    BB2["Block 2\n0x47e5f8\n0x47e600"]
    BB3["Block 3\n0x47e604\n0x47e608"]
    BB4["Block 4\n0x47e60c\n0x47e620"]
    BB5["Block 5\n0x47e634\n0x47e640"]
    BB6["Block 6\n0x47e624\n0x47e630"]
    BB7["Block 7\n0x47e5dc\n0x47e5e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47e5c0 | 0x47e5d8 | 0 | 2 |
| 1 | 0x47e5ec | 0x47e5f4 | 1 | 2 |
| 2 | 0x47e5f8 | 0x47e600 | 1 | 2 |
| 3 | 0x47e604 | 0x47e608 | 2 | 2 |
| 4 | 0x47e60c | 0x47e620 | 1 | 2 |
| 5 | 0x47e634 | 0x47e640 | 2 | 0 |
| 6 | 0x47e624 | 0x47e630 | 2 | 0 |
| 7 | 0x47e5dc | 0x47e5e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x47e5c0\n0x47e5db"]
    BB1["Block 1\n0x47e5dc\n0x47e5eb"]
    BB2["Block 2\n0x47e5ec\n0x47e5f7"]
    BB3["Block 3\n0x47e5f8\n0x47e603"]
    BB4["Block 4\n0x47e604\n0x47e60b"]
    BB5["Block 5\n0x47e60c\n0x47e623"]
    BB6["Block 6\n0x47e624\n0x47e633"]
    BB7["Block 7\n0x47e634\n0x47e643"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47e5c0 | 0x47e5db | 7 |
| 1 | 0x47e5dc | 0x47e5eb | 4 |
| 2 | 0x47e5ec | 0x47e5f7 | 3 |
| 3 | 0x47e5f8 | 0x47e603 | 3 |
| 4 | 0x47e604 | 0x47e60b | 2 |
| 5 | 0x47e60c | 0x47e623 | 6 |
| 6 | 0x47e624 | 0x47e633 | 4 |
| 7 | 0x47e634 | 0x47e643 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x322460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x322460, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328b50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedRight["IsSwipedRight"]
    Replaces_callee["Replaces"]
    IsSwipedRight -->|"call"| Replaces_callee
    IsJustPressed_callee["IsJustPressed"]
    IsSwipedRight -->|"call"| IsJustPressed_callee
    Implements_callee["Implements"]
    IsSwipedRight -->|"call"| Implements_callee
    IsJustPressed_callee["IsJustPressed"]
    IsSwipedRight -->|"call"| IsJustPressed_callee
    GetInputType_callee["GetInputType"]
    IsSwipedRight -->|"call"| GetInputType_callee
    None_callee[""]
    IsSwipedRight --->|"indirect"| None_callee
    IsSwipedRight_callee["IsSwipedRight"]
    IsSwipedRight -->|"call"| IsSwipedRight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Replaces` | `CHID` | `0x32c250` | `0x47e5d4` | No | Yes | Replaces |
| `IsJustPressed` | `CHID` | `0x322460` | `0x47e5e8` | No | Yes | IsJustPressed |
| `Implements` | `CHID` | `0x321cd0` | `0x47e5f0` | No | Yes | Implements |
| `IsJustPressed` | `CHID` | `0x322460` | `0x47e5fc` | No | Yes | IsJustPressed |
| `GetInputType` | `CHID` | `0x319b50` | `0x47e604` | No | Yes | GetInputType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x47e61c` | Yes | No |  |
| `IsSwipedRight` | `CWidget` | `0x328b50` | `0x47e640` | No | Yes | IsSwipedRight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb40` | — | — | INDIRECTION | No | Yes |
| `0x8ac370` | — | — | DATA | No | Yes |
| `0x9292f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetPlayerInfo::IsSwipedRight | CWidgetPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
