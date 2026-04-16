# Function: `GetSoundHeadroom`

> **Qualified Name:** `CAEMP3BankLoader::GetSoundHeadroom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4385e4` |
| **Signature** | `float GetSoundHeadroom(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `float` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4385e4` .. `0x438637` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:520
DWARF DIE: 25b4a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetSoundHeadroom(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4385e4
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: float GetSoundHeadroom(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: ulong | ulong
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:520
   DWARF DIE: 25b4a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetSoundHeadroom(CAEMP3BankLoader * this, UInt16 SoundID, Int16
   BankSlotID) */

float __thiscall
CAEMP3BankLoader::GetSoundHeadroom(CAEMP3BankLoader *this,UInt16 SoundID,Int16 BankSlotID)

{
  ulong uVar1;
  LoadedBankData *pLVar2;
  
  if ((this->super_CAEBankLoader).m_bInitialised != '\0') {
                    /* Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
    pLVar2 = (this->bankSlots).dataPtr;
                    /* Begin: inline SoundData * operator[](OSArray<SoundData> * this, uint index)
                        */
    uVar1 = 0;
    if (pLVar2[(long)BankSlotID & 0xffffffffU].singleSound != SoundID) {
      uVar1 = (ulong)SoundID;
    }
    return (float)(int)pLVar2[(long)BankSlotID & 0xffffffffU].sounds.dataPtr[uVar1].info.Headroom /
           100.0;
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4385e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4385e4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4385e4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4385e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4385e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4385e8` | **CBRANCH** | `` | `(ram, 0x438630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4385ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4385ec` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4385ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4385f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4385f4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 11 | `0x438600` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x438600` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x438600` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x438604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x438604` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x438604` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x438604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x438608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 19 | `0x43860c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x43860c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x43860c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000e0, 8), (unique, 0x100000e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x43860c` | **COPY** | `(unique, 0x100000e0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 23 | `0x43860c` | **COPY** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 24 | `0x438614` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x438614` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x438614` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x438614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b0, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x438624` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 29 | `0x438624` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x438628` | **FLOAT_DIV** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 31 | `0x43862c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000008, 4)` | Return from current function |
| 32 | `0x43862c` | **COPY** | `(unique, 0x10000008, 4)` | `(unique, 0x10000024, 4)` | Direct copy/assignment of a value |
| 33 | `0x438634` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000000c, 4)` | Return from current function |
| 34 | `0x438634` | **COPY** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 137 | 139 | 2 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 89 | 151 | 62 |
| uVar1 | (unique, 0x100000e0, 8) | ? | — | 89 | 158 | 69 |
| uVar1 | (unique, 0x100000e8, 8) | ? | — | 89 | 159 | 70 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 6 | 147 | 141 |
| SoundID | (register, 0x4008, 2) | ? | — | 29 | 87 | 58 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b500, 8) | 0x43860c | PTRADD@0x438614 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4385e4 | — |
| block_1 | BlockNode | B1 | 0x438630 | — |
| block_2 | BlockNode | B2 | 0x4385ec | — |
| block_3 | BlockNode | B3 | 0x43860c | — |
| block_4 | BlockNode | B4 | 0x43860c | — |
| stmt_0 | StmtNode | load | 0x4385e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4385e4 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4385e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4385e4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4385e8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4385e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x438630, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4385ec | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4385ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4385ec | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4385f0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4385f4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_22 | StmtNode | load | 0x438600 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x438600 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x438600 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x438604 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x438604 | 15 |
| expr_31 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x438604 | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x438604 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x438608 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x43860c | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x43860c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x43860c | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000e0, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43860c | 22 |
| expr_45 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43860c | 23 |
| expr_47 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x438614 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x438614 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x438614 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x438614 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b0, 8), (const, 0xa, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x438624 | 28 |
| expr_57 | ExprNode | (unique, 0x10000020, 4) (unique, 0x10000000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x438624 | 29 |
| expr_59 | ExprNode | (unique, 0x10000000, 4) (register, 0x5000, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x438628 | 30 |
| expr_61 | ExprNode | (unique, 0x10000024, 4) (unique, 0x10000020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_62 | StmtNode | return | 0x43862c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x10000008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43862c | 32 |
| expr_65 | ExprNode | (unique, 0x10000008, 4) (unique, 0x10000024, 4) | — | — |
| stmt_66 | StmtNode | return | 0x438634 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (unique, 0x1000000c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x438634 | 34 |
| expr_69 | ExprNode | (unique, 0x1000000c, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4385e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4385e4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x4385e4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4385e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x20, 8) | inferred |
| 4 | 0x4385e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4385e8 | if ((unique, 0x31500, 1)) goto (ram, 0x438630, 1) |  | (ram, 0x438630, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4385ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4385ec | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x4385ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4385f0 | (register, 0x4048, 8) = int_sext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x4385f4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 11 | 0x438600 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x438600 | (unique, 0x10000078, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 13 | 0x438600 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8), (const, 0x18, 8) | inferred |
| 14 | 0x438604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x438604 | (unique, 0x10000088, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 16 | 0x438604 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 17 | 0x438604 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 18 | 0x438608 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 19 | 0x43860c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x43860c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x43860c | (unique, 0x3b500, 8) = phi((unique, 0x100000e0, 8), (unique, 0x100000e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000e0, 8), (unique, 0x100000e8, 8) | inferred |
| 22 | 0x43860c | (unique, 0x100000e0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000e0, 8) | (unique, 0x3b500, 8) | inferred |
| 23 | 0x43860c | (unique, 0x100000e8, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x438614 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x438614 | (unique, 0x100000a8, 8) = ptradd((register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 26 | 0x438614 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x14, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x14, 8) | inferred |
| 27 | 0x438614 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b0, 8), (const, 0xa, 8) | inferred |
| 28 | 0x438624 | (unique, 0x10000020, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x10000020, 4) | (unique, 0x10000000, 4) | inferred |
| 29 | 0x438624 | (unique, 0x10000000, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000000, 4) | (register, 0x5000, 2) | inferred |
| 30 | 0x438628 | (unique, 0x10000024, 4) = float_div((unique, 0x10000020, 4), (const, 0x42c80000, 4)) | (unique, 0x10000024, 4) | (unique, 0x10000020, 4), (const, 0x42c80000, 4) | inferred |
| 31 | 0x43862c | return (unique, 0x10000008, 4) |  | (const, 0x0, 8), (unique, 0x10000008, 4) | inferred |
| 32 | 0x43862c | (unique, 0x10000008, 4) = copy((unique, 0x10000024, 4)) | (unique, 0x10000008, 4) | (unique, 0x10000024, 4) | inferred |
| 33 | 0x438634 | return (unique, 0x1000000c, 4) |  | (const, 0x0, 8), (unique, 0x1000000c, 4) | inferred |
| 34 | 0x438634 | (unique, 0x1000000c, 4) = copy((const, 0x0, 4)) | (unique, 0x1000000c, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4385e4\n0x4385e8"]
    BB1["Block 1\n0x438630\n0x438634"]
    BB2["Block 2\n0x4385ec\n0x43860c"]
    BB3["Block 3\n0x43860c\n0x43860c"]
    BB4["Block 4\n0x43860c\n0x43862c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4385e4 | 0x4385e8 | 0 | 2 |
| 1 | 0x438630 | 0x438634 | 1 | 0 |
| 2 | 0x4385ec | 0x43860c | 1 | 2 |
| 3 | 0x43860c | 0x43860c | 1 | 1 |
| 4 | 0x43860c | 0x43862c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4385e4\n0x4385eb"]
    BB1["Block 1\n0x4385ec\n0x43862f"]
    BB2["Block 2\n0x438630\n0x438637"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4385e4 | 0x4385eb | 2 |
| 1 | 0x4385ec | 0x43862f | 17 |
| 2 | 0x438630 | 0x438637 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |
| parameter | SoundID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000008 |
| return | ['(const, 0x0, 8)', '(unique, 0x1000000c |

## Call Graph

```mermaid
flowchart LR
    GetSoundHeadroom["GetSoundHeadroom"]
    GetSoundHeadroom_caller["GetSoundHeadroom"]
    GetSoundHeadroom_caller --> GetSoundHeadroom
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundHeadroom` | `CAEMP3BankLoader` | `0x31cce0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f720` | — | — | DATA | No | Yes |
| `0x31ccec` | CAEMP3BankLoader::GetSoundHeadroom | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86ded0` | — | — | INDIRECTION | No | Yes |
| `0x8a4d58` | — | — | DATA | No | Yes |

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
