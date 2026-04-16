# Function: `GetSoundBuffer`

> **Qualified Name:** `CAEMP3BankLoader::GetSoundBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438270` |
| **Signature** | `OALBuffer * GetSoundBuffer(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID, UInt16 * frequency)` |
| **Return Type** | `OALBuffer *` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x438270` .. `0x4382cb` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:441
DWARF DIE: 25afbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: OALBuffer * GetSoundBuffer(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID, UInt16 * frequency)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x438270
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: OALBuffer * GetSoundBuffer(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID, UInt16 * frequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: UInt16 * | UInt16
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: uint | uint
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: ulong | ulong
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:441
   DWARF DIE: 25afbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: OALBuffer * GetSoundBuffer(CAEMP3BankLoader * this, UInt16 SoundID,
   Int16 BankSlotID, UInt16 * frequency) */

OALBuffer * __thiscall
CAEMP3BankLoader::GetSoundBuffer
          (CAEMP3BankLoader *this,UInt16 SoundID,Int16 BankSlotID,UInt16 *frequency)

{
  uint uVar1;
  LoadedBankData *pLVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = (ulong)SoundID;
                    /* Unresolved local var: LoadedBankData * slot@[???]
                       Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
  pLVar2 = (this->bankSlots).dataPtr;
  uVar3 = (long)BankSlotID & 0xffffffff;
  if ((uint)pLVar2[uVar3].singleSound == (uint)SoundID) {
    uVar4 = 0;
  }
  else {
    uVar1 = pLVar2[uVar3].sounds.numEntries;
    if (uVar1 < SoundID || uVar1 == SoundID) {
      return (OALBuffer *)0x0;
    }
  }
                    /* Begin: inline SoundData * operator[](OSArray<SoundData> * this, uint index)
                        */
  *frequency = (UInt16)pLVar2[uVar3].sounds.dataPtr[uVar4].frequency;
                    /* Begin: inline SoundData * operator[](OSArray<SoundData> * this, uint index)
                        */
  return pLVar2[uVar3].sounds.dataPtr[uVar4].buffer;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x438270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x438270` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x438270` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x438270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x438274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x438278` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 6 | `0x438280` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x438280` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x438280` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x438288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 10 | `0x438288` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x438288` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x43828c` | **CBRANCH** | `` | `(ram, 0x438298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x438290` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x438294` | **BRANCH** | `` | `(ram, 0x4382a4, 1)` | Unconditional jump to target address |
| 15 | `0x438298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x438298` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x438298` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x438298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x43829c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 20 | `0x43829c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 21 | `0x43829c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4382a0` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 23 | `0x4382a0` | **CBRANCH** | `` | `(ram, 0x4382c4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4382a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4382a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4382a4` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4382a4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4382a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4382b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4382b0` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4382b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4382b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 33 | `0x4382b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x4382b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4382b8` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4382b8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4382b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4382bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 39 | `0x4382bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4382bc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4382c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x4382c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x4382c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frequency | (register, 0x4018, 8) | ? | — | 47 | 47 | 0 |
| this | (register, 0x4000, 8) | ? | — | 119 | 119 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 58 | 64 | 6 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 1 | 140 | 139 |
| uVar3 | (register, 0x4048, 8) | ? | — | 4 | 140 | 136 |
| uVar4 | (register, 0x4008, 8) | ? | — | 75 | 103 | 28 |
| uVar4 | (register, 0x4048, 8) | ? | — | 103 | 143 | 40 |
| uVar4 | (register, 0x4048, 8) | ? | — | 30 | 103 | 73 |
| SoundID | (register, 0x4008, 2) | ? | — | 75 | 102 | 27 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frequency | UInt16 * | 1 |
| this | CAEMP3BankLoader * | 1 |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEMP3BankLoader * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4048, 8) | 0x4382a4 | PTRADD@0x4382b0, PTRADD@0x4382bc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x438270 | — |
| block_1 | BlockNode | B1 | 0x438298 | — |
| block_2 | BlockNode | B2 | 0x4382c4 | — |
| block_3 | BlockNode | B3 | 0x438290 | — |
| block_4 | BlockNode | B4 | 0x4382a4 | — |
| stmt_0 | StmtNode | load | 0x438270 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x438270 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x438270 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x438270 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x438274 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x438278 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_12 | StmtNode | load | 0x438280 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x438280 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x438280 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000058, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x438288 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x438288 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4008, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x438288 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x43828c | 12 |
| expr_25 | ExprNode | None (ram, 0x438298, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x438290 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x438294 | 14 |
| expr_29 | ExprNode | None (ram, 0x4382a4, 1) | — | — |
| stmt_30 | StmtNode | load | 0x438298 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x438298 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x438298 | 17 |
| expr_35 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x438298 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43829c | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43829c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43829c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (register, 0x4008, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4382a0 | 22 |
| expr_45 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x4382a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4382c4, 1), (unique, 0x2000, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4382a4 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4382a4 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4382a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x4382a4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4382a4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4382b0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4382b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x4382b0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4382b4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4382b4 | 33 |
| expr_67 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4382b8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4382b8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x4382b8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4382b8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4382bc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4382bc | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x4382bc | 40 |
| expr_81 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x4382c0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4382c4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x4382c8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x438270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x438270 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x438270 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 3 | 0x438270 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x438274 | (register, 0x4048, 8) = int_sext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 5 | 0x438278 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 6 | 0x438280 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x438280 | (unique, 0x10000058, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 8 | 0x438280 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000058, 8), (const, 0x18, 8) | inferred |
| 9 | 0x438288 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 10 | 0x438288 | (register, 0x4048, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4048, 4) | (register, 0x4008, 2) | inferred |
| 11 | 0x438288 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x43828c | if ((register, 0x108, 1)) goto (ram, 0x438298, 1) |  | (ram, 0x438298, 1), (register, 0x108, 1) | inferred |
| 13 | 0x438290 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x438294 | branch((ram, 0x4382a4, 1)) |  | (ram, 0x4382a4, 1) | inferred |
| 15 | 0x438298 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x438298 | (unique, 0x10000068, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 17 | 0x438298 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 18 | 0x438298 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 19 | 0x43829c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 20 | 0x43829c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x43829c | (register, 0x4048, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4048, 4) | (register, 0x4008, 2) | inferred |
| 22 | 0x4382a0 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4382a0 | if ((unique, 0x2000, 1)) goto (ram, 0x4382c4, 1) |  | (ram, 0x4382c4, 1), (unique, 0x2000, 1) | inferred |
| 24 | 0x4382a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4382a4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x4382a4 | (unique, 0x10000080, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 27 | 0x4382a4 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4382a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4382b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4382b0 | (unique, 0x100000a0, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 31 | 0x4382b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4382b4 | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 33 | 0x4382b4 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x4382b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4382b8 | (unique, 0x100000b0, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4382b8 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4382b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4382bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 39 | 0x4382bc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 40 | 0x4382bc | (unique, 0x100000d0, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4382c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x4382c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x4382c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x438270\n0x43828c"]
    BB1["Block 1\n0x438298\n0x4382a0"]
    BB2["Block 2\n0x4382c4\n0x4382c8"]
    BB3["Block 3\n0x438290\n0x438294"]
    BB4["Block 4\n0x4382a4\n0x4382c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438270 | 0x43828c | 0 | 2 |
| 1 | 0x438298 | 0x4382a0 | 1 | 2 |
| 2 | 0x4382c4 | 0x4382c8 | 1 | 0 |
| 3 | 0x438290 | 0x438294 | 1 | 1 |
| 4 | 0x4382a4 | 0x4382c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x438270\n0x43828f"]
    BB1["Block 1\n0x438290\n0x438297"]
    BB2["Block 2\n0x438298\n0x4382a3"]
    BB3["Block 3\n0x4382a4\n0x4382c3"]
    BB4["Block 4\n0x4382c4\n0x4382cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x438270 | 0x43828f | 8 |
| 1 | 0x438290 | 0x438297 | 2 |
| 2 | 0x438298 | 0x4382a3 | 3 |
| 3 | 0x4382a4 | 0x4382c3 | 8 |
| 4 | 0x4382c4 | 0x4382cb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frequency | UInt16 * |
| parameter | this | CAEMP3BankLoader * |
| parameter | SoundID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundBuffer["GetSoundBuffer"]
    GetSoundBuffer_caller["GetSoundBuffer"]
    GetSoundBuffer_caller --> GetSoundBuffer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundBuffer` | `CAEMP3BankLoader` | `0x3295d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b98` | — | — | DATA | No | Yes |
| `0x3295dc` | CAEMP3BankLoader::GetSoundBuffer | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86dea0` | — | — | INDIRECTION | No | Yes |
| `0x8a4ca0` | — | — | DATA | No | Yes |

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
