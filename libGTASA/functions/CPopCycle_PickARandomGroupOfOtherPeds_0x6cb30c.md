# Function: `PickARandomGroupOfOtherPeds`

> **Qualified Name:** `CPopCycle::PickARandomGroupOfOtherPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb30c` |
| **Signature** | `Int32 PickARandomGroupOfOtherPeds(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x6cb30c` .. `0x6cb3db` |

## Function Metadata

**Comment:**

PopCycle.cpp:1037
DWARF DIE: e28c23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb30c
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: Int32 PickARandomGroupOfOtherPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* PopCycle.cpp:1037
   DWARF DIE: e28c23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPopCycle::PickARandomGroupOfOtherPeds(void)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  
                    /* Unresolved local var: Int32 Group@[???]
                       Unresolved local var: Int32 Random@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  uVar6 = (ulong)*(ushort *)&m_pCurrZoneInfo->field_0xf & 0x1f;
  bVar1 = m_nPercTypeGroup[m_nCurrentTimeIndex][m_nCurrentTimeOfWeek][uVar6][0];
  uVar5 = (uint)bVar1;
  iVar4 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0);
  if ((int)(uint)bVar1 < iVar4) {
    lVar3 = 0;
    do {
      iVar4 = iVar4 - uVar5;
      uVar5 = (uint)*(byte *)((long)m_nCurrentTimeIndex * 0x2d0 + (long)m_nCurrentTimeOfWeek * 0x168
                              + uVar6 * 0x12 + 0xd8e839 + lVar3);
      lVar3 = lVar3 + 1;
    } while ((int)uVar5 < iVar4);
  }
  else {
    lVar3 = 0;
  }
  return (Int32)lVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x6cb314` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6cb314` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6cb314` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6cb338` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5 | `0x6cb348` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6cb34c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 7 | `0x6cb34c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6cb34c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6cb34c` | **CAST** | `(unique, 0x1000007d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x6cb350` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6cb358` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 12 | `0x6cb36c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xd8e838, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6cb370` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Bitwise AND |
| 14 | `0x6cb380` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 15 | `0x6cb380` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6cb380` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000015, 8), (register, 0x4068, 8), (const, 0x2d0, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6cb380` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6cb380` | **PTRADD** | `(unique, 0x10000055, 8)` | `(unique, 0x10000045, 8), (register, 0x4058, 8), (const, 0x168, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6cb380` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6cb380` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6cb380` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005d, 8), (register, 0x4050, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6cb384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 23 | `0x6cb388` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 24 | `0x6cb38c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 25 | `0x6cb390` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x6cb394` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000085, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 27 | `0x6cb394` | **CBRANCH** | `` | `(ram, 0x6cb3d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6cb394` | **CAST** | `(unique, 0x10000085, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 29 | `0x6cb3a0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0x2d0, 8)` | Integer multiplication |
| 30 | `0x6cb3a4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (const, 0x168, 8)` | Integer multiplication |
| 31 | `0x6cb3a4` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 32 | `0x6cb3ac` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x12, 8)` | Integer multiplication |
| 33 | `0x6cb3ac` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 34 | `0x6cb3b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x6cb3b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xd8e839, 8)` | Integer addition |
| 36 | `0x6cb3b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 37 | `0x6cb3b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6cb3b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6cb3b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6cb3bc` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer addition |
| 41 | `0x6cb3bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x6cb3bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6cb3bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 44 | `0x6cb3c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x6cb3c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000091, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 46 | `0x6cb3c8` | **CBRANCH** | `` | `(ram, 0x6cb3b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6cb3c8` | **CAST** | `(unique, 0x10000091, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 48 | `0x6cb3d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x6cb3d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6cb3d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x6cb3d8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x6cb3d8` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 53 | `0x6cb3d8` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 54 | `0x6cb3d8` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 66 | 225 | 159 |
| uVar2 | (register, 0x4000, 4) | ? | — | 8 | 25 | 17 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 120 | 208 | 88 |
| lVar3 | (register, 0x4000, 8) | ? | — | 202 | 208 | 6 |
| lVar3 | (register, 0x4000, 8) | ? | — | 148 | 208 | 60 |
| lVar3 | (register, 0x4000, 8) | ? | — | 114 | 207 | 93 |
| lVar3 | (register, 0x4000, 8) | ? | — | 101 | 207 | 106 |
| iVar4 | (unique, 0x79a00, 4) | ? | — | 109 | 265 | 156 |
| iVar4 | (register, 0x4040, 4) | ? | — | 109 | 265 | 156 |
| iVar4 | (register, 0x4040, 4) | ? | — | 78 | 265 | 187 |
| uVar5 | (register, 0x4048, 4) | ? | — | 109 | 271 | 162 |
| uVar5 | (register, 0x4048, 4) | ? | — | 67 | 271 | 204 |
| uVar5 | (register, 0x4048, 4) | ? | — | 116 | 297 | 181 |
| uVar6 | (register, 0x4050, 8) | ? | — | 57 | 293 | 236 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4000, 8) | 0x6cb3d4 | SUBPIECE@0x6cb3d8 |
| lVar3 | (register, 0x4000, 8) | 0x6cb3b8 | INT_ADD@0x6cb3bc, INT_ADD@0x6cb3c0 |
| iVar4 | (register, 0x4040, 4) | 0x6cb3b8 | INT_SUB@0x6cb3b8 |
| uVar5 | (register, 0x4048, 4) | 0x6cb3b8 | INT_SUB@0x6cb3b8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb30c | — |
| block_1 | BlockNode | B1 | 0x6cb3d0 | — |
| block_2 | BlockNode | B2 | 0x6cb398 | — |
| block_3 | BlockNode | B3 | 0x6cb3b8 | — |
| block_4 | BlockNode | B4 | 0x6cb3d4 | — |
| stmt_0 | StmtNode | call | 0x6cb314 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cb314 | 1 |
| expr_3 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cb314 | 2 |
| expr_5 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cb314 | 3 |
| expr_7 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cb338 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cb348 | 5 |
| expr_11 | ExprNode | (register, 0x4068, 8) (ram, 0xd909f8, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6cb34c | 6 |
| expr_13 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cb34c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x4d600, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb34c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (ram, 0xd90a08, 8), (const, 0xf, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cb34c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cb350 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (ram, 0xd909fc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb358 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cb36c | 12 |
| expr_25 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xd8e838, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cb370 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6cb380 | 14 |
| expr_29 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cb380 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cb380 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000015, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x6cb380 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cb380 | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000045, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x6cb380 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cb380 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cb380 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005d, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x6cb384 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cb388 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cb38c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cb390 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cb394 | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000085, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6cb394 | 27 |
| expr_55 | ExprNode | None (ram, 0x6cb3d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cb394 | 28 |
| expr_57 | ExprNode | (unique, 0x10000085, 4) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cb3a0 | 29 |
| expr_59 | ExprNode | (unique, 0x51700, 8) (register, 0x4068, 8), (const, 0x2d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cb3a4 | 30 |
| expr_61 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (const, 0x168, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cb3a4 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cb3ac | 32 |
| expr_65 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0x12, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cb3ac | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (unique, 0x51700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cb3b0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cb3b4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xd8e839, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cb3b8 | 36 |
| expr_73 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cb3b8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cb3b8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x79a00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cb3b8 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cb3bc | 40 |
| expr_81 | ExprNode | (unique, 0x10000089, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6cb3bc | 41 |
| expr_83 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cb3bc | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cb3bc | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cb3c0 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cb3c8 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000091, 4), (unique, 0x79a00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6cb3c8 | 46 |
| expr_93 | ExprNode | None (ram, 0x6cb3b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cb3c8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 4) (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cb3d0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cb3d4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | return | 0x6cb3d8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cb3d8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cb3d8 | 52 |
| expr_105 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cb3d8 | 53 |
| expr_107 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cb3d8 | 54 |
| expr_109 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb314 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x6cb314 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x8, 4) | inferred |
| 2 | 0x6cb314 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x8, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x8, 4) | inferred |
| 3 | 0x6cb314 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x8, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x8, 4) | inferred |
| 4 | 0x6cb338 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 5 | 0x6cb348 | (register, 0x4068, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4068, 8) | (ram, 0xd909f8, 4) | inferred |
| 6 | 0x6cb34c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 7 | 0x6cb34c | (register, 0x4048, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4048, 8) | (unique, 0x4d600, 2) | inferred |
| 8 | 0x6cb34c | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 9 | 0x6cb34c | (unique, 0x1000007d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000007d, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x6cb350 | (register, 0x4058, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4058, 8) | (ram, 0xd909fc, 4) | inferred |
| 11 | 0x6cb358 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 12 | 0x6cb36c | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e838, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xd8e838, 8) | inferred |
| 13 | 0x6cb370 | (register, 0x4050, 8) = int_and((register, 0x4048, 8), (const, 0x1f, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 14 | 0x6cb380 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 15 | 0x6cb380 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 16 | 0x6cb380 | (unique, 0x1000003d, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4068, 8), (const, 0x2d0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000015, 8), (register, 0x4068, 8), (const, 0x2d0, 8) | inferred |
| 17 | 0x6cb380 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6cb380 | (unique, 0x10000055, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4058, 8), (const, 0x168, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000045, 8), (register, 0x4058, 8), (const, 0x168, 8) | inferred |
| 19 | 0x6cb380 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6cb380 | (unique, 0x1000006d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6cb380 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4050, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005d, 8), (register, 0x4050, 8), (const, 0x12, 8) | inferred |
| 22 | 0x6cb384 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 23 | 0x6cb388 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 24 | 0x6cb38c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x6cb390 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 26 | 0x6cb394 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000085, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000085, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x6cb394 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cb3d0, 1) |  | (ram, 0x6cb3d0, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x6cb394 | (unique, 0x10000085, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000085, 4) | (register, 0x4048, 4) | inferred |
| 29 | 0x6cb3a0 | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (const, 0x2d0, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (const, 0x2d0, 8) | inferred |
| 30 | 0x6cb3a4 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (const, 0x168, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (const, 0x168, 8) | inferred |
| 31 | 0x6cb3a4 | (register, 0x4058, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4058, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 32 | 0x6cb3ac | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x12, 8) | inferred |
| 33 | 0x6cb3ac | (register, 0x4050, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 34 | 0x6cb3b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x6cb3b4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0xd8e839, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xd8e839, 8) | exact |
| 36 | 0x6cb3b8 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 37 | 0x6cb3b8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x6cb3b8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x79a00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x79a00, 4) | inferred |
| 39 | 0x6cb3b8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 40 | 0x6cb3bc | (unique, 0x10000089, 8) = (unique, 0x23700, 8) + (register, 0x4000, 8) | (unique, 0x10000089, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 41 | 0x6cb3bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x6cb3bc | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 43 | 0x6cb3bc | (unique, 0xe300, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8) | inferred |
| 44 | 0x6cb3c0 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 45 | 0x6cb3c8 | (unique, 0x2800, 1) = int_sless((unique, 0x10000091, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000091, 4), (unique, 0x79a00, 4) | inferred |
| 46 | 0x6cb3c8 | if ((unique, 0x2800, 1)) goto (ram, 0x6cb3b8, 1) |  | (ram, 0x6cb3b8, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x6cb3c8 | (unique, 0x10000091, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000091, 4) | (register, 0x4048, 4) | inferred |
| 48 | 0x6cb3d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x6cb3d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6cb3d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x6cb3d8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x6cb3d8 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 53 | 0x6cb3d8 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 54 | 0x6cb3d8 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb30c\n0x6cb394"]
    BB1["Block 1\n0x6cb3d0\n0x6cb3d0"]
    BB2["Block 2\n0x6cb398\n0x6cb3b4"]
    BB3["Block 3\n0x6cb3b8\n0x6cb3c8"]
    BB4["Block 4\n0x6cb3d4\n0x6cb3d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb30c | 0x6cb394 | 0 | 2 |
| 1 | 0x6cb3d0 | 0x6cb3d0 | 1 | 1 |
| 2 | 0x6cb398 | 0x6cb3b4 | 1 | 1 |
| 3 | 0x6cb3b8 | 0x6cb3c8 | 2 | 2 |
| 4 | 0x6cb3d4 | 0x6cb3d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb30c\n0x6cb397"]
    BB1["Block 1\n0x6cb398\n0x6cb3b7"]
    BB2["Block 2\n0x6cb3b8\n0x6cb3cb"]
    BB3["Block 3\n0x6cb3cc\n0x6cb3cf"]
    BB4["Block 4\n0x6cb3d0\n0x6cb3d3"]
    BB5["Block 5\n0x6cb3d4\n0x6cb3db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb30c | 0x6cb397 | 35 |
| 1 | 0x6cb398 | 0x6cb3b7 | 8 |
| 2 | 0x6cb3b8 | 0x6cb3cb | 5 |
| 3 | 0x6cb3cc | 0x6cb3cf | 1 |
| 4 | 0x6cb3d0 | 0x6cb3d3 | 1 |
| 5 | 0x6cb3d4 | 0x6cb3db | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickARandomGroupOfOtherPeds["PickARandomGroupOfOtherPeds"]
    PickARandomGroupOfOtherPeds_caller["PickARandomGroupOfOtherPeds"]
    PickARandomGroupOfOtherPeds_caller --> PickARandomGroupOfOtherPeds
    rand_callee["rand"]
    PickARandomGroupOfOtherPeds -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x325c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cb314` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943eb8` | — | — | DATA | No | Yes |
| `0x325c1c` | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e338` | — | — | INDIRECTION | No | Yes |
| `0x8e8450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | WRITE | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

