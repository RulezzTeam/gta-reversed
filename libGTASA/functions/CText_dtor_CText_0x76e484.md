# Function: `~CText`

> **Qualified Name:** `CText::~CText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e484` |
| **Signature** | `void ~CText(CText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x76e484` .. `0x76e4ef` |

## Function Metadata

**Comment:**

text.cpp:1779
DWARF DIE: 10b3c3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CText(CText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76e484
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void ~CText(CText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CText * | CText
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: GxtChar * | GxtChar
 */

/* text.cpp:1779
   DWARF DIE: 10b3c3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CText(CText * this) */

void __thiscall CText::~CText(CText *this)

{
  GxtChar *pGVar1;
  CKeyEntry *pCVar2;
  
                    /* Begin: inline void ~CData(CData * this)
                       Begin: inline void Unload(CData * this) */
  pGVar1 = (this->MissionTextData).pBuffer;
  if (pGVar1 != (GxtChar *)0x0) {
    operator_delete__(pGVar1);
    (this->MissionTextData).pBuffer = (GxtChar *)0x0;
  }
                    /* Begin: inline void ~CKeyArray(CKeyArray * this)
                       Begin: inline void Unload(CKeyArray * this) */
  pCVar2 = (this->MissionTextKeyArray).pBuffer;
  (this->MissionTextData).Count = 0;
  if (pCVar2 != (CKeyEntry *)0x0) {
    operator_delete__(pCVar2);
    (this->MissionTextKeyArray).pBuffer = (CKeyEntry *)0x0;
  }
                    /* Begin: inline void ~CData(CData * this)
                       Begin: inline void Unload(CData * this) */
  pGVar1 = (this->Data).pBuffer;
  (this->MissionTextKeyArray).Count = 0;
  if (pGVar1 != (GxtChar *)0x0) {
    operator_delete__(pGVar1);
    (this->Data).pBuffer = (GxtChar *)0x0;
  }
                    /* Begin: inline void ~CKeyArray(CKeyArray * this)
                       Begin: inline void Unload(CKeyArray * this) */
  pCVar2 = (this->KeyArray).pBuffer;
  (this->Data).Count = 0;
  if (pCVar2 != (CKeyEntry *)0x0) {
    operator_delete__(pCVar2);
    (this->KeyArray).pBuffer = (CKeyEntry *)0x0;
  }
  (this->KeyArray).Count = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e494` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 1 | `0x76e494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76e494` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76e498` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x76e498` | **CBRANCH** | `` | `(ram, 0x76e4a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76e49c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x76e4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x76e4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76e4a0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76e4a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 10 | `0x76e4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76e4a4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76e4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x76e4a8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76e4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76e4ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x76e4ac` | **CBRANCH** | `` | `(ram, 0x76e4b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x76e4b0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x76e4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x76e4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76e4b4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76e4b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 22 | `0x76e4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x76e4b8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76e4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x76e4bc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76e4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76e4c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x76e4c0` | **CBRANCH** | `` | `(ram, 0x76e4cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76e4c4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x76e4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x76e4c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76e4c8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76e4cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 34 | `0x76e4cc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76e4cc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x76e4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x76e4d0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76e4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76e4d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x76e4d4` | **CBRANCH** | `` | `(ram, 0x76e4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x76e4d8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x76e4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x76e4dc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x76e4dc` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x76e4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x76e4e0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76e4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76e4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 172 | 192 | 20 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 34 | 7 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 51 | 58 | 7 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 18 | 22 | 4 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 39 | 46 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CText * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76e484 | — |
| block_1 | BlockNode | B1 | 0x76e49c | — |
| block_2 | BlockNode | B2 | 0x76e4a4 | — |
| block_3 | BlockNode | B3 | 0x76e4b0 | — |
| block_4 | BlockNode | B4 | 0x76e4b8 | — |
| block_5 | BlockNode | B5 | 0x76e4c4 | — |
| block_6 | BlockNode | B6 | 0x76e4cc | — |
| block_7 | BlockNode | B7 | 0x76e4d8 | — |
| block_8 | BlockNode | B8 | 0x76e4e0 | — |
| stmt_0 | StmtNode | load | 0x76e494 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76e494 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76e494 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76e498 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x76e498 | 4 |
| expr_9 | ExprNode | None (ram, 0x76e4a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x76e49c | 5 |
| expr_11 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x76e4a0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76e4a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76e4a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x76e4a4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76e4a4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76e4a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x76e4a8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76e4a8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76e4a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76e4ac | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x76e4ac | 16 |
| expr_33 | ExprNode | None (ram, 0x76e4b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x76e4b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x76e4b4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76e4b4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76e4b4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x76e4b8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76e4b8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76e4b8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000080, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x76e4bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76e4bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76e4bc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76e4c0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x76e4c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x76e4cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x76e4c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x76e4c8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76e4c8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76e4c8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x76e4cc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76e4cc | 34 |
| expr_69 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76e4cc | 35 |
| expr_71 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x76e4d0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76e4d0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76e4d0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76e4d4 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x76e4d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x76e4e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x76e4d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | store | 0x76e4dc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76e4dc | 43 |
| expr_87 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76e4dc | 44 |
| expr_89 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x76e4e0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76e4e0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76e4e0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | return | 0x76e4ec | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76e494 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 1 | 0x76e494 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x76e494 | (unique, 0x10000030, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76e498 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76e498 | if ((unique, 0x31600, 1)) goto (ram, 0x76e4a4, 1) |  | (ram, 0x76e4a4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x76e49c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x76e4a0 | *((unique, 0x10000040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | exact |
| 7 | 0x76e4a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x76e4a0 | (unique, 0x10000040, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76e4a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 10 | 0x76e4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x76e4a4 | (unique, 0x10000050, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 12 | 0x76e4a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x76e4a8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x76e4a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 15 | 0x76e4ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76e4ac | if ((unique, 0x31600, 1)) goto (ram, 0x76e4b8, 1) |  | (ram, 0x76e4b8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x76e4b0 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x76e4b4 | *((unique, 0x10000070, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | exact |
| 19 | 0x76e4b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x76e4b4 | (unique, 0x10000070, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76e4b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 22 | 0x76e4b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x76e4b8 | (unique, 0x10000080, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x76e4bc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x76e4bc | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x76e4bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 27 | 0x76e4c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x76e4c0 | if ((unique, 0x31600, 1)) goto (ram, 0x76e4cc, 1) |  | (ram, 0x76e4cc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x76e4c4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x76e4c8 | *((unique, 0x100000a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | exact |
| 31 | 0x76e4c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x76e4c8 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x76e4cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 34 | 0x76e4cc | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x76e4cc | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x76e4d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x76e4d0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x76e4d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x76e4d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x76e4d4 | if ((unique, 0x31600, 1)) goto (ram, 0x76e4e0, 1) |  | (ram, 0x76e4e0, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x76e4d8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x76e4dc | *((unique, 0x100000f8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 8) | exact |
| 43 | 0x76e4dc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x76e4dc | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x76e4e0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 46 | 0x76e4e0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x76e4e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x76e4ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76e484\n0x76e498"]
    BB1["Block 1\n0x76e49c\n0x76e4a0"]
    BB2["Block 2\n0x76e4a4\n0x76e4ac"]
    BB3["Block 3\n0x76e4b0\n0x76e4b4"]
    BB4["Block 4\n0x76e4b8\n0x76e4c0"]
    BB5["Block 5\n0x76e4c4\n0x76e4c8"]
    BB6["Block 6\n0x76e4cc\n0x76e4d4"]
    BB7["Block 7\n0x76e4d8\n0x76e4dc"]
    BB8["Block 8\n0x76e4e0\n0x76e4ec"]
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
| 0 | 0x76e484 | 0x76e498 | 0 | 2 |
| 1 | 0x76e49c | 0x76e4a0 | 1 | 1 |
| 2 | 0x76e4a4 | 0x76e4ac | 2 | 2 |
| 3 | 0x76e4b0 | 0x76e4b4 | 1 | 1 |
| 4 | 0x76e4b8 | 0x76e4c0 | 2 | 2 |
| 5 | 0x76e4c4 | 0x76e4c8 | 1 | 1 |
| 6 | 0x76e4cc | 0x76e4d4 | 2 | 2 |
| 7 | 0x76e4d8 | 0x76e4dc | 1 | 1 |
| 8 | 0x76e4e0 | 0x76e4ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76e484\n0x76e49b"]
    BB1["Block 1\n0x76e49c\n0x76e4a3"]
    BB2["Block 2\n0x76e4a4\n0x76e4af"]
    BB3["Block 3\n0x76e4b0\n0x76e4b7"]
    BB4["Block 4\n0x76e4b8\n0x76e4c3"]
    BB5["Block 5\n0x76e4c4\n0x76e4cb"]
    BB6["Block 6\n0x76e4cc\n0x76e4d7"]
    BB7["Block 7\n0x76e4d8\n0x76e4df"]
    BB8["Block 8\n0x76e4e0\n0x76e4ef"]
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
| 0 | 0x76e484 | 0x76e49b | 6 |
| 1 | 0x76e49c | 0x76e4a3 | 2 |
| 2 | 0x76e4a4 | 0x76e4af | 3 |
| 3 | 0x76e4b0 | 0x76e4b7 | 2 |
| 4 | 0x76e4b8 | 0x76e4c3 | 3 |
| 5 | 0x76e4c4 | 0x76e4cb | 2 |
| 6 | 0x76e4cc | 0x76e4d7 | 3 |
| 7 | 0x76e4d8 | 0x76e4df | 2 |
| 8 | 0x76e4e0 | 0x76e4ef | 4 |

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
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CText["~CText"]
    operator_delete___callee["operator.delete[]"]
    _CText -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    _CText -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    _CText -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    _CText -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76e49c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76e4b0` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76e4c4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76e4d8` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bab0` | — | — | DATA | No | Yes |
| `0x884858` | — | — | INDIRECTION | No | Yes |
| `0x902558` | — | — | DATA | No | Yes |
| `0x337b74` | _GLOBAL__sub_I_text.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CText::~CText | CText | WRITE | Yes | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

