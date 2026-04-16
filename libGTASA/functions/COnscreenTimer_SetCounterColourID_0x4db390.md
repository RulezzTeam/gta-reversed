# Function: `SetCounterColourID`

> **Qualified Name:** `COnscreenTimer::SetCounterColourID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db390` |
| **Signature** | `void SetCounterColourID(COnscreenTimer * this, UInt32 CounterIndex, uint8 ColourID)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4db390` .. `0x4db3d3` |

## Function Metadata

**Comment:**

onsctime.cpp:472
DWARF DIE: 58edde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetCounterColourID(COnscreenTimer * this, UInt32 CounterIndex, uint8 ColourID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db390
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void SetCounterColourID(COnscreenTimer * this, UInt32 CounterIndex, uint8 ColourID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: COnscreenTimer * | COnscreenTimer
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* onsctime.cpp:472
   DWARF DIE: 58edde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetCounterColourID(COnscreenTimer * this, UInt32 CounterIndex,
   uint8 ColourID) */

void __thiscall
COnscreenTimer::SetCounterColourID(COnscreenTimer *this,UInt32 CounterIndex,uint8 ColourID)

{
                    /* Unresolved local var: UInt16 loop@[???] */
  if (this->CounterEntry[0].CounterIndex == CounterIndex) {
                    /* Begin: inline void SetColourID(COnscreenCounterEntry * this, uint8 iCol_id)
                        */
    this->CounterEntry[0].iColour_id = ColourID;
  }
  if (this->CounterEntry[1].CounterIndex == CounterIndex) {
    this->CounterEntry[1].iColour_id = ColourID;
  }
  if (this->CounterEntry[2].CounterIndex == CounterIndex) {
    this->CounterEntry[2].iColour_id = ColourID;
  }
  if (this->CounterEntry[3].CounterIndex == CounterIndex) {
    this->CounterEntry[3].iColour_id = ColourID;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 1 | `0x4db390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db390` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4db394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4db398` | **CBRANCH** | `` | `(ram, 0x4db3a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4db39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 6 | `0x4db39c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4db39c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4db3a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 9 | `0x4db3a0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4db3a0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4db3a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4db3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x4db3a8` | **CBRANCH** | `` | `(ram, 0x4db3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4db3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 15 | `0x4db3ac` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4db3ac` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4db3ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4db3b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 19 | `0x4db3b0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4db3b0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4db3b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4db3b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 23 | `0x4db3b8` | **CBRANCH** | `` | `(ram, 0x4db3c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4db3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 25 | `0x4db3bc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4db3bc` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4db3bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4db3c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 29 | `0x4db3c0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4db3c0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4db3c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4db3c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 33 | `0x4db3c8` | **CBRANCH** | `` | `(ram, 0x4db3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4db3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 35 | `0x4db3cc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4db3cc` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4db3cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4db3d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 136 | 153 | 17 |
| ColourID | (register, 0x4010, 1) | ? | — | 16 | 67 | 51 |
| CounterIndex | (register, 0x4008, 4) | ? | — | 7 | 58 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |
| ColourID | typedef uint8 uchar | 1 |
| CounterIndex | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db390 | — |
| block_1 | BlockNode | B1 | 0x4db39c | — |
| block_2 | BlockNode | B2 | 0x4db3a0 | — |
| block_3 | BlockNode | B3 | 0x4db3ac | — |
| block_4 | BlockNode | B4 | 0x4db3b0 | — |
| block_5 | BlockNode | B5 | 0x4db3bc | — |
| block_6 | BlockNode | B6 | 0x4db3c0 | — |
| block_7 | BlockNode | B7 | 0x4db3cc | — |
| block_8 | BlockNode | B8 | 0x4db3d0 | — |
| stmt_0 | StmtNode | load | 0x4db390 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db390 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db390 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db394 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4db398 | 4 |
| expr_9 | ExprNode | None (ram, 0x4db3a0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4db39c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db39c | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db39c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4db3a0 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db3a0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db3a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4db3a0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db3a4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4db3a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x4db3b0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4db3ac | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4db3ac | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4db3ac | 16 |
| expr_33 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | assignment | 0x4db3ac | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4db3b0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4db3b0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db3b0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4db3b0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x44, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4db3b4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4db3b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x4db3c0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x4db3bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4db3bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4db3bc | 26 |
| expr_53 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x4db3bc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4db3c0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db3c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4db3c0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4db3c0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x44, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4db3c4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4db3c8 | 33 |
| expr_67 | ExprNode | None (ram, 0x4db3d0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | store | 0x4db3cc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4db3cc | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4db3cc | 36 |
| expr_73 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_74 | StmtNode | assignment | 0x4db3cc | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | return | 0x4db3d0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 1 | 0x4db390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x4db390 | (unique, 0x1000001c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4db394 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4db398 | if ((register, 0x108, 1)) goto (ram, 0x4db3a0, 1) |  | (ram, 0x4db3a0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4db39c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 6 | 0x4db39c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4db39c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0x40, 8) | inferred |
| 8 | 0x4db3a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 9 | 0x4db3a0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x4db3a0 | (unique, 0x10000044, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4db3a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000034, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 12 | 0x4db3a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x4db3a8 | if ((register, 0x108, 1)) goto (ram, 0x4db3b0, 1) |  | (ram, 0x4db3b0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4db3ac | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 15 | 0x4db3ac | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x4db3ac | (unique, 0x100000bc, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 17 | 0x4db3ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x40, 8) | inferred |
| 18 | 0x4db3b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 19 | 0x4db3b0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x4db3b0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4db3b0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 22 | 0x4db3b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 23 | 0x4db3b8 | if ((register, 0x108, 1)) goto (ram, 0x4db3c0, 1) |  | (ram, 0x4db3c0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4db3bc | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 25 | 0x4db3bc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x4db3bc | (unique, 0x100000d4, 8) = ptradd((unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 27 | 0x4db3bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (const, 0x40, 8) | inferred |
| 28 | 0x4db3c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 29 | 0x4db3c0 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x4db3c0 | (unique, 0x10000094, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4db3c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 32 | 0x4db3c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x4db3c8 | if ((register, 0x108, 1)) goto (ram, 0x4db3d0, 1) |  | (ram, 0x4db3d0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4db3cc | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 35 | 0x4db3cc | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 36 | 0x4db3cc | (unique, 0x100000ec, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 37 | 0x4db3cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x40, 8) | inferred |
| 38 | 0x4db3d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4db390\n0x4db398"]
    BB1["Block 1\n0x4db39c\n0x4db39c"]
    BB2["Block 2\n0x4db3a0\n0x4db3a8"]
    BB3["Block 3\n0x4db3ac\n0x4db3ac"]
    BB4["Block 4\n0x4db3b0\n0x4db3b8"]
    BB5["Block 5\n0x4db3bc\n0x4db3bc"]
    BB6["Block 6\n0x4db3c0\n0x4db3c8"]
    BB7["Block 7\n0x4db3cc\n0x4db3cc"]
    BB8["Block 8\n0x4db3d0\n0x4db3d0"]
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
| 0 | 0x4db390 | 0x4db398 | 0 | 2 |
| 1 | 0x4db39c | 0x4db39c | 1 | 1 |
| 2 | 0x4db3a0 | 0x4db3a8 | 2 | 2 |
| 3 | 0x4db3ac | 0x4db3ac | 1 | 1 |
| 4 | 0x4db3b0 | 0x4db3b8 | 2 | 2 |
| 5 | 0x4db3bc | 0x4db3bc | 1 | 1 |
| 6 | 0x4db3c0 | 0x4db3c8 | 2 | 2 |
| 7 | 0x4db3cc | 0x4db3cc | 1 | 1 |
| 8 | 0x4db3d0 | 0x4db3d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4db390\n0x4db39b"]
    BB1["Block 1\n0x4db39c\n0x4db39f"]
    BB2["Block 2\n0x4db3a0\n0x4db3ab"]
    BB3["Block 3\n0x4db3ac\n0x4db3af"]
    BB4["Block 4\n0x4db3b0\n0x4db3bb"]
    BB5["Block 5\n0x4db3bc\n0x4db3bf"]
    BB6["Block 6\n0x4db3c0\n0x4db3cb"]
    BB7["Block 7\n0x4db3cc\n0x4db3cf"]
    BB8["Block 8\n0x4db3d0\n0x4db3d3"]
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
| 0 | 0x4db390 | 0x4db39b | 3 |
| 1 | 0x4db39c | 0x4db39f | 1 |
| 2 | 0x4db3a0 | 0x4db3ab | 3 |
| 3 | 0x4db3ac | 0x4db3af | 1 |
| 4 | 0x4db3b0 | 0x4db3bb | 3 |
| 5 | 0x4db3bc | 0x4db3bf | 1 |
| 6 | 0x4db3c0 | 0x4db3cb | 3 |
| 7 | 0x4db3cc | 0x4db3cf | 1 |
| 8 | 0x4db3d0 | 0x4db3d3 | 1 |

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
| parameter | this | COnscreenTimer * |
| parameter | ColourID | typedef uint8 uchar |
| parameter | CounterIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872190` | — | — | INDIRECTION | No | Yes |
| `0x8b6650` | — | — | DATA | No | Yes |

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

