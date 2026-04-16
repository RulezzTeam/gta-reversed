# Function: `BinarySearch`

> **Qualified Name:** `CKeyArray::BinarySearch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d18c` |
| **Signature** | `CKeyEntry * BinarySearch(CKeyArray * this, UInt32 hash_key, CKeyEntry * pBuffer, Int16 StartIndex, Int16 EndIndex)` |
| **Return Type** | `CKeyEntry *` |
| **Namespace** | `CKeyArray` |
| **Class** | `CKeyArray` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x76d18c` .. `0x76d20f` |

## Function Metadata

**Comment:**

text.cpp:339
DWARF DIE: 10b2a1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CKeyEntry * BinarySearch(CKeyArray * this, UInt32 hash_key, CKeyEntry * pBuffer, Int16 StartIndex, Int16 EndIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d18c
 * Qualified namespace: CKeyArray
 * Class / struct (namespace): CKeyArray
 * Signature: CKeyEntry * BinarySearch(CKeyArray * this, UInt32 hash_key, CKeyEntry * pBuffer, Int16 StartIndex, Int16 EndIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: CKeyArray * | CKeyArray
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: int | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* text.cpp:339
   DWARF DIE: 10b2a1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CKeyEntry * BinarySearch(CKeyArray * this, UInt32 hash_key, CKeyEntry *
   pBuffer, Int16 StartIndex, Int16 EndIndex) */

CKeyEntry * __thiscall
CKeyArray::BinarySearch
          (CKeyArray *this,UInt32 hash_key,CKeyEntry *pBuffer,Int16 StartIndex,Int16 EndIndex)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)(ushort)EndIndex;
                    /* Unresolved local var: UInt16 MiddleIndex@[???]
                       Unresolved local var: Int32 CompareResult@[???] */
  uVar4 = (uint)(ushort)StartIndex;
  if (EndIndex < StartIndex) {
    return (CKeyEntry *)0x0;
  }
  do {
    while( true ) {
      iVar1 = (int)(short)uVar4 + (int)(short)uVar5;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 1;
      }
      uVar2 = iVar1 >> 1 & 0xffff;
      if (pBuffer[uVar2].TextHashKey == hash_key) {
        return pBuffer + uVar2;
      }
      sVar3 = (short)(iVar1 >> 1);
      if (pBuffer[uVar2].TextHashKey < hash_key) break;
      uVar5 = (uint)(short)(sVar3 + -1);
      if ((int)uVar5 < (int)(short)uVar4) {
        return (CKeyEntry *)0x0;
      }
    }
    uVar4 = (uint)(short)(sVar3 + 1);
    if ((int)(short)uVar5 < (int)uVar4) {
      return (CKeyEntry *)0x0;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d18c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x10000042, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x76d18c` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x10000040, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76d18c` | **CAST** | `(unique, 0x10000040, 2)` | `(register, 0x4020, 2)` | Type cast without changing bit representation |
| 3 | `0x76d18c` | **CAST** | `(unique, 0x10000042, 2)` | `(register, 0x4018, 2)` | Type cast without changing bit representation |
| 4 | `0x76d194` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4020, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 5 | `0x76d194` | **CBRANCH** | `` | `(ram, 0x76d1a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x76d198` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x76d19c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x76d1a4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x76d1a4` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x76d1a4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x7cb00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x76d1a4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x76d1a8` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x9d00, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x76d1a8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer addition |
| 14 | `0x76d1a8` | **SUBPIECE** | `(unique, 0x9d00, 2)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x76d1a8` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x76d1ac` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x22400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x76d1b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 18 | `0x76d1b0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x76d1b0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x22400, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x76d1b4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x76d1b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x26500, 4), (const, 0xffff, 4)` | Bitwise AND |
| 22 | `0x76d1b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x76d1b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x76d1c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x76d1c0` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76d1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76d1c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 28 | `0x76d1c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 29 | `0x76d1c8` | **CBRANCH** | `` | `(ram, 0x76d200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x76d1cc` | **CBRANCH** | `` | `(ram, 0x76d1e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x76d1cc` | **SUBPIECE** | `(unique, 0x10000014, 2)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x76d1d0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000014, 2), (const, 0xffff, 2)` | Integer addition |
| 33 | `0x76d1d4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000004a, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x76d1d4` | **CAST** | `(unique, 0x1000004a, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 35 | `0x76d1dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000004c, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 36 | `0x76d1dc` | **CBRANCH** | `` | `(ram, 0x76d1a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x76d1dc` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 38 | `0x76d1e4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000014, 2), (const, 0x1, 2)` | Integer addition |
| 39 | `0x76d1e8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000044, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x76d1e8` | **CAST** | `(unique, 0x10000044, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 41 | `0x76d1ec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x9d00, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x76d1f8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10000046, 4)` | Signed integer less-than (<) |
| 43 | `0x76d1f8` | **CBRANCH** | `` | `(ram, 0x76d1a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 44 | `0x76d1f8` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 45 | `0x76d200` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x76d204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x76d204` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x76d204` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 49 | `0x76d204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 50 | `0x76d208` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x76d20c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x24300, 4) | ? | — | 57 | 354 | 297 |
| sVar3 | (unique, 0x10000014, 2) | ? | — | 87 | 344 | 257 |
| pBuffer | (register, 0x4010, 8) | ? | — | 348 | 350 | 2 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| hash_key | (register, 0x4008, 4) | ? | — | 72 | 76 | 4 |
| iVar1 | (unique, 0x22400, 4) | ? | — | 35 | 197 | 162 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 55 | 197 | 142 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 53 | 197 | 144 |
| EndIndex | (register, 0x4020, 2) | ? | — | 17 | 355 | 338 |
| StartIndex | (register, 0x4018, 2) | ? | — | 17 | 356 | 339 |
| uVar4 | (unique, 0x7cb00, 4) | ? | — | 118 | 358 | 240 |
| uVar4 | (register, 0x4018, 4) | ? | — | 212 | 319 | 107 |
| uVar4 | (register, 0x4018, 4) | ? | — | 147 | 319 | 172 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 92 | 360 | 268 |
| uVar5 | (register, 0x4020, 4) | ? | — | 162 | 325 | 163 |
| uVar5 | (register, 0x4020, 4) | ? | — | 323 | 325 | 2 |
| uVar5 | (register, 0x4020, 4) | ? | — | 148 | 325 | 177 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuffer | CKeyEntry * | 1 |
| this | CKeyArray * | 1 |
| hash_key | typedef UInt32 dword | 1 |
| EndIndex | typedef Int16 sword | 1 |
| StartIndex | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CKeyArray * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x76d1b0 | INT_SRIGHT@0x76d1b4 |
| uVar4 | (register, 0x4018, 4) | 0x76d1a4 | SUBPIECE@0x76d1a4 |
| uVar5 | (register, 0x4020, 4) | 0x76d1a8 | MULTIEQUAL@0x76d1a4, SUBPIECE@0x76d1a8 |
| uVar5 | (register, 0x4020, 4) | 0x76d1a4 | MULTIEQUAL@0x76d1a8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 39

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d18c | — |
| block_1 | BlockNode | B1 | 0x76d198 | — |
| block_2 | BlockNode | B2 | 0x76d1a4 | — |
| block_3 | BlockNode | B3 | 0x76d1a8 | — |
| block_4 | BlockNode | B4 | 0x76d1b0 | — |
| block_5 | BlockNode | B5 | 0x76d1b0 | — |
| block_6 | BlockNode | B6 | 0x76d200 | — |
| block_7 | BlockNode | B7 | 0x76d1cc | — |
| block_8 | BlockNode | B8 | 0x76d1e4 | — |
| block_9 | BlockNode | B9 | 0x76d204 | — |
| block_10 | BlockNode | B10 | 0x76d1d0 | — |
| block_11 | BlockNode | B11 | 0x76d1e0 | — |
| stmt_0 | StmtNode | assignment | 0x76d18c | 0 |
| expr_1 | ExprNode | (register, 0x4018, 4) (unique, 0x10000042, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d18c | 1 |
| expr_3 | ExprNode | (register, 0x4020, 4) (unique, 0x10000040, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76d18c | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 2) (register, 0x4020, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76d18c | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 2) (register, 0x4018, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76d194 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (register, 0x4020, 2), (register, 0x4018, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x76d194 | 5 |
| expr_11 | ExprNode | None (ram, 0x76d1a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d198 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x76d19c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76d1a4 | 8 |
| expr_17 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x76d1a4 | 9 |
| expr_19 | ExprNode | (unique, 0x7c800, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76d1a4 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 4) (unique, 0x7cb00, 4), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d1a4 | 11 |
| expr_23 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76d1a8 | 12 |
| expr_25 | ExprNode | (unique, 0x9f00, 4) (unique, 0x9d00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d1a8 | 13 |
| expr_27 | ExprNode | (unique, 0x22400, 4) (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76d1a8 | 14 |
| expr_29 | ExprNode | (unique, 0x9d00, 2) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76d1a8 | 15 |
| expr_31 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76d1ac | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x22400, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x76d1b0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76d1b0 | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 4) (unique, 0x22400, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76d1b0 | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x22400, 4), (unique, 0x34700, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x76d1b4 | 20 |
| expr_41 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x76d1b8 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (unique, 0x26500, 4), (const, 0xffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76d1b8 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76d1b8 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | load | 0x76d1c0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76d1c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000028, 8) (register, 0x4010, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x76d1c0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76d1c4 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76d1c4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x76d1c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x76d200, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x76d1cc | 30 |
| expr_61 | ExprNode | None (ram, 0x76d1e4, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x76d1cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000014, 2) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76d1d0 | 32 |
| expr_65 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000014, 2), (const, 0xffff, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x76d1d4 | 33 |
| expr_67 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000004a, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x76d1d4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x7c800, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x76d1dc | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000004c, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x76d1dc | 36 |
| expr_73 | ExprNode | None (ram, 0x76d1a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x76d1dc | 37 |
| expr_75 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76d1e4 | 38 |
| expr_77 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000014, 2), (const, 0x1, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x76d1e8 | 39 |
| expr_79 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000044, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x76d1e8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000044, 2) (unique, 0x7c800, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x76d1ec | 41 |
| expr_83 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x9d00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x76d1f8 | 42 |
| expr_85 | ExprNode | (unique, 0x2200, 1) (unique, 0x7cb00, 4), (unique, 0x10000046, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x76d1f8 | 43 |
| expr_87 | ExprNode | None (ram, 0x76d1a4, 1), (unique, 0x2200, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x76d1f8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000046, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76d200 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | return | 0x76d204 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76d204 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76d204 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | return | 0x76d204 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76d208 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | return | 0x76d20c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d18c | (register, 0x4018, 4) = int_zext((unique, 0x10000042, 2)) | (register, 0x4018, 4) | (unique, 0x10000042, 2) | inferred |
| 1 | 0x76d18c | (register, 0x4020, 4) = int_zext((unique, 0x10000040, 2)) | (register, 0x4020, 4) | (unique, 0x10000040, 2) | inferred |
| 2 | 0x76d18c | (unique, 0x10000040, 2) = cast((register, 0x4020, 2)) | (unique, 0x10000040, 2) | (register, 0x4020, 2) | inferred |
| 3 | 0x76d18c | (unique, 0x10000042, 2) = cast((register, 0x4018, 2)) | (unique, 0x10000042, 2) | (register, 0x4018, 2) | inferred |
| 4 | 0x76d194 | (unique, 0x2b00, 1) = int_sless((register, 0x4020, 2), (register, 0x4018, 2)) | (unique, 0x2b00, 1) | (register, 0x4020, 2), (register, 0x4018, 2) | inferred |
| 5 | 0x76d194 | if ((unique, 0x2b00, 1)) goto (ram, 0x76d1a0, 1) |  | (ram, 0x76d1a0, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x76d198 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x76d19c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x76d1a4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 9 | 0x76d1a4 | (unique, 0x7c800, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 10 | 0x76d1a4 | (register, 0x4018, 4) = phi((unique, 0x7cb00, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (unique, 0x7cb00, 4), (register, 0x4018, 4) | inferred |
| 11 | 0x76d1a4 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 12 | 0x76d1a8 | (unique, 0x9f00, 4) = int_sext((unique, 0x9d00, 2)) | (unique, 0x9f00, 4) | (unique, 0x9d00, 2) | inferred |
| 13 | 0x76d1a8 | (unique, 0x22400, 4) = (unique, 0x7cb00, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 14 | 0x76d1a8 | (unique, 0x9d00, 2) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x9d00, 2) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 15 | 0x76d1a8 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x7cb00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x7cb00, 4) | inferred |
| 16 | 0x76d1ac | (register, 0x107, 1) = int_sless((unique, 0x22400, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x22400, 4), (const, 0x0, 4) | inferred |
| 17 | 0x76d1b0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 18 | 0x76d1b0 | (unique, 0x34700, 4) = (unique, 0x22400, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x22400, 4), (const, 0x1, 4) | exact |
| 19 | 0x76d1b0 | (unique, 0x34700, 4) = phi((unique, 0x22400, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x22400, 4), (unique, 0x34700, 4) | inferred |
| 20 | 0x76d1b4 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 21 | 0x76d1b8 | (unique, 0x24300, 4) = int_and((unique, 0x26500, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x26500, 4), (const, 0xffff, 4) | inferred |
| 22 | 0x76d1b8 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 23 | 0x76d1b8 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 24 | 0x76d1c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x76d1c0 | (unique, 0x10000028, 8) = ptradd((register, 0x4010, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4010, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 26 | 0x76d1c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 27 | 0x76d1c4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 28 | 0x76d1c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 29 | 0x76d1c8 | if ((register, 0x108, 1)) goto (ram, 0x76d200, 1) |  | (ram, 0x76d200, 1), (register, 0x108, 1) | inferred |
| 30 | 0x76d1cc | if ((register, 0x105, 1)) goto (ram, 0x76d1e4, 1) |  | (ram, 0x76d1e4, 1), (register, 0x105, 1) | inferred |
| 31 | 0x76d1cc | (unique, 0x10000014, 2) = subpiece((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x10000014, 2) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 32 | 0x76d1d0 | (unique, 0x7c800, 2) = (unique, 0x10000014, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x10000014, 2), (const, 0xffff, 2) | exact |
| 33 | 0x76d1d4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000004a, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000004a, 2) | inferred |
| 34 | 0x76d1d4 | (unique, 0x1000004a, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x1000004a, 2) | (unique, 0x7c800, 2) | inferred |
| 35 | 0x76d1dc | (unique, 0x2b00, 1) = int_sless((unique, 0x1000004c, 4), (unique, 0x7cb00, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000004c, 4), (unique, 0x7cb00, 4) | inferred |
| 36 | 0x76d1dc | if ((unique, 0x2b00, 1)) goto (ram, 0x76d1a8, 1) |  | (ram, 0x76d1a8, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x76d1dc | (unique, 0x1000004c, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000004c, 4) | (unique, 0x7cb00, 4) | inferred |
| 38 | 0x76d1e4 | (unique, 0x7c800, 2) = (unique, 0x10000014, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000014, 2), (const, 0x1, 2) | exact |
| 39 | 0x76d1e8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000044, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000044, 2) | inferred |
| 40 | 0x76d1e8 | (unique, 0x10000044, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000044, 2) | (unique, 0x7c800, 2) | inferred |
| 41 | 0x76d1ec | (unique, 0x7cb00, 4) = int_sext((unique, 0x9d00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x9d00, 2) | inferred |
| 42 | 0x76d1f8 | (unique, 0x2200, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x10000046, 4)) | (unique, 0x2200, 1) | (unique, 0x7cb00, 4), (unique, 0x10000046, 4) | inferred |
| 43 | 0x76d1f8 | if ((unique, 0x2200, 1)) goto (ram, 0x76d1a4, 1) |  | (ram, 0x76d1a4, 1), (unique, 0x2200, 1) | inferred |
| 44 | 0x76d1f8 | (unique, 0x10000046, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000046, 4) | (unique, 0x7cb00, 4) | inferred |
| 45 | 0x76d200 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 46 | 0x76d204 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x76d204 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x76d204 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 49 | 0x76d204 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x76d208 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x76d20c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x76d18c\n0x76d194"]
    BB1["Block 1\n0x76d198\n0x76d19c"]
    BB2["Block 2\n0x76d1a4\n0x76d1a4"]
    BB3["Block 3\n0x76d1a8\n0x76d1b0"]
    BB4["Block 4\n0x76d1b0\n0x76d1b0"]
    BB5["Block 5\n0x76d1b0\n0x76d1c8"]
    BB6["Block 6\n0x76d200\n0x76d204"]
    BB7["Block 7\n0x76d1cc\n0x76d1cc"]
    BB8["Block 8\n0x76d1e4\n0x76d1f8"]
    BB9["Block 9\n0x76d204\n0x76d204"]
    BB10["Block 10\n0x76d1d0\n0x76d1dc"]
    BB11["Block 11\n0x76d1e0\n0x76d20c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB2
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB3
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d18c | 0x76d194 | 0 | 2 |
| 1 | 0x76d198 | 0x76d19c | 1 | 0 |
| 2 | 0x76d1a4 | 0x76d1a4 | 2 | 1 |
| 3 | 0x76d1a8 | 0x76d1b0 | 2 | 2 |
| 4 | 0x76d1b0 | 0x76d1b0 | 1 | 1 |
| 5 | 0x76d1b0 | 0x76d1c8 | 2 | 2 |
| 6 | 0x76d200 | 0x76d204 | 1 | 0 |
| 7 | 0x76d1cc | 0x76d1cc | 1 | 2 |
| 8 | 0x76d1e4 | 0x76d1f8 | 1 | 2 |
| 9 | 0x76d204 | 0x76d204 | 1 | 0 |
| 10 | 0x76d1d0 | 0x76d1dc | 1 | 2 |
| 11 | 0x76d1e0 | 0x76d20c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x76d18c\n0x76d197"]
    BB1["Block 1\n0x76d198\n0x76d19f"]
    BB2["Block 2\n0x76d1a0\n0x76d1a3"]
    BB3["Block 3\n0x76d1a4\n0x76d1a7"]
    BB4["Block 4\n0x76d1a8\n0x76d1cb"]
    BB5["Block 5\n0x76d1cc\n0x76d1cf"]
    BB6["Block 6\n0x76d1d0\n0x76d1df"]
    BB7["Block 7\n0x76d1e0\n0x76d1e3"]
    BB8["Block 8\n0x76d1e4\n0x76d1fb"]
    BB9["Block 9\n0x76d1fc\n0x76d1ff"]
    BB10["Block 10\n0x76d200\n0x76d203"]
    BB11["Block 11\n0x76d204\n0x76d207"]
    BB12["Block 12\n0x76d208\n0x76d20f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d18c | 0x76d197 | 3 |
| 1 | 0x76d198 | 0x76d19f | 2 |
| 2 | 0x76d1a0 | 0x76d1a3 | 1 |
| 3 | 0x76d1a4 | 0x76d1a7 | 1 |
| 4 | 0x76d1a8 | 0x76d1cb | 9 |
| 5 | 0x76d1cc | 0x76d1cf | 1 |
| 6 | 0x76d1d0 | 0x76d1df | 4 |
| 7 | 0x76d1e0 | 0x76d1e3 | 1 |
| 8 | 0x76d1e4 | 0x76d1fb | 6 |
| 9 | 0x76d1fc | 0x76d1ff | 1 |
| 10 | 0x76d200 | 0x76d203 | 1 |
| 11 | 0x76d204 | 0x76d207 | 1 |
| 12 | 0x76d208 | 0x76d20f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuffer | CKeyEntry * |
| parameter | this | CKeyArray * |
| parameter | hash_key | typedef UInt32 dword |
| parameter | EndIndex | typedef Int16 sword |
| parameter | StartIndex | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8847d8` | — | — | INDIRECTION | No | Yes |
| `0x902350` | — | — | DATA | No | Yes |

## Class Context: `CKeyArray`

```mermaid
classDiagram
    class CKeyArray {
        CKeyEntry * pBuffer
        UInt32 Count
        Load()
        Unload()
        Update()
        Search()
        BinarySearch()
    }
    note "No inheritance relations found"
```

