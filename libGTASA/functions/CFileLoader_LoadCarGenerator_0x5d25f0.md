# Function: `LoadCarGenerator`

> **Qualified Name:** `CFileLoader::LoadCarGenerator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d25f0` |
| **Signature** | `void LoadCarGenerator(CFileCarGenerator * pFileCarGen, int32 level)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5d25f0` .. `0x5d2673` |

## Function Metadata

**Comment:**

FileLoader.cpp:1696
DWARF DIE: 9c4cfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d25f0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCarGenerator(CFileCarGenerator * pFileCarGen, int32 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateCarGenerator @ 0x326870 | CTheCarGenerators
 * CALLEE: SwitchOn @ 0x31d400 | CCarGenerator
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CFileCarGenerator * | CFileCarGenerator
 */

/* FileLoader.cpp:1696
   DWARF DIE: 9c4cfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCarGenerator(CFileCarGenerator *pFileCarGen,int32 level)

{
  byte bVar1;
  uint uVar2;
  
                    /* Unresolved local var: Int32 indexNew@[???] */
  bVar1 = (byte)pFileCarGen->m_flagVal;
  uVar2 = CTheCarGenerators::CreateCarGenerator
                    (pFileCarGen->m_x,pFileCarGen->m_y,pFileCarGen->m_z,
                     (pFileCarGen->m_r * 180.0) / 3.1415927,pFileCarGen->m_modelID,
                     (Int16)pFileCarGen->m_col1,(Int16)pFileCarGen->m_col2,bVar1 & 1,
                     (UInt8)pFileCarGen->m_alarmChance,(UInt8)pFileCarGen->m_lockedChance,
                     (UInt16)pFileCarGen->m_minDelay,(UInt16)pFileCarGen->m_maxDelay,(uint8)level,
                     bVar1 & 2);
  if (-1 < (int)uVar2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CCarGenerator * p_cargen@[???]
                       Begin: inline CCarGenerator * GetCarGenerator(UInt16 Index) */
    CCarGenerator::SwitchOn(CTheCarGenerators::CarGeneratorArray + (uVar2 & 0xffff));
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2600` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x5d2600` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5d2600` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d2600` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d260c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x5d260c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x5d260c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d260c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d2610` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x5d2610` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10 | `0x5d2610` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d2610` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d2614` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 13 | `0x5d261c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 14 | `0x5d261c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x5d261c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d261c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d2620` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x5d2620` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 19 | `0x5d2620` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d2620` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d2624` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x5d2624` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 23 | `0x5d2624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d2624` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d2628` | **INT_AND** | `(register, 0x4018, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x5d262c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 27 | `0x5d2630` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000023, 1), (const, 0x2, 1)` | Bitwise AND |
| 28 | `0x5d2634` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5d2644` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326870, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 30 | `0x5d2644` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5d2644` | **SUBPIECE** | `(register, 0x4010, 2)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5d2644` | **SUBPIECE** | `(register, 0x4020, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5d2644` | **SUBPIECE** | `(register, 0x4028, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5d2644` | **SUBPIECE** | `(register, 0x4030, 2)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5d2644` | **SUBPIECE** | `(register, 0x4038, 2)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5d2644` | **SUBPIECE** | `(unique, 0x10000023, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x5d2648` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000009c, 4)` | Signed integer less-than (<) |
| 38 | `0x5d2648` | **CBRANCH** | `` | `(ram, 0x5d2668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5d2648` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 40 | `0x5d2658` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 41 | `0x5d2658` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x5d265c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d265c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5d2664` | **CALL** | `` | `(ram, 0x31d400, 8), (unique, 0x24100, 8)` | Direct function call |
| 45 | `0x5d2664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x5d2670` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 107 | 320 | 213 |
| bVar1 | (unique, 0x10000023, 1) | ? | — | 89 | 292 | 203 |
| level | (register, 0x4008, 4) | ? | — | 164 | 164 | 0 |
| pFileCarGen | (register, 0x4000, 8) | ? | — | 307 | 318 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| level | typedef int32 sdword | 1 |
| pFileCarGen | CFileCarGenerator * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d25f0 | — |
| block_1 | BlockNode | B1 | 0x5d2668 | — |
| block_2 | BlockNode | B2 | 0x5d264c | — |
| stmt_0 | StmtNode | load | 0x5d2600 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5d2600 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d2600 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2600 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d260c | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5d260c | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d260c | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d260c | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5d2610 | 8 |
| expr_17 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5d2610 | 9 |
| expr_19 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d2610 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d2610 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d2614 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43340000, 4) | — | — |
| stmt_26 | StmtNode | load | 0x5d261c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5d261c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d261c | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d261c | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5d2620 | 17 |
| expr_35 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5d2620 | 18 |
| expr_37 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d2620 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d2620 | 20 |
| expr_41 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5d2624 | 21 |
| expr_43 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5d2624 | 22 |
| expr_45 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d2624 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d2624 | 24 |
| expr_49 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d2628 | 25 |
| expr_51 | ExprNode | (register, 0x4018, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d262c | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d2630 | 27 |
| expr_55 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000023, 1), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d2634 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5d2644 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x326870, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x5d2644 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 2) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d2644 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 2) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d2644 | 32 |
| expr_65 | ExprNode | (register, 0x4020, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d2644 | 33 |
| expr_67 | ExprNode | (register, 0x4028, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d2644 | 34 |
| expr_69 | ExprNode | (register, 0x4030, 2) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d2644 | 35 |
| expr_71 | ExprNode | (register, 0x4038, 2) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d2644 | 36 |
| expr_73 | ExprNode | (unique, 0x10000023, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d2648 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5d2648 | 38 |
| expr_77 | ExprNode | None (ram, 0x5d2668, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d2648 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d2658 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d2658 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d265c | 42 |
| expr_85 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xda27b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d265c | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_88 | StmtNode | call | 0x5d2664 | 44 |
| expr_89 | ExprNode | None (ram, 0x31d400, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | return | 0x5d2664 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x5d2670 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2600 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x5d2600 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5d2600 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5d2600 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x5d260c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x5d260c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x5d260c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x5d260c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x5d2610 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x5d2610 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 10 | 0x5d2610 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5d2610 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x5d2614 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x43340000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43340000, 4) | inferred |
| 13 | 0x5d261c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 14 | 0x5d261c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x5d261c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d261c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x5d2620 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x5d2620 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 19 | 0x5d2620 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x5d2620 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 21 | 0x5d2624 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x5d2624 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 23 | 0x5d2624 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x5d2624 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x5d2628 | (register, 0x4018, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (register, 0x4018, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 26 | 0x5d262c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x40490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40490fdb, 4) | inferred |
| 27 | 0x5d2630 | (unique, 0x74700, 1) = int_and((unique, 0x10000023, 1), (const, 0x2, 1)) | (unique, 0x74700, 1) | (unique, 0x10000023, 1), (const, 0x2, 1) | inferred |
| 28 | 0x5d2634 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 29 | 0x5d2644 | (register, 0x4000, 4) = (ram, 0x326870, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (unique, 0x47c00, 4), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 2), (register, 0x4038, 2), (unique, 0x74700, 1), (unique, 0x74700, 1)) | (register, 0x4000, 4) | (ram, 0x326870, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 30 | 0x5d2644 | (register, 0x4008, 2) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x5d2644 | (register, 0x4010, 2) = subpiece((unique, 0x47c00, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5d2644 | (register, 0x4020, 1) = subpiece((unique, 0x47c00, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5d2644 | (register, 0x4028, 1) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x5d2644 | (register, 0x4030, 2) = subpiece((unique, 0x47c00, 4), (const, 0x0, 4)) | (register, 0x4030, 2) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x5d2644 | (register, 0x4038, 2) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x4038, 2) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x5d2644 | (unique, 0x10000023, 1) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x10000023, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5d2648 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000009c, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000009c, 4) | inferred |
| 38 | 0x5d2648 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d2668, 1) |  | (ram, 0x5d2668, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x5d2648 | (unique, 0x1000009c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000009c, 4) | (register, 0x4000, 4) | inferred |
| 40 | 0x5d2658 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 41 | 0x5d2658 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 42 | 0x5d265c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xda27b0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xda27b0, 8) | inferred |
| 43 | 0x5d265c | (unique, 0x24100, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 44 | 0x5d2664 | (ram, 0x31d400, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d400, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x5d2664 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x5d2670 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined1 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d25f0\n0x5d2648"]
    BB1["Block 1\n0x5d2668\n0x5d2670"]
    BB2["Block 2\n0x5d264c\n0x5d2664"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d25f0 | 0x5d2648 | 0 | 2 |
| 1 | 0x5d2668 | 0x5d2670 | 1 | 0 |
| 2 | 0x5d264c | 0x5d2664 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d25f0\n0x5d264b"]
    BB1["Block 1\n0x5d264c\n0x5d2667"]
    BB2["Block 2\n0x5d2668\n0x5d2673"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d25f0 | 0x5d264b | 23 |
| 1 | 0x5d264c | 0x5d2667 | 7 |
| 2 | 0x5d2668 | 0x5d2673 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | level | typedef int32 sdword |
| parameter | pFileCarGen | CFileCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326870, 8) |
| call_arg | callee: (ram, 0x31d400, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCarGenerator["LoadCarGenerator"]
    LoadCarGenerator_caller["LoadCarGenerator"]
    LoadCarGenerator_caller --> LoadCarGenerator
    CreateCarGenerator_callee["CreateCarGenerator"]
    LoadCarGenerator -->|"call"| CreateCarGenerator_callee
    SwitchOn_callee["SwitchOn"]
    LoadCarGenerator -->|"call"| SwitchOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCarGenerator` | `CFileLoader` | `0x321c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateCarGenerator` | `CTheCarGenerators` | `0x326870` | `0x5d2644` | No | Yes | CreateCarGenerator |
| `SwitchOn` | `CCarGenerator` | `0x31d400` | `0x5d2664` | No | Yes | SwitchOn |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ed0` | — | — | DATA | No | Yes |
| `0x321c4c` | CFileLoader::LoadCarGenerator | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x8784d0` | — | — | INDIRECTION | No | Yes |
| `0x8cf470` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

