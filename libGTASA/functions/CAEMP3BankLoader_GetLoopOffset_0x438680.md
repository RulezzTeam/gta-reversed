# Function: `GetLoopOffset`

> **Qualified Name:** `CAEMP3BankLoader::GetLoopOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438680` |
| **Signature** | `int GetLoopOffset(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `int` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x438680` .. `0x4386d7` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:558
DWARF DIE: 25b587
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLoopOffset(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x438680
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: int GetLoopOffset(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: SoundData * | SoundData
 * TYPE: LoadedBankData * | LoadedBankData
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:558
   DWARF DIE: 25b587
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLoopOffset(CAEMP3BankLoader * this, UInt16 SoundID, Int16
   BankSlotID) */

int __thiscall
CAEMP3BankLoader::GetLoopOffset(CAEMP3BankLoader *this,UInt16 SoundID,Int16 BankSlotID)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  LoadedBankData *pLVar5;
  SoundData *pSVar6;
  
                    /* Unresolved local var: SoundData * sound@[???] */
  if ((this->super_CAEBankLoader).m_bInitialised == '\0') {
    return -1;
  }
                    /* Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
  pLVar5 = (this->bankSlots).dataPtr;
                    /* Begin: inline SoundData * operator[](OSArray<SoundData> * this, uint index)
                        */
  pSVar6 = pLVar5[(long)BankSlotID & 0xffffffffU].sounds.dataPtr;
  uVar1 = 0;
  if (pLVar5[(long)BankSlotID & 0xffffffffU].singleSound != SoundID) {
    uVar1 = (ulong)SoundID;
  }
  uVar3 = pSVar6[uVar1].info.LoopStartOffset;
  if (0 < (int)uVar3) {
    uVar2 = pSVar6[uVar1].frequency * uVar3;
    uVar3 = 0;
    uVar4 = (uint)pSVar6[uVar1].info.Frequency;
    if (uVar4 != 0) {
      uVar3 = uVar2 / uVar4;
    }
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x438680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x438680` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x438680` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x438680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x438684` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x438684` | **CBRANCH** | `` | `(ram, 0x4386d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x438688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x438688` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x438688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43868c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x438690` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 11 | `0x43869c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x43869c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x43869c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4386a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4386a0` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4386a0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4386a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4386a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 19 | `0x4386a8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x4386a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4386a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000115, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4386a8` | **COPY** | `(unique, 0x1000010d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 23 | `0x4386a8` | **COPY** | `(unique, 0x10000115, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 24 | `0x4386b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4386b0` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4386b0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4386b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4386b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000011d, 4)` | Signed integer less-than (<) |
| 29 | `0x4386b8` | **CBRANCH** | `` | `(ram, 0x4386cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4386b8` | **CAST** | `(unique, 0x1000011d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 31 | `0x4386bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4386bc` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4386bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4386c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x4386c0` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4386c0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4386c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4386c4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 39 | `0x4386c8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x4386c8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x4386c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4386c8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Unsigned integer division |
| 43 | `0x4386c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4386cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x4386cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 46 | `0x4386cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4386d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x4386d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4008, 2) | ? | — | 29 | 80 | 51 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 8 | 8 | 0 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 48 | 167 | 119 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 70 | 121 | 51 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 73 | 121 | 48 |
| uVar3 | (register, 0x4000, 4) | ? | — | 96 | 121 | 25 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 68 | 73 | 5 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 84 | 156 | 72 |
| uVar1 | (unique, 0x1000010d, 8) | ? | — | 84 | 165 | 81 |
| uVar1 | (unique, 0x10000115, 8) | ? | — | 84 | 166 | 82 |
| this | (register, 0x4000, 8) | ? | — | 132 | 134 | 2 |
| pSVar6 | (register, 0x4040, 8) | ? | — | 24 | 156 | 132 |
| pLVar5 | (register, 0x4040, 8) | ? | — | 6 | 142 | 136 |
| uVar4 | (register, 0x4040, 4) | ? | — | 71 | 104 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAEMP3BankLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | 0x4386cc | COPY@0x4386cc |
| uVar1 | (unique, 0x3b500, 8) | 0x4386a8 | PTRADD@0x4386b0, PTRADD@0x4386bc, PTRADD@0x4386c0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x438680 | — |
| block_1 | BlockNode | B1 | 0x438688 | — |
| block_2 | BlockNode | B2 | 0x4386a8 | — |
| block_3 | BlockNode | B3 | 0x4386a8 | — |
| block_4 | BlockNode | B4 | 0x4386bc | — |
| block_5 | BlockNode | B5 | 0x4386c8 | — |
| block_6 | BlockNode | B6 | 0x4386cc | — |
| block_7 | BlockNode | B7 | 0x4386d0 | — |
| stmt_0 | StmtNode | load | 0x438680 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x438680 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x438680 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x438680 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000c, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x438684 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x438684 | 5 |
| expr_11 | ExprNode | None (ram, 0x4386d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x438688 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x438688 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x438688 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43868c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x438690 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_22 | StmtNode | load | 0x43869c | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43869c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x43869c | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004c, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4386a0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4386a0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x4386a0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4386a0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4386a4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4386a8 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4386a8 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4386a8 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4386a8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4386a8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000115, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4386b0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4386b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x4386b0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4386b0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4386b8 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000011d, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4386b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x4386cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4386b8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4386bc | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4386bc | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x4386bc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4386c0 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4386c0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x4386c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4386c0 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4386c4 | 38 |
| expr_77 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4386c8 | 39 |
| expr_79 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4386c8 | 40 |
| expr_81 | ExprNode | (unique, 0x82c00, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4386c8 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4386c8 | 42 |
| expr_85 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4386c8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | return | 0x4386cc | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4386cc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4386cc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (unique, 0x82b00, 4), (unique, 0x... | — | — |
| stmt_94 | StmtNode | return | 0x4386d4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4386d4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x438680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x438680 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x438680 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x438680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000c, 8), (const, 0x20, 8) | inferred |
| 4 | 0x438684 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x438684 | if ((unique, 0x31500, 1)) goto (ram, 0x4386d0, 1) |  | (ram, 0x4386d0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x438688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x438688 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x438688 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001c, 8), (const, 0x8, 8) | inferred |
| 9 | 0x43868c | (register, 0x4048, 8) = int_sext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x438690 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 11 | 0x43869c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x43869c | (unique, 0x1000004c, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 13 | 0x43869c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004c, 8), (const, 0x18, 8) | inferred |
| 14 | 0x4386a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4386a0 | (unique, 0x1000005c, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 16 | 0x4386a0 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4386a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4386a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 19 | 0x4386a8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x4386a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4386a8 | (unique, 0x3b500, 8) = phi((unique, 0x1000010d, 8), (unique, 0x10000115, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | inferred |
| 22 | 0x4386a8 | (unique, 0x1000010d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000010d, 8) | (unique, 0x3b500, 8) | inferred |
| 23 | 0x4386a8 | (unique, 0x10000115, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000115, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x4386b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4386b0 | (unique, 0x100000a4, 8) = ptradd((register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 26 | 0x4386b0 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x14, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x14, 8) | inferred |
| 27 | 0x4386b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4386b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000011d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000011d, 4) | inferred |
| 29 | 0x4386b8 | if ((unique, 0x2400, 1)) goto (ram, 0x4386cc, 1) |  | (ram, 0x4386cc, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x4386b8 | (unique, 0x1000011d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000011d, 4) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x4386bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4386bc | (unique, 0x100000bc, 8) = ptradd((register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 33 | 0x4386bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4386c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x4386c0 | (unique, 0x100000cc, 8) = ptradd((register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100000cc, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4386c0 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x14, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x14, 8) | inferred |
| 37 | 0x4386c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4386c4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x4386c8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x4386c8 | (unique, 0x82c00, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 41 | 0x4386c8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 42 | 0x4386c8 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (register, 0x4040, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | inferred |
| 43 | 0x4386c8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 44 | 0x4386cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x4386cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 46 | 0x4386cc | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 47 | 0x4386d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x4386d4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x438680\n0x438684"]
    BB1["Block 1\n0x438688\n0x4386a8"]
    BB2["Block 2\n0x4386a8\n0x4386a8"]
    BB3["Block 3\n0x4386a8\n0x4386b8"]
    BB4["Block 4\n0x4386bc\n0x4386c8"]
    BB5["Block 5\n0x4386c8\n0x4386c8"]
    BB6["Block 6\n0x4386cc\n0x4386cc"]
    BB7["Block 7\n0x4386d0\n0x4386d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438680 | 0x438684 | 0 | 2 |
| 1 | 0x438688 | 0x4386a8 | 1 | 2 |
| 2 | 0x4386a8 | 0x4386a8 | 1 | 1 |
| 3 | 0x4386a8 | 0x4386b8 | 2 | 2 |
| 4 | 0x4386bc | 0x4386c8 | 1 | 2 |
| 5 | 0x4386c8 | 0x4386c8 | 1 | 1 |
| 6 | 0x4386cc | 0x4386cc | 3 | 0 |
| 7 | 0x4386d0 | 0x4386d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x438680\n0x438687"]
    BB1["Block 1\n0x438688\n0x4386bb"]
    BB2["Block 2\n0x4386bc\n0x4386cb"]
    BB3["Block 3\n0x4386cc\n0x4386cf"]
    BB4["Block 4\n0x4386d0\n0x4386d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x438680 | 0x438687 | 2 |
| 1 | 0x438688 | 0x4386bb | 13 |
| 2 | 0x4386bc | 0x4386cb | 4 |
| 3 | 0x4386cc | 0x4386cf | 1 |
| 4 | 0x4386d0 | 0x4386d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | this | CAEMP3BankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLoopOffset["GetLoopOffset"]
    GetLoopOffset_caller["GetLoopOffset"]
    GetLoopOffset_caller --> GetLoopOffset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLoopOffset` | `CAEMP3BankLoader` | `0x329d00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f30` | — | — | DATA | No | Yes |
| `0x329d0c` | CAEMP3BankLoader::GetLoopOffset | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86dee0` | — | — | INDIRECTION | No | Yes |
| `0x8a4d88` | — | — | DATA | No | Yes |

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
