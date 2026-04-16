# Function: `LoadSoundBank`

> **Qualified Name:** `CAEMP3BankLoader::LoadSoundBank`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4383a8` |
| **Signature** | `void LoadSoundBank(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4383a8` .. `0x438453` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:470
DWARF DIE: 25b235
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadSoundBank(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4383a8
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void LoadSoundBank(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBankLookup @ 0x3236d0 | CAEBankLoader
 * CALLEE: LoadRequest @ 0x4382cc | CAEMP3BankLoader
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:470
   DWARF DIE: 25b235
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadSoundBank(CAEMP3BankLoader * this, UInt16 BankID, Int16
   BankSlotID) */

void __thiscall
CAEMP3BankLoader::LoadSoundBank(CAEMP3BankLoader *this,UInt16 BankID,Int16 BankSlotID)

{
  CAEMP3BankLoader *this_00;
  LoadedBankData *pLVar1;
  
                    /* Unresolved local var: tBankLookup * bankLookup@[???] */
  if (((((this->super_CAEBankLoader).m_bInitialised != '\0') &&
       ((int)(uint)BankID <= (int)(this->super_CAEBankLoader).m_nBankCount)) && (-1 < BankSlotID))
     && (BankSlotID <= (this->super_CAEBankLoader).m_nBankSlotCount)) {
                    /* Begin: inline Bool8 IsSoundBankLoaded(CAEMP3BankLoader * this, UInt16 BankID,
                       Int16 BankSlotID)
                       Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
    pLVar1 = (this->bankSlots).dataPtr;
    if ((pLVar1[(long)BankSlotID & 0xffffffffU].Bank != BankID) ||
       (pLVar1[(long)BankSlotID & 0xffffffffU].singleSound != 0xffff)) {
      this_00 = (CAEMP3BankLoader *)CAEBankLoader::GetBankLookup(&this->super_CAEBankLoader,BankID);
                    /* Begin: inline ZIPFile * * operator[](OSArray<ZIPFile_*> * this, uint index)
                        */
      LoadRequest(this_00,(this->zipFiles).dataPtr[*(byte *)&this_00->_vptr_CAEMP3BankLoader],
                  (uint)BankID,-1,(int)BankSlotID);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4383bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4383bc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4383bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4383c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4383c0` | **CBRANCH** | `` | `(ram, 0x4383e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4383c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x4383c4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4383c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000036, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4383cc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4383cc` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4383d0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000de, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x4383d0` | **CBRANCH** | `` | `(ram, 0x4383e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4383d0` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 13 | `0x4383d4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4383d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 15 | `0x4383d8` | **CBRANCH** | `` | `(ram, 0x4383e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4383dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x4383dc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4383dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000046, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4383e4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4010, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 20 | `0x4383e4` | **CBRANCH** | `` | `(ram, 0x4383f8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4383f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4383f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4383f8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4383f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4383fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x438400` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 27 | `0x438408` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 28 | `0x438408` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x438408` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43840c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 31 | `0x438410` | **CBRANCH** | `` | `(ram, 0x438424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x438418` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x438418` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x438418` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x43841c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 36 | `0x438420` | **CBRANCH** | `` | `(ram, 0x4383e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x438424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x438428` | **CALL** | `(unique, 0x100000e2, 8)` | `(ram, 0x3236d0, 8), (unique, 0x23700, 8), (register, 0x4008, 2)` | Direct function call |
| 39 | `0x438428` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 40 | `0x43842c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x43842c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x43842c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x438430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 44 | `0x438430` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x438430` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x438430` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 47 | `0x438440` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x438440` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x438450` | **CALL** | `` | `(ram, 0x4382cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 50 | `0x438450` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x438450` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 346 | 360 | 14 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 90 | 357 | 267 |
| this_00 | (register, 0x4000, 8) | ? | — | 175 | 370 | 195 |
| BankID | (register, 0x4008, 2) | ? | — | 109 | 304 | 195 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 47 | 92 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |
| BankID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4383a8 | — |
| block_1 | BlockNode | B1 | 0x4383c4 | — |
| block_2 | BlockNode | B2 | 0x4383d4 | — |
| block_3 | BlockNode | B3 | 0x4383dc | — |
| block_4 | BlockNode | B4 | 0x4383f8 | — |
| block_5 | BlockNode | B5 | 0x438414 | — |
| block_6 | BlockNode | B6 | 0x438424 | — |
| block_7 | BlockNode | B7 | 0x4383e8 | — |
| stmt_0 | StmtNode | load | 0x4383bc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4383bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4383bc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4383c0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4383c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4383e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4383c4 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4383c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4383c4 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000036, 8), (const, 0x1a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4383cc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4383cc | 9 |
| expr_19 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4383d0 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000de, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4383d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4383e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4383d0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000de, 4) (register, 0x4098, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4383d4 | 13 |
| expr_27 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4010, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4383d8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4383d8 | 15 |
| expr_31 | ExprNode | None (ram, 0x4383e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4383dc | 16 |
| expr_33 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4383dc | 17 |
| expr_35 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4383dc | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000046, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4383e4 | 19 |
| expr_39 | ExprNode | (unique, 0x2200, 1) (register, 0x4010, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x4383e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4383f8, 1), (unique, 0x2200, 1) | — | — |
| stmt_42 | StmtNode | return | 0x4383f4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4383f8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4383f8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4383f8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4383fc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x438400 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_54 | StmtNode | load | 0x438408 | 27 |
| expr_55 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x438408 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x438408 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43840c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x438410 | 31 |
| expr_63 | ExprNode | None (ram, 0x438424, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x438418 | 32 |
| expr_65 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x438418 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x438418 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007e, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43841c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x438420 | 36 |
| expr_73 | ExprNode | None (ram, 0x4383e8, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x438424 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x438428 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e2, 8) (ram, 0x3236d0, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x438428 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_80 | StmtNode | load | 0x43842c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43842c | 41 |
| expr_83 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43842c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x438430 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x438430 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x438430 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x438430 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_94 | StmtNode | load | 0x438440 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x438440 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | call | 0x438450 | 49 |
| expr_99 | ExprNode | None (ram, 0x4382cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_100 | StmtNode | return | 0x438450 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x438450 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 4) (register, 0x4008, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4383bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4383bc | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4383bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x20, 8) | inferred |
| 3 | 0x4383c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4383c0 | if ((unique, 0x31500, 1)) goto (ram, 0x4383e8, 1) |  | (ram, 0x4383e8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4383c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x4383c4 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4383c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000036, 8), (const, 0x1a, 8) | inferred |
| 8 | 0x4383cc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x4383cc | (register, 0x4098, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4098, 4) | (register, 0x4008, 2) | inferred |
| 10 | 0x4383d0 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000de, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (unique, 0x100000de, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x4383d0 | if ((unique, 0x2800, 1)) goto (ram, 0x4383e8, 1) |  | (ram, 0x4383e8, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x4383d0 | (unique, 0x100000de, 4) = cast((register, 0x4098, 4)) | (unique, 0x100000de, 4) | (register, 0x4098, 4) | inferred |
| 13 | 0x4383d4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4010, 2)) | (unique, 0x7cb00, 4) | (register, 0x4010, 2) | inferred |
| 14 | 0x4383d8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7cb00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | inferred |
| 15 | 0x4383d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4383e8, 1) |  | (ram, 0x4383e8, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4383dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x4383dc | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4383dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000046, 8), (const, 0x18, 8) | inferred |
| 19 | 0x4383e4 | (unique, 0x2200, 1) = int_slessequal((register, 0x4010, 2), (unique, 0x4bb00, 2)) | (unique, 0x2200, 1) | (register, 0x4010, 2), (unique, 0x4bb00, 2) | inferred |
| 20 | 0x4383e4 | if ((unique, 0x2200, 1)) goto (ram, 0x4383f8, 1) |  | (ram, 0x4383f8, 1), (unique, 0x2200, 1) | inferred |
| 21 | 0x4383f4 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4383f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4383f8 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x4383f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4383fc | (register, 0x4048, 8) = int_sext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 26 | 0x438400 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 27 | 0x438408 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 28 | 0x438408 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 29 | 0x438408 | (unique, 0x1000006e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43840c | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 31 | 0x438410 | if ((register, 0x108, 1)) goto (ram, 0x438424, 1) |  | (ram, 0x438424, 1), (register, 0x108, 1) | inferred |
| 32 | 0x438418 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x438418 | (unique, 0x1000007e, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 34 | 0x438418 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007e, 8), (const, 0x18, 8) | inferred |
| 35 | 0x43841c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 36 | 0x438420 | if ((register, 0x108, 1)) goto (ram, 0x4383e8, 1) |  | (ram, 0x4383e8, 1), (register, 0x108, 1) | inferred |
| 37 | 0x438424 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x438428 | (unique, 0x100000e2, 8) = (ram, 0x3236d0, 8)((unique, 0x23700, 8), (register, 0x4008, 2)) | (unique, 0x100000e2, 8) | (ram, 0x3236d0, 8), (unique, 0x23700, 8), (register, 0x4008, 2) | inferred |
| 39 | 0x438428 | (register, 0x4000, 8) = cast((unique, 0x100000e2, 8)) | (register, 0x4000, 8) | (unique, 0x100000e2, 8) | inferred |
| 40 | 0x43842c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x43842c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x43842c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 43 | 0x438430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 44 | 0x438430 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x438430 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x438430 | (unique, 0x100000ea, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000a6, 8) | inferred |
| 47 | 0x438440 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x438440 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 49 | 0x438450 | (ram, 0x4382cc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (const, 0xffffffff, 4), (unique, 0x7cb00, 4)) |  | (ram, 0x4382cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 50 | 0x438450 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x438450 | (register, 0x4010, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4010, 4) | (register, 0x4008, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4383a8\n0x4383c0"]
    BB1["Block 1\n0x4383c4\n0x4383d0"]
    BB2["Block 2\n0x4383d4\n0x4383d8"]
    BB3["Block 3\n0x4383dc\n0x4383e4"]
    BB4["Block 4\n0x4383f8\n0x438410"]
    BB5["Block 5\n0x438414\n0x438420"]
    BB6["Block 6\n0x438424\n0x438450"]
    BB7["Block 7\n0x4383e8\n0x4383f4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4383a8 | 0x4383c0 | 0 | 2 |
| 1 | 0x4383c4 | 0x4383d0 | 1 | 2 |
| 2 | 0x4383d4 | 0x4383d8 | 1 | 2 |
| 3 | 0x4383dc | 0x4383e4 | 1 | 2 |
| 4 | 0x4383f8 | 0x438410 | 1 | 2 |
| 5 | 0x438414 | 0x438420 | 1 | 2 |
| 6 | 0x438424 | 0x438450 | 2 | 0 |
| 7 | 0x4383e8 | 0x4383f4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4383a8\n0x4383c3"]
    BB1["Block 1\n0x4383c4\n0x4383d3"]
    BB2["Block 2\n0x4383d4\n0x4383db"]
    BB3["Block 3\n0x4383dc\n0x4383e7"]
    BB4["Block 4\n0x4383e8\n0x4383f7"]
    BB5["Block 5\n0x4383f8\n0x438413"]
    BB6["Block 6\n0x438414\n0x438423"]
    BB7["Block 7\n0x438424\n0x438453"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4383a8 | 0x4383c3 | 7 |
| 1 | 0x4383c4 | 0x4383d3 | 4 |
| 2 | 0x4383d4 | 0x4383db | 2 |
| 3 | 0x4383dc | 0x4383e7 | 3 |
| 4 | 0x4383e8 | 0x4383f7 | 4 |
| 5 | 0x4383f8 | 0x438413 | 7 |
| 6 | 0x438414 | 0x438423 | 4 |
| 7 | 0x438424 | 0x438453 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |
| parameter | BankID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3236d0, 8) |
| call_arg | callee: (ram, 0x4382cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSoundBank["LoadSoundBank"]
    LoadSoundBank_caller["LoadSoundBank"]
    LoadSoundBank_caller --> LoadSoundBank
    GetBankLookup_callee["GetBankLookup"]
    LoadSoundBank -->|"call"| GetBankLookup_callee
    LoadRequest_callee["LoadRequest"]
    LoadSoundBank -->|"call"| LoadRequest_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSoundBank` | `CAEMP3BankLoader` | `0x31eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBankLookup` | `CAEBankLoader` | `0x3236d0` | `0x438428` | No | Yes | GetBankLookup |
| `LoadRequest` | `CAEMP3BankLoader` | `0x4382cc` | `0x438450` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940668` | — | — | DATA | No | Yes |
| `0x31eb7c` | CAEMP3BankLoader::LoadSoundBank | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86deb0` | — | — | INDIRECTION | No | Yes |
| `0x8a4ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEMP3BankLoader::LoadSoundBank | CAEMP3BankLoader | WRITE | Yes | Yes |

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
