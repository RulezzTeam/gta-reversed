# Function: `LoadSound`

> **Qualified Name:** `CAEMP3BankLoader::LoadSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43849c` |
| **Signature** | `void LoadSound(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x43849c` .. `0x43857b` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:496
DWARF DIE: 25b35a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadSound(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43849c
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void LoadSound(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBankLookup @ 0x3236d0 | CAEBankLoader
 * CALLEE: LoadRequest @ 0x4382cc | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: ulong | ulong
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:496
   DWARF DIE: 25b35a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadSound(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID,
   Int16 BankSlotID) */

void __thiscall
CAEMP3BankLoader::LoadSound(CAEMP3BankLoader *this,UInt16 BankID,UInt16 SoundID,Int16 BankSlotID)

{
  CAEMP3BankLoader *this_00;
  LoadedBankData *pLVar1;
  ulong uVar2;
  
                    /* Unresolved local var: tBankLookup * bankLookup@[???] */
  if ((this->super_CAEBankLoader).m_bInitialised == '\0') {
    return;
  }
  if (399 < SoundID) {
    return;
  }
  if ((int)(this->super_CAEBankLoader).m_nBankCount < (int)(uint)BankID) {
    return;
  }
  if (-1 < BankSlotID) {
    if ((this->super_CAEBankLoader).m_nBankSlotCount < BankSlotID) {
      return;
    }
                    /* Begin: inline Bool8 IsSoundLoaded(CAEMP3BankLoader * this, UInt16 BankID,
                       UInt16 SoundID, Int16 BankSlotID)
                       Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
    pLVar1 = (this->bankSlots).dataPtr;
    uVar2 = (long)BankSlotID & 0xffffffff;
    if (pLVar1[uVar2].Bank == BankID) {
      if (pLVar1[uVar2].singleSound == 0xffff) {
        if ((uint)SoundID < pLVar1[uVar2].sounds.numEntries) {
          return;
        }
      }
      else if (pLVar1[uVar2].singleSound == SoundID) {
        return;
      }
    }
    this_00 = (CAEMP3BankLoader *)CAEBankLoader::GetBankLookup(&this->super_CAEBankLoader,BankID);
    if ((this->zipFiles).numEntries <= (uint)*(byte *)&this_00->_vptr_CAEMP3BankLoader) {
      return;
    }
    LoadRequest(this_00,(this->zipFiles).dataPtr[*(byte *)&this_00->_vptr_CAEMP3BankLoader],
                (uint)BankID,(uint)SoundID,(int)BankSlotID);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4384b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4384b0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4384b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000039, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4384b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x4384b4` | **CBRANCH** | `` | `(ram, 0x43856c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4384c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x18f, 2), (register, 0x4010, 2)` | Unsigned integer less-than (<) |
| 6 | `0x4384c0` | **CBRANCH** | `` | `(ram, 0x43856c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4384c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x4384c4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4384c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000049, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4384cc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4384cc` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4384d0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (unique, 0x10000143, 4)` | Signed integer less-than (<) |
| 13 | `0x4384d0` | **CBRANCH** | `` | `(ram, 0x43856c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4384d0` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 15 | `0x4384d4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4384d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 17 | `0x4384d8` | **CBRANCH** | `` | `(ram, 0x43856c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4384dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x4384dc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4384dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000059, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4384e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 22 | `0x4384e4` | **CBRANCH** | `` | `(ram, 0x43856c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4384e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4384e8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4384e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4384ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4384f0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 28 | `0x4384f8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 29 | `0x4384f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4384f8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4384fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 32 | `0x438500` | **CBRANCH** | `` | `(ram, 0x438530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x438500` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x438508` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x438508` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x438508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x438510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 38 | `0x438514` | **CBRANCH** | `` | `(ram, 0x438524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x438518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer equality comparison (==) |
| 40 | `0x43851c` | **CBRANCH** | `` | `(ram, 0x438530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x438524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x438524` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x438524` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x438524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x43852c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40a0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 46 | `0x43852c` | **CBRANCH** | `` | `(ram, 0x43856c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x438530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x438534` | **CALL** | `(unique, 0x10000147, 8)` | `(ram, 0x3236d0, 8), (unique, 0x23700, 8), (register, 0x4008, 2)` | Direct function call |
| 49 | `0x438534` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 50 | `0x438538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 51 | `0x438538` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x438538` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x438538` | **CAST** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 54 | `0x43853c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x43853c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x43853c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x438540` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x438544` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 59 | `0x438544` | **CBRANCH** | `` | `(ram, 0x43856c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x438548` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x438548` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x438548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x438558` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x438558` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x438568` | **CALL** | `` | `(ram, 0x4382cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 66 | `0x438568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x438568` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x438568` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x438578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x438578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x438578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x438578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x438578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x438578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x438578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x438578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankID | (register, 0x4008, 2) | ? | — | 110 | 437 | 327 |
| SoundID | (register, 0x4010, 2) | ? | — | 44 | 470 | 426 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 65 | 93 | 28 |
| uVar2 | (register, 0x4048, 8) | ? | — | 94 | 517 | 423 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 91 | 517 | 426 |
| this_00 | (register, 0x4000, 8) | ? | — | 234 | 544 | 310 |
| this | (register, 0x4000, 8) | ? | — | 501 | 524 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankID | typedef UInt16 word | 1 |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAEMP3BankLoader * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43849c | — |
| block_1 | BlockNode | B1 | 0x43856c | — |
| block_2 | BlockNode | B2 | 0x4384b8 | — |
| block_3 | BlockNode | B3 | 0x43856c | — |
| block_4 | BlockNode | B4 | 0x4384c4 | — |
| block_5 | BlockNode | B5 | 0x43856c | — |
| block_6 | BlockNode | B6 | 0x4384d4 | — |
| block_7 | BlockNode | B7 | 0x43856c | — |
| block_8 | BlockNode | B8 | 0x4384dc | — |
| block_9 | BlockNode | B9 | 0x43856c | — |
| block_10 | BlockNode | B10 | 0x4384e8 | — |
| block_11 | BlockNode | B11 | 0x438504 | — |
| block_12 | BlockNode | B12 | 0x438524 | — |
| block_13 | BlockNode | B13 | 0x43856c | — |
| block_14 | BlockNode | B14 | 0x438518 | — |
| block_15 | BlockNode | B15 | 0x43856c | — |
| block_16 | BlockNode | B16 | 0x438530 | — |
| block_17 | BlockNode | B17 | 0x438548 | — |
| block_18 | BlockNode | B18 | 0x43856c | — |
| stmt_0 | StmtNode | load | 0x4384b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4384b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4384b0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000039, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4384b4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4384b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x43856c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4384c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (const, 0x18f, 2), (register, 0x4010, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x4384c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x43856c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4384c4 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4384c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4384c4 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000049, 8), (const, 0x1a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4384cc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4384cc | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (register, 0x4008, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4384d0 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (unique, 0x10000143, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4384d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x43856c, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4384d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000143, 4) (register, 0x40a8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4384d4 | 15 |
| expr_31 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4384d8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4384d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x43856c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4384dc | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4384dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4384dc | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000059, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4384e4 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (register, 0x4018, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x4384e4 | 22 |
| expr_45 | ExprNode | None (ram, 0x43856c, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4384e8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4384e8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4384e8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4384ec | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4384f0 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4384f8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4384f8 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_60 | StmtNode | assignment | 0x4384f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000081, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4384fc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x438500 | 32 |
| expr_65 | ExprNode | None (ram, 0x438530, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x438500 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (register, 0x4010, 2) | — | — |
| stmt_68 | StmtNode | load | 0x438508 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x438508 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x438508 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a9, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x438510 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x438514 | 38 |
| expr_77 | ExprNode | None (ram, 0x438524, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x438518 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x43851c | 40 |
| expr_81 | ExprNode | None (ram, 0x438530, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x438524 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x438524 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x438524 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x438524 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43852c | 45 |
| expr_91 | ExprNode | (unique, 0x1d00, 1) (register, 0x40a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x43852c | 46 |
| expr_93 | ExprNode | None (ram, 0x43856c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x438530 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x438534 | 48 |
| expr_97 | ExprNode | (unique, 0x10000147, 8) (ram, 0x3236d0, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x438534 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x10000147, 8) | — | — |
| stmt_100 | StmtNode | load | 0x438538 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x438538 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x438538 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x438538 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_108 | StmtNode | load | 0x43853c | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43853c | 55 |
| expr_111 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43853c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x438540 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x438544 | 58 |
| expr_117 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x438544 | 59 |
| expr_119 | ExprNode | None (ram, 0x43856c, 1), (unique, 0x2000, 1) | — | — |
| stmt_120 | StmtNode | load | 0x438548 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x438548 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x438548 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x438558 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x438558 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_130 | StmtNode | call | 0x438568 | 65 |
| expr_131 | ExprNode | None (ram, 0x4382cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_132 | StmtNode | return | 0x438568 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x438568 | 67 |
| expr_135 | ExprNode | (register, 0x4010, 4) (register, 0x4008, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x438568 | 68 |
| expr_137 | ExprNode | (register, 0x4018, 4) (register, 0x4010, 2) | — | — |
| stmt_138 | StmtNode | return | 0x438578 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | return | 0x438578 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | return | 0x438578 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x438578 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | return | 0x438578 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | return | 0x438578 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x438578 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | return | 0x438578 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4384b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4384b0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4384b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000039, 8), (const, 0x20, 8) | inferred |
| 3 | 0x4384b4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4384b4 | if ((unique, 0x31500, 1)) goto (ram, 0x43856c, 1) |  | (ram, 0x43856c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4384c0 | (unique, 0x1d00, 1) = int_less((const, 0x18f, 2), (register, 0x4010, 2)) | (unique, 0x1d00, 1) | (const, 0x18f, 2), (register, 0x4010, 2) | inferred |
| 6 | 0x4384c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x43856c, 1) |  | (ram, 0x43856c, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x4384c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x4384c4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4384c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000049, 8), (const, 0x1a, 8) | inferred |
| 10 | 0x4384cc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 11 | 0x4384cc | (register, 0x40a8, 4) = int_zext((register, 0x4008, 2)) | (register, 0x40a8, 4) | (register, 0x4008, 2) | inferred |
| 12 | 0x4384d0 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (unique, 0x10000143, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (unique, 0x10000143, 4) | inferred |
| 13 | 0x4384d0 | if ((unique, 0x2800, 1)) goto (ram, 0x43856c, 1) |  | (ram, 0x43856c, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x4384d0 | (unique, 0x10000143, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000143, 4) | (register, 0x40a8, 4) | inferred |
| 15 | 0x4384d4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 16 | 0x4384d8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7cb00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | inferred |
| 17 | 0x4384d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x43856c, 1) |  | (ram, 0x43856c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x4384dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x4384dc | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4384dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000059, 8), (const, 0x18, 8) | inferred |
| 21 | 0x4384e4 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 22 | 0x4384e4 | if ((unique, 0x2400, 1)) goto (ram, 0x43856c, 1) |  | (ram, 0x43856c, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x4384e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4384e8 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x4384e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4384ec | (register, 0x4048, 8) = int_sext((register, 0x4018, 2)) | (register, 0x4048, 8) | (register, 0x4018, 2) | inferred |
| 27 | 0x4384f0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 28 | 0x4384f8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 29 | 0x4384f8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 30 | 0x4384f8 | (unique, 0x10000081, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4384fc | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 32 | 0x438500 | if ((register, 0x108, 1)) goto (ram, 0x438530, 1) |  | (ram, 0x438530, 1), (register, 0x108, 1) | inferred |
| 33 | 0x438500 | (register, 0x40a0, 4) = int_zext((register, 0x4010, 2)) | (register, 0x40a0, 4) | (register, 0x4010, 2) | inferred |
| 34 | 0x438508 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x438508 | (unique, 0x100000a9, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 36 | 0x438508 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a9, 8), (const, 0x18, 8) | inferred |
| 37 | 0x438510 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 38 | 0x438514 | if ((register, 0x108, 1)) goto (ram, 0x438524, 1) |  | (ram, 0x438524, 1), (register, 0x108, 1) | inferred |
| 39 | 0x438518 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 40 | 0x43851c | if ((register, 0x108, 1)) goto (ram, 0x438530, 1) |  | (ram, 0x438530, 1), (register, 0x108, 1) | inferred |
| 41 | 0x438524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x438524 | (unique, 0x100000b9, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 43 | 0x438524 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 44 | 0x438524 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8) | inferred |
| 45 | 0x43852c | (unique, 0x1d00, 1) = int_less((register, 0x40a0, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (register, 0x40a0, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x43852c | if ((unique, 0x1d00, 1)) goto (ram, 0x43856c, 1) |  | (ram, 0x43856c, 1), (unique, 0x1d00, 1) | inferred |
| 47 | 0x438530 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x438534 | (unique, 0x10000147, 8) = (ram, 0x3236d0, 8)((unique, 0x23700, 8), (register, 0x4008, 2)) | (unique, 0x10000147, 8) | (ram, 0x3236d0, 8), (unique, 0x23700, 8), (register, 0x4008, 2) | inferred |
| 49 | 0x438534 | (register, 0x4000, 8) = cast((unique, 0x10000147, 8)) | (register, 0x4000, 8) | (unique, 0x10000147, 8) | inferred |
| 50 | 0x438538 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 51 | 0x438538 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x438538 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x438538 | (unique, 0x1000014f, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000d9, 8) | inferred |
| 54 | 0x43853c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x43853c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x43853c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x438540 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x438544 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 59 | 0x438544 | if ((unique, 0x2000, 1)) goto (ram, 0x43856c, 1) |  | (ram, 0x43856c, 1), (unique, 0x2000, 1) | inferred |
| 60 | 0x438548 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x438548 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x438548 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 63 | 0x438558 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x438558 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 65 | 0x438568 | (ram, 0x4382cc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (unique, 0x7cb00, 4)) |  | (ram, 0x4382cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x438568 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x438568 | (register, 0x4010, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4010, 4) | (register, 0x4008, 2) | inferred |
| 68 | 0x438568 | (register, 0x4018, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4018, 4) | (register, 0x4010, 2) | inferred |
| 69 | 0x438578 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x438578 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x438578 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x438578 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x438578 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x438578 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x438578 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x438578 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x43849c\n0x4384b4"]
    BB1["Block 1\n0x43856c\n0x438578"]
    BB2["Block 2\n0x4384b8\n0x4384c0"]
    BB3["Block 3\n0x43856c\n0x438578"]
    BB4["Block 4\n0x4384c4\n0x4384d0"]
    BB5["Block 5\n0x43856c\n0x438578"]
    BB6["Block 6\n0x4384d4\n0x4384d8"]
    BB7["Block 7\n0x43856c\n0x438578"]
    BB8["Block 8\n0x4384dc\n0x4384e4"]
    BB9["Block 9\n0x43856c\n0x438578"]
    BB10["Block 10\n0x4384e8\n0x438500"]
    BB11["Block 11\n0x438504\n0x438514"]
    BB12["Block 12\n0x438524\n0x43852c"]
    BB13["Block 13\n0x43856c\n0x438578"]
    BB14["Block 14\n0x438518\n0x43851c"]
    BB15["Block 15\n0x43856c\n0x438578"]
    BB16["Block 16\n0x438530\n0x438544"]
    BB17["Block 17\n0x438548\n0x438568"]
    BB18["Block 18\n0x43856c\n0x438578"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43849c | 0x4384b4 | 0 | 2 |
| 1 | 0x43856c | 0x438578 | 1 | 0 |
| 2 | 0x4384b8 | 0x4384c0 | 1 | 2 |
| 3 | 0x43856c | 0x438578 | 1 | 0 |
| 4 | 0x4384c4 | 0x4384d0 | 1 | 2 |
| 5 | 0x43856c | 0x438578 | 1 | 0 |
| 6 | 0x4384d4 | 0x4384d8 | 1 | 2 |
| 7 | 0x43856c | 0x438578 | 1 | 0 |
| 8 | 0x4384dc | 0x4384e4 | 1 | 2 |
| 9 | 0x43856c | 0x438578 | 1 | 0 |
| 10 | 0x4384e8 | 0x438500 | 1 | 2 |
| 11 | 0x438504 | 0x438514 | 1 | 2 |
| 12 | 0x438524 | 0x43852c | 1 | 2 |
| 13 | 0x43856c | 0x438578 | 1 | 0 |
| 14 | 0x438518 | 0x43851c | 1 | 2 |
| 15 | 0x43856c | 0x438578 | 1 | 0 |
| 16 | 0x438530 | 0x438544 | 3 | 2 |
| 17 | 0x438548 | 0x438568 | 1 | 0 |
| 18 | 0x43856c | 0x438578 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x43849c\n0x4384b7"]
    BB1["Block 1\n0x4384b8\n0x4384c3"]
    BB2["Block 2\n0x4384c4\n0x4384d3"]
    BB3["Block 3\n0x4384d4\n0x4384db"]
    BB4["Block 4\n0x4384dc\n0x4384e7"]
    BB5["Block 5\n0x4384e8\n0x438503"]
    BB6["Block 6\n0x438504\n0x438517"]
    BB7["Block 7\n0x438518\n0x43851f"]
    BB8["Block 8\n0x438520\n0x438523"]
    BB9["Block 9\n0x438524\n0x43852f"]
    BB10["Block 10\n0x438530\n0x438547"]
    BB11["Block 11\n0x438548\n0x43856b"]
    BB12["Block 12\n0x43856c\n0x43857b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43849c | 0x4384b7 | 7 |
| 1 | 0x4384b8 | 0x4384c3 | 3 |
| 2 | 0x4384c4 | 0x4384d3 | 4 |
| 3 | 0x4384d4 | 0x4384db | 2 |
| 4 | 0x4384dc | 0x4384e7 | 3 |
| 5 | 0x4384e8 | 0x438503 | 7 |
| 6 | 0x438504 | 0x438517 | 5 |
| 7 | 0x438518 | 0x43851f | 2 |
| 8 | 0x438520 | 0x438523 | 1 |
| 9 | 0x438524 | 0x43852f | 3 |
| 10 | 0x438530 | 0x438547 | 6 |
| 11 | 0x438548 | 0x43856b | 9 |
| 12 | 0x43856c | 0x43857b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 14 |
| 10 | 16 |
| 16 | 17 |
| 0 | 18 |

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
| call_arg | callee: (ram, 0x3236d0, 8) |
| call_arg | callee: (ram, 0x4382cc, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSound["LoadSound"]
    LoadSound_caller["LoadSound"]
    LoadSound_caller --> LoadSound
    GetBankLookup_callee["GetBankLookup"]
    LoadSound -->|"call"| GetBankLookup_callee
    LoadRequest_callee["LoadRequest"]
    LoadSound -->|"call"| LoadRequest_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSound` | `CAEMP3BankLoader` | `0x325470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBankLookup` | `CAEBankLoader` | `0x3236d0` | `0x438534` | No | Yes | GetBankLookup |
| `LoadRequest` | `CAEMP3BankLoader` | `0x4382cc` | `0x438568` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ae8` | — | — | DATA | No | Yes |
| `0x32547c` | CAEMP3BankLoader::LoadSound | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86dec0` | — | — | INDIRECTION | No | Yes |
| `0x8a4d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEMP3BankLoader::LoadSound | CAEMP3BankLoader | WRITE | Yes | Yes |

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
