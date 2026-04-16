# Function: `SetCounterFlashWhenFirstDisplayed`

> **Qualified Name:** `COnscreenTimer::SetCounterFlashWhenFirstDisplayed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db338` |
| **Signature** | `void SetCounterFlashWhenFirstDisplayed(COnscreenTimer * this, UInt32 CounterIndex, Bool8 bFlash)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4db338` .. `0x4db37b` |

## Function Metadata

**Comment:**

onsctime.cpp:436
DWARF DIE: 58ed1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetCounterFlashWhenFirstDisplayed(COnscreenTimer * this, UInt32 CounterIndex, Bool8 bFlash)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db338
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void SetCounterFlashWhenFirstDisplayed(COnscreenTimer * this, UInt32 CounterIndex, Bool8 bFlash)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

/* onsctime.cpp:436
   DWARF DIE: 58ed1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetCounterFlashWhenFirstDisplayed(COnscreenTimer * this, UInt32
   CounterIndex, Bool8 bFlash) */

void __thiscall
COnscreenTimer::SetCounterFlashWhenFirstDisplayed
          (COnscreenTimer *this,UInt32 CounterIndex,Bool8 bFlash)

{
                    /* Unresolved local var: UInt16 loop@[???] */
  if (this->CounterEntry[0].CounterIndex == CounterIndex) {
    this->CounterEntry[0].bFlashWhenFirstDisplayed = bFlash;
  }
  if (this->CounterEntry[1].CounterIndex == CounterIndex) {
    this->CounterEntry[1].bFlashWhenFirstDisplayed = bFlash;
  }
  if (this->CounterEntry[2].CounterIndex == CounterIndex) {
    this->CounterEntry[2].bFlashWhenFirstDisplayed = bFlash;
  }
  if (this->CounterEntry[3].CounterIndex == CounterIndex) {
    this->CounterEntry[3].bFlashWhenFirstDisplayed = bFlash;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 1 | `0x4db338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db338` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4db33c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4db340` | **CBRANCH** | `` | `(ram, 0x4db348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4db344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 6 | `0x4db344` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4db344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4db348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 9 | `0x4db348` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4db348` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4db348` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4db34c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x4db350` | **CBRANCH** | `` | `(ram, 0x4db358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4db354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 15 | `0x4db354` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4db354` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4db354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4db358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 19 | `0x4db358` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4db358` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4db358` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4db35c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 23 | `0x4db360` | **CBRANCH** | `` | `(ram, 0x4db368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4db364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 25 | `0x4db364` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4db364` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4db364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4db368` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 29 | `0x4db368` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4db368` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4db368` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4db36c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 33 | `0x4db370` | **CBRANCH** | `` | `(ram, 0x4db378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4db374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 35 | `0x4db374` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4db374` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4db374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4db378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bFlash | (register, 0x4010, 1) | ? | — | 16 | 67 | 51 |
| CounterIndex | (register, 0x4008, 4) | ? | — | 7 | 58 | 51 |
| this | (register, 0x4000, 8) | ? | — | 136 | 153 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFlash | typedef Bool8 uchar | 1 |
| CounterIndex | typedef UInt32 dword | 1 |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db338 | — |
| block_1 | BlockNode | B1 | 0x4db344 | — |
| block_2 | BlockNode | B2 | 0x4db348 | — |
| block_3 | BlockNode | B3 | 0x4db354 | — |
| block_4 | BlockNode | B4 | 0x4db358 | — |
| block_5 | BlockNode | B5 | 0x4db364 | — |
| block_6 | BlockNode | B6 | 0x4db368 | — |
| block_7 | BlockNode | B7 | 0x4db374 | — |
| block_8 | BlockNode | B8 | 0x4db378 | — |
| stmt_0 | StmtNode | load | 0x4db338 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db338 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db338 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db33c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4db340 | 4 |
| expr_9 | ExprNode | None (ram, 0x4db348, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4db344 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db344 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db344 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0x3f, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4db348 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db348 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db348 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4db348 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db34c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4db350 | 13 |
| expr_27 | ExprNode | None (ram, 0x4db358, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4db354 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4db354 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4db354 | 16 |
| expr_33 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | assignment | 0x4db354 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4db358 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4db358 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db358 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4db358 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x44, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4db35c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4db360 | 23 |
| expr_47 | ExprNode | None (ram, 0x4db368, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x4db364 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4db364 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4db364 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x4db364 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (const, 0x3f, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4db368 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db368 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4db368 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4db368 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x44, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4db36c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4db370 | 33 |
| expr_67 | ExprNode | None (ram, 0x4db378, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | store | 0x4db374 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4db374 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4db374 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_74 | StmtNode | assignment | 0x4db374 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x3f, 8) | — | — |
| stmt_76 | StmtNode | return | 0x4db378 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 1 | 0x4db338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x4db338 | (unique, 0x1000001c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4db33c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4db340 | if ((register, 0x108, 1)) goto (ram, 0x4db348, 1) |  | (ram, 0x4db348, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4db344 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 6 | 0x4db344 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4db344 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0x3f, 8) | inferred |
| 8 | 0x4db348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 9 | 0x4db348 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x4db348 | (unique, 0x10000044, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4db348 | (unique, 0xc000, 8) = ptradd((unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 12 | 0x4db34c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x4db350 | if ((register, 0x108, 1)) goto (ram, 0x4db358, 1) |  | (ram, 0x4db358, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4db354 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 15 | 0x4db354 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x4db354 | (unique, 0x100000bc, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 17 | 0x4db354 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x4db358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 19 | 0x4db358 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x4db358 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4db358 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 22 | 0x4db35c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 23 | 0x4db360 | if ((register, 0x108, 1)) goto (ram, 0x4db368, 1) |  | (ram, 0x4db368, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4db364 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 25 | 0x4db364 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x4db364 | (unique, 0x100000d4, 8) = ptradd((unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 27 | 0x4db364 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (const, 0x3f, 8) | inferred |
| 28 | 0x4db368 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 29 | 0x4db368 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x4db368 | (unique, 0x10000094, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4db368 | (unique, 0xc000, 8) = ptradd((unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 32 | 0x4db36c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x4db370 | if ((register, 0x108, 1)) goto (ram, 0x4db378, 1) |  | (ram, 0x4db378, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4db374 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 35 | 0x4db374 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 36 | 0x4db374 | (unique, 0x100000ec, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 37 | 0x4db374 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x3f, 8) | inferred |
| 38 | 0x4db378 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4db338\n0x4db340"]
    BB1["Block 1\n0x4db344\n0x4db344"]
    BB2["Block 2\n0x4db348\n0x4db350"]
    BB3["Block 3\n0x4db354\n0x4db354"]
    BB4["Block 4\n0x4db358\n0x4db360"]
    BB5["Block 5\n0x4db364\n0x4db364"]
    BB6["Block 6\n0x4db368\n0x4db370"]
    BB7["Block 7\n0x4db374\n0x4db374"]
    BB8["Block 8\n0x4db378\n0x4db378"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db338 | 0x4db340 | 0 | 2 |
| 1 | 0x4db344 | 0x4db344 | 1 | 1 |
| 2 | 0x4db348 | 0x4db350 | 2 | 2 |
| 3 | 0x4db354 | 0x4db354 | 1 | 1 |
| 4 | 0x4db358 | 0x4db360 | 2 | 2 |
| 5 | 0x4db364 | 0x4db364 | 1 | 1 |
| 6 | 0x4db368 | 0x4db370 | 2 | 2 |
| 7 | 0x4db374 | 0x4db374 | 1 | 1 |
| 8 | 0x4db378 | 0x4db378 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4db338\n0x4db343"]
    BB1["Block 1\n0x4db344\n0x4db347"]
    BB2["Block 2\n0x4db348\n0x4db353"]
    BB3["Block 3\n0x4db354\n0x4db357"]
    BB4["Block 4\n0x4db358\n0x4db363"]
    BB5["Block 5\n0x4db364\n0x4db367"]
    BB6["Block 6\n0x4db368\n0x4db373"]
    BB7["Block 7\n0x4db374\n0x4db377"]
    BB8["Block 8\n0x4db378\n0x4db37b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db338 | 0x4db343 | 3 |
| 1 | 0x4db344 | 0x4db347 | 1 |
| 2 | 0x4db348 | 0x4db353 | 3 |
| 3 | 0x4db354 | 0x4db357 | 1 |
| 4 | 0x4db358 | 0x4db363 | 3 |
| 5 | 0x4db364 | 0x4db367 | 1 |
| 6 | 0x4db368 | 0x4db373 | 3 |
| 7 | 0x4db374 | 0x4db377 | 1 |
| 8 | 0x4db378 | 0x4db37b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFlash | typedef Bool8 uchar |
| parameter | CounterIndex | typedef UInt32 dword |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCounterFlashWhenFirstDisplayed["SetCounterFlashWhenFirstDisplayed"]
    SetCounterFlashWhenFirstDisplayed_caller["SetCounterFlashWhenFirstDisplayed"]
    SetCounterFlashWhenFirstDisplayed_caller --> SetCounterFlashWhenFirstDisplayed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCounterFlashWhenFirstDisplayed` | `COnscreenTimer` | `0x32a030` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460c8` | — | — | DATA | No | Yes |
| `0x32a03c` | COnscreenTimer::SetCounterFlashWhenFirstDisplayed | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872180` | — | — | INDIRECTION | No | Yes |
| `0x8b6620` | — | — | DATA | No | Yes |

## Class Context: `COnscreenTimer`

```mermaid
classDiagram
    class COnscreenTimer {
        COnscreenTimerEntry[1] TimerEntry
        COnscreenCounterEntry[4] CounterEntry
        Bool8 ClockOrCountersToDisplay
        Bool8 FreezeTimers
        Init()
        ClearCounter()
        ClearClock()
        ProcessForDisplay()
        AddCounter()
    }
    note "No inheritance relations found"
```

