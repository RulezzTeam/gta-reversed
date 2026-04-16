# Function: `GetSoundLoadingStatus`

> **Qualified Name:** `CAEMP3BankLoader::GetSoundLoadingStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4386d8` |
| **Signature** | `UInt8 GetSoundLoadingStatus(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4386d8` .. `0x43873f` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:584
DWARF DIE: 25b5e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt8 GetSoundLoadingStatus(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4386d8
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: UInt8 GetSoundLoadingStatus(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:584
   DWARF DIE: 25b5e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt8 GetSoundLoadingStatus(CAEMP3BankLoader * this, UInt16 BankID,
   UInt16 SoundID, Int16 BankSlotID) */

UInt8 __thiscall
CAEMP3BankLoader::GetSoundLoadingStatus
          (CAEMP3BankLoader *this,UInt16 BankID,UInt16 SoundID,Int16 BankSlotID)

{
  LoadedBankData *pLVar1;
  ulong uVar2;
  
  if ((this->super_CAEBankLoader).m_bInitialised == '\0') {
    return '\0';
  }
                    /* Begin: inline Bool8 IsSoundLoaded(CAEMP3BankLoader * this, UInt16 BankID,
                       UInt16 SoundID, Int16 BankSlotID)
                       Begin: inline LoadedBankData *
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
| 0 | `0x4386d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4386d8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4386d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000013, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4386dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x4386dc` | **CBRANCH** | `` | `(ram, 0x438724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4386e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4386e0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4386e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4386e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4386e8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 10 | `0x4386f0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 11 | `0x4386f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4386f0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4386f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 14 | `0x4386f8` | **CBRANCH** | `` | `(ram, 0x43872c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x438700` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x438700` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x438700` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000063, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x438708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 19 | `0x43870c` | **CBRANCH** | `` | `(ram, 0x438734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x438710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x438710` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x438710` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x438710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x438714` | **INT_ZEXT** | `(unique, 0x9700, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x438718` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x9700, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x438718` | **CBRANCH** | `` | `(ram, 0x438734, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x438720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x438720` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x438728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x438728` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x438730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x438730` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x438734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer equality comparison (==) |
| 34 | `0x43873c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x43873c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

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
| BankID | (register, 0x4008, 2) | ? | — | 25 | 25 | 0 |
| SoundID | (register, 0x4010, 2) | ? | — | 61 | 87 | 26 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 8 | 8 | 0 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 6 | 193 | 187 |
| this | (register, 0x4000, 8) | ? | — | 181 | 183 | 2 |
| uVar2 | (register, 0x4048, 8) | ? | — | 9 | 193 | 184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankID | typedef UInt16 word | 1 |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAEMP3BankLoader * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4386d8 | — |
| block_1 | BlockNode | B1 | 0x438724 | — |
| block_2 | BlockNode | B2 | 0x4386e0 | — |
| block_3 | BlockNode | B3 | 0x43872c | — |
| block_4 | BlockNode | B4 | 0x4386fc | — |
| block_5 | BlockNode | B5 | 0x438710 | — |
| block_6 | BlockNode | B6 | 0x438734 | — |
| block_7 | BlockNode | B7 | 0x43871c | — |
| stmt_0 | StmtNode | load | 0x4386d8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4386d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4386d8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000013, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4386dc | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4386dc | 4 |
| expr_9 | ExprNode | None (ram, 0x438724, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4386e0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4386e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4386e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4386e4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4386e8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4386f0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4386f0 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x4386f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4386f4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x4386f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x43872c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x438700 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x438700 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x438700 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000063, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x438708 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x43870c | 19 |
| expr_39 | ExprNode | None (ram, 0x438734, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x438710 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x438710 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x438710 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x438710 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x438714 | 24 |
| expr_49 | ExprNode | (unique, 0x9700, 4) (register, 0x4010, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x438718 | 25 |
| expr_51 | ExprNode | (unique, 0x2000, 1) (unique, 0x9700, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x438718 | 26 |
| expr_53 | ExprNode | None (ram, 0x438734, 1), (unique, 0x2000, 1) | — | — |
| stmt_54 | StmtNode | return | 0x438720 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x438720 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | return | 0x438728 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x438728 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | return | 0x438730 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x438730 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x438734 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_68 | StmtNode | return | 0x43873c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x43873c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4386d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4386d8 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4386d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000013, 8), (const, 0x20, 8) | inferred |
| 3 | 0x4386dc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4386dc | if ((unique, 0x31500, 1)) goto (ram, 0x438724, 1) |  | (ram, 0x438724, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4386e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4386e0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4386e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4386e4 | (register, 0x4048, 8) = int_sext((register, 0x4018, 2)) | (register, 0x4048, 8) | (register, 0x4018, 2) | inferred |
| 9 | 0x4386e8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 10 | 0x4386f0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 11 | 0x4386f0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 12 | 0x4386f0 | (unique, 0x1000003b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4386f4 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 14 | 0x4386f8 | if ((register, 0x108, 1)) goto (ram, 0x43872c, 1) |  | (ram, 0x43872c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x438700 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x438700 | (unique, 0x10000063, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 17 | 0x438700 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000063, 8), (const, 0x18, 8) | inferred |
| 18 | 0x438708 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 19 | 0x43870c | if ((register, 0x108, 1)) goto (ram, 0x438734, 1) |  | (ram, 0x438734, 1), (register, 0x108, 1) | inferred |
| 20 | 0x438710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x438710 | (unique, 0x10000073, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 22 | 0x438710 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 23 | 0x438710 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 24 | 0x438714 | (unique, 0x9700, 4) = int_zext((register, 0x4010, 2)) | (unique, 0x9700, 4) | (register, 0x4010, 2) | inferred |
| 25 | 0x438718 | (unique, 0x2000, 1) = int_less((unique, 0x9700, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x9700, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x438718 | if ((unique, 0x2000, 1)) goto (ram, 0x438734, 1) |  | (ram, 0x438734, 1), (unique, 0x2000, 1) | inferred |
| 27 | 0x438720 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x438720 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x438728 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x438728 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x438730 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x438730 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x438734 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 34 | 0x43873c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x43873c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4386d8\n0x4386dc"]
    BB1["Block 1\n0x438724\n0x438728"]
    BB2["Block 2\n0x4386e0\n0x4386f8"]
    BB3["Block 3\n0x43872c\n0x438730"]
    BB4["Block 4\n0x4386fc\n0x43870c"]
    BB5["Block 5\n0x438710\n0x438718"]
    BB6["Block 6\n0x438734\n0x43873c"]
    BB7["Block 7\n0x43871c\n0x438720"]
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
| 0 | 0x4386d8 | 0x4386dc | 0 | 2 |
| 1 | 0x438724 | 0x438728 | 1 | 0 |
| 2 | 0x4386e0 | 0x4386f8 | 1 | 2 |
| 3 | 0x43872c | 0x438730 | 1 | 0 |
| 4 | 0x4386fc | 0x43870c | 1 | 2 |
| 5 | 0x438710 | 0x438718 | 1 | 2 |
| 6 | 0x438734 | 0x43873c | 2 | 0 |
| 7 | 0x43871c | 0x438720 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4386d8\n0x4386df"]
    BB1["Block 1\n0x4386e0\n0x4386fb"]
    BB2["Block 2\n0x4386fc\n0x43870f"]
    BB3["Block 3\n0x438710\n0x43871b"]
    BB4["Block 4\n0x43871c\n0x438723"]
    BB5["Block 5\n0x438724\n0x43872b"]
    BB6["Block 6\n0x43872c\n0x438733"]
    BB7["Block 7\n0x438734\n0x43873f"]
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
| 0 | 0x4386d8 | 0x4386df | 2 |
| 1 | 0x4386e0 | 0x4386fb | 7 |
| 2 | 0x4386fc | 0x43870f | 5 |
| 3 | 0x438710 | 0x43871b | 3 |
| 4 | 0x43871c | 0x438723 | 2 |
| 5 | 0x438724 | 0x43872b | 2 |
| 6 | 0x43872c | 0x438733 | 2 |
| 7 | 0x438734 | 0x43873f | 3 |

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
| parameter | BankSlotID | typedef Int16 sword |
| parameter | this | CAEMP3BankLoader * |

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
    GetSoundLoadingStatus["GetSoundLoadingStatus"]
    GetSoundLoadingStatus_caller["GetSoundLoadingStatus"]
    GetSoundLoadingStatus_caller --> GetSoundLoadingStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundLoadingStatus` | `CAEMP3BankLoader` | `0x322970` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942568` | — | — | DATA | No | Yes |
| `0x32297c` | CAEMP3BankLoader::GetSoundLoadingStatus | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86dee8` | — | — | INDIRECTION | No | Yes |
| `0x8a4da0` | — | — | DATA | No | Yes |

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
