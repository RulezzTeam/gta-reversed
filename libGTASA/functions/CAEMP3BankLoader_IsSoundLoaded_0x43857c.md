# Function: `IsSoundLoaded`

> **Qualified Name:** `CAEMP3BankLoader::IsSoundLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43857c` |
| **Signature** | `Bool8 IsSoundLoaded(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x43857c` .. `0x4385e3` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:573
DWARF DIE: 25b43e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsSoundLoaded(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43857c
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: Bool8 IsSoundLoaded(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:573
   DWARF DIE: 25b43e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsSoundLoaded(CAEMP3BankLoader * this, UInt16 BankID, UInt16
   SoundID, Int16 BankSlotID) */

Bool8 __thiscall
CAEMP3BankLoader::IsSoundLoaded
          (CAEMP3BankLoader *this,UInt16 BankID,UInt16 SoundID,Int16 BankSlotID)

{
  LoadedBankData *pLVar1;
  ulong uVar2;
  
  if ((this->super_CAEBankLoader).m_bInitialised == '\0') {
    return '\0';
  }
                    /* Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
  pLVar1 = (this->bankSlots).dataPtr;
  uVar2 = (long)BankSlotID & 0xffffffff;
  if (pLVar1[uVar2].Bank == BankID) {
    if ((pLVar1[uVar2].singleSound == 0xffff) && ((uint)SoundID < pLVar1[uVar2].sounds.numEntries))
    {
      return '\x01';
    }
    return pLVar1[uVar2].singleSound == SoundID;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43857c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x43857c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43857c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000013, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x438580` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x438580` | **CBRANCH** | `` | `(ram, 0x4385c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x438584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x438584` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x438584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x438588` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x43858c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 10 | `0x438594` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 11 | `0x438594` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x438594` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x438598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 14 | `0x43859c` | **CBRANCH** | `` | `(ram, 0x4385d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4385a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x4385a4` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4385a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000063, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4385ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 19 | `0x4385b0` | **CBRANCH** | `` | `(ram, 0x4385d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4385b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x4385b4` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4385b4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4385b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4385b8` | **INT_ZEXT** | `(unique, 0x9700, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4385bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x9700, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x4385bc` | **CBRANCH** | `` | `(ram, 0x4385d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4385c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x4385c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x4385cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x4385cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x4385d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x4385d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x4385d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer equality comparison (==) |
| 34 | `0x4385e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x4385e0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | ? | — | 9 | 193 | 184 |
| BankID | (register, 0x4008, 2) | ? | — | 25 | 25 | 0 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 6 | 193 | 187 |
| SoundID | (register, 0x4010, 2) | ? | — | 61 | 87 | 26 |
| this | (register, 0x4000, 8) | ? | — | 181 | 183 | 2 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankID | typedef UInt16 word | 1 |
| SoundID | typedef UInt16 word | 1 |
| this | CAEMP3BankLoader * | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43857c | — |
| block_1 | BlockNode | B1 | 0x4385c8 | — |
| block_2 | BlockNode | B2 | 0x438584 | — |
| block_3 | BlockNode | B3 | 0x4385d0 | — |
| block_4 | BlockNode | B4 | 0x4385a0 | — |
| block_5 | BlockNode | B5 | 0x4385b4 | — |
| block_6 | BlockNode | B6 | 0x4385d8 | — |
| block_7 | BlockNode | B7 | 0x4385c0 | — |
| stmt_0 | StmtNode | load | 0x43857c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43857c | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43857c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000013, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x438580 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x438580 | 4 |
| expr_9 | ExprNode | None (ram, 0x4385c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x438584 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x438584 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x438584 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x438588 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x43858c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_20 | StmtNode | load | 0x438594 | 10 |
| expr_21 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x438594 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x438594 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x438598 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x43859c | 14 |
| expr_29 | ExprNode | None (ram, 0x4385d0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4385a4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4385a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x4385a4 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000063, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4385ac | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x4385b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x4385d8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4385b4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4385b4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x4385b4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4385b4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4385b8 | 24 |
| expr_49 | ExprNode | (unique, 0x9700, 4) (register, 0x4010, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4385bc | 25 |
| expr_51 | ExprNode | (unique, 0x2000, 1) (unique, 0x9700, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4385bc | 26 |
| expr_53 | ExprNode | None (ram, 0x4385d8, 1), (unique, 0x2000, 1) | — | — |
| stmt_54 | StmtNode | return | 0x4385c4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4385c4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | return | 0x4385cc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4385cc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | return | 0x4385d4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4385d4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4385d8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_68 | StmtNode | return | 0x4385e0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4385e0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43857c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x43857c | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x43857c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000013, 8), (const, 0x20, 8) | inferred |
| 3 | 0x438580 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x438580 | if ((unique, 0x31500, 1)) goto (ram, 0x4385c8, 1) |  | (ram, 0x4385c8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x438584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x438584 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x438584 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 8 | 0x438588 | (register, 0x4048, 8) = int_sext((register, 0x4018, 2)) | (register, 0x4048, 8) | (register, 0x4018, 2) | inferred |
| 9 | 0x43858c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 10 | 0x438594 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 11 | 0x438594 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 12 | 0x438594 | (unique, 0x1000003b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x438598 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 14 | 0x43859c | if ((register, 0x108, 1)) goto (ram, 0x4385d0, 1) |  | (ram, 0x4385d0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4385a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x4385a4 | (unique, 0x10000063, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 17 | 0x4385a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000063, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4385ac | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 19 | 0x4385b0 | if ((register, 0x108, 1)) goto (ram, 0x4385d8, 1) |  | (ram, 0x4385d8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4385b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x4385b4 | (unique, 0x10000073, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 22 | 0x4385b4 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4385b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4385b8 | (unique, 0x9700, 4) = int_zext((register, 0x4010, 2)) | (unique, 0x9700, 4) | (register, 0x4010, 2) | inferred |
| 25 | 0x4385bc | (unique, 0x2000, 1) = int_less((unique, 0x9700, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x9700, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x4385bc | if ((unique, 0x2000, 1)) goto (ram, 0x4385d8, 1) |  | (ram, 0x4385d8, 1), (unique, 0x2000, 1) | inferred |
| 27 | 0x4385c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x4385c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x4385cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x4385cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x4385d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x4385d4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x4385d8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 34 | 0x4385e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x4385e0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x43857c\n0x438580"]
    BB1["Block 1\n0x4385c8\n0x4385cc"]
    BB2["Block 2\n0x438584\n0x43859c"]
    BB3["Block 3\n0x4385d0\n0x4385d4"]
    BB4["Block 4\n0x4385a0\n0x4385b0"]
    BB5["Block 5\n0x4385b4\n0x4385bc"]
    BB6["Block 6\n0x4385d8\n0x4385e0"]
    BB7["Block 7\n0x4385c0\n0x4385c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43857c | 0x438580 | 0 | 2 |
| 1 | 0x4385c8 | 0x4385cc | 1 | 0 |
| 2 | 0x438584 | 0x43859c | 1 | 2 |
| 3 | 0x4385d0 | 0x4385d4 | 1 | 0 |
| 4 | 0x4385a0 | 0x4385b0 | 1 | 2 |
| 5 | 0x4385b4 | 0x4385bc | 1 | 2 |
| 6 | 0x4385d8 | 0x4385e0 | 2 | 0 |
| 7 | 0x4385c0 | 0x4385c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x43857c\n0x438583"]
    BB1["Block 1\n0x438584\n0x43859f"]
    BB2["Block 2\n0x4385a0\n0x4385b3"]
    BB3["Block 3\n0x4385b4\n0x4385bf"]
    BB4["Block 4\n0x4385c0\n0x4385c7"]
    BB5["Block 5\n0x4385c8\n0x4385cf"]
    BB6["Block 6\n0x4385d0\n0x4385d7"]
    BB7["Block 7\n0x4385d8\n0x4385e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43857c | 0x438583 | 2 |
| 1 | 0x438584 | 0x43859f | 7 |
| 2 | 0x4385a0 | 0x4385b3 | 5 |
| 3 | 0x4385b4 | 0x4385bf | 3 |
| 4 | 0x4385c0 | 0x4385c7 | 2 |
| 5 | 0x4385c8 | 0x4385cf | 2 |
| 6 | 0x4385d0 | 0x4385d7 | 2 |
| 7 | 0x4385d8 | 0x4385e3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BankID | typedef UInt16 word |
| parameter | SoundID | typedef UInt16 word |
| parameter | this | CAEMP3BankLoader * |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSoundLoaded["IsSoundLoaded"]
    IsSoundLoaded_caller["IsSoundLoaded"]
    IsSoundLoaded_caller --> IsSoundLoaded
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSoundLoaded` | `CAEMP3BankLoader` | `0x321ad0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e18` | — | — | DATA | No | Yes |
| `0x321adc` | CAEMP3BankLoader::IsSoundLoaded | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86dec8` | — | — | INDIRECTION | No | Yes |
| `0x8a4d40` | — | — | DATA | No | Yes |

## Class Context: `CAEMP3BankLoader`

```mermaid
classDiagram
    class CAEMP3BankLoader {
        _func_int * * _vptr$CAEMP3BankLoader
        CAEBankLoader super_CAEBankLoader
        bool bankIsLoading
        undefined ?
        undefined ?
        GetSoundHeadroom()
        IsSoundBankLoaded()
        LoadSoundBank()
        IsSoundLoaded()
        GetSoundLoadingStatus()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924dc0`
