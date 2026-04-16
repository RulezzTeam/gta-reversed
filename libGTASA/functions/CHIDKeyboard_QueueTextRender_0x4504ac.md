# Function: `QueueTextRender`

> **Qualified Name:** `CHIDKeyboard::QueueTextRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4504ac` |
| **Signature** | `void QueueTextRender(CHIDKeyboard * this, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4504ac` .. `0x4504e7` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:176
DWARF DIE: 2b6f70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void QueueTextRender(CHIDKeyboard * this, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4504ac
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void QueueTextRender(CHIDKeyboard * this, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* HIDKeyboard.cpp:176
   DWARF DIE: 2b6f70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void QueueTextRender(CHIDKeyboard * this, HIDMapping Mapping, float fX,
   float fY, float fHeight, int nAlpha, bool bNegated) */

void __thiscall
CHIDKeyboard::QueueTextRender
          (CHIDKeyboard *this,HIDMapping Mapping,float fX,float fY,float fHeight,int nAlpha,
          bool bNegated)

{
  int iVar1;
  
  iVar1 = this->m_nNumTextQueued;
  if (iVar1 < 100) {
    this->m_QueuedText[iVar1].m_Mapping = Mapping;
    this->m_QueuedText[iVar1].m_fX = fX;
    this->m_QueuedText[iVar1].m_fY = fY;
    this->m_QueuedText[iVar1].m_fHeight = fHeight;
    this->m_QueuedText[iVar1].m_nAlpha = nAlpha;
    this->m_QueuedText[iVar1].m_bNegated = bNegated;
    this->m_nNumTextQueued = this->m_nNumTextQueued + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4504ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4504ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4504ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4504ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4504ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4504ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4504ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4504ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4504b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 9 | `0x4504b4` | **CBRANCH** | `` | `(ram, 0x4504e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4504c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (register, 0x4008, 4)` | Store value to memory address |
| 11 | `0x4504c4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4504c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4504c4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4504c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x4504c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 16 | `0x4504c8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4504c8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4504c8` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4504c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4504c8` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4504c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4504cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 23 | `0x4504cc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4504cc` | **PTRADD** | `(unique, 0x10000135, 8)` | `(unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4504cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4504d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 27 | `0x4504d0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4504d0` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4504d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4504d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 31 | `0x4504d4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4504d4` | **PTRADD** | `(unique, 0x10000155, 8)` | `(unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4504d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000155, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4504d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4504d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4504dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x4504e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 38 | `0x4504e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4504e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 25 | 25 | 0 |
| this | (register, 0x4000, 8) | ? | — | 101 | 139 | 38 |
| fX | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 119 | 118 |
| fY | (register, 0x5020, 4) | ? | — | 29 | 29 | 0 |
| fHeight | (register, 0x5040, 4) | ? | — | 31 | 31 | 0 |
| nAlpha | (register, 0x4010, 4) | ? | — | 33 | 33 | 0 |
| bNegated | (register, 0x4018, 1) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDKeyboard * | 1 |
| fX | float | 1 |
| fY | float | 1 |
| fHeight | float | 1 |
| nAlpha | int | 1 |
| bNegated | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4504ac | — |
| block_1 | BlockNode | B1 | 0x4504b8 | — |
| block_2 | BlockNode | B2 | 0x4504e4 | — |
| stmt_0 | StmtNode | load | 0x4504ac | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4504ac | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4504ac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4504ac | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4504ac | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4504ac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4504ac | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4504ac | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4504b4 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x64, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4504b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x4504e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | store | 0x4504c4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4504c4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4504c4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4504c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4504c8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x4504c8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4504c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4504c8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4504c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x4504c8 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4504c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000a5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x4504c8 | 21 |
| expr_43 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4504cc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4504cc | 23 |
| expr_47 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4504cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000bd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4504cc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4504d0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4504d0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4504d0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000d5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x4504d0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4504d4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4504d4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4504d4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000ed, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x4504d4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000155, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4504d8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4504d8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4504dc | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | store | 0x4504e0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4504e0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | return | 0x4504e4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4504ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4504ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4504ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4504ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x4504ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x4504ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x4504ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x4504ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x4504b4 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x64, 4) | inferred |
| 9 | 0x4504b4 | if ((unique, 0x2800, 1)) goto (ram, 0x4504e4, 1) |  | (ram, 0x4504e4, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x4504c4 | *((unique, 0x10000165, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (register, 0x4008, 4) | exact |
| 11 | 0x4504c4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x4504c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4504c4 | (unique, 0x10000165, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4504c8 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 15 | 0x4504c8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 16 | 0x4504c8 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x4504c8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x4504c8 | (unique, 0x10000115, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 19 | 0x4504c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4504c8 | (unique, 0x10000125, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 21 | 0x4504c8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4504cc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 23 | 0x4504cc | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 24 | 0x4504cc | (unique, 0x10000135, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4504cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0xc, 8) | inferred |
| 26 | 0x4504d0 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 27 | 0x4504d0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x4504d0 | (unique, 0x10000145, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 29 | 0x4504d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0x10, 8) | inferred |
| 30 | 0x4504d4 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 31 | 0x4504d4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 32 | 0x4504d4 | (unique, 0x10000155, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4504d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000155, 8), (const, 0x14, 8) | inferred |
| 34 | 0x4504d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4504d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4504dc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 37 | 0x4504e0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 38 | 0x4504e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x4504e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4504ac\n0x4504b4"]
    BB1["Block 1\n0x4504b8\n0x4504e0"]
    BB2["Block 2\n0x4504e4\n0x4504e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4504ac | 0x4504b4 | 0 | 2 |
| 1 | 0x4504b8 | 0x4504e0 | 1 | 1 |
| 2 | 0x4504e4 | 0x4504e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4504ac\n0x4504b7"]
    BB1["Block 1\n0x4504b8\n0x4504e3"]
    BB2["Block 2\n0x4504e4\n0x4504e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4504ac | 0x4504b7 | 3 |
| 1 | 0x4504b8 | 0x4504e3 | 11 |
| 2 | 0x4504e4 | 0x4504e7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDKeyboard * |
| parameter | fX | float |
| parameter | fY | float |
| parameter | fHeight | float |
| parameter | nAlpha | int |
| parameter | bNegated | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e598` | — | — | INDIRECTION | No | Yes |
| `0x8a68b8` | — | — | DATA | No | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
