# Function: `RemoveRefsToEntity`

> **Qualified Name:** `CPhysical::RemoveRefsToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9c78` |
| **Signature** | `void RemoveRefsToEntity(CPhysical * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x5e9c78` .. `0x5e9d07` |

## Function Metadata

**Comment:**

Physical.cpp:5453
DWARF DIE: a30dd1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveRefsToEntity(CPhysical * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e9c78
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void RemoveRefsToEntity(CPhysical * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5453
   DWARF DIE: a30dd1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveRefsToEntity(CPhysical * this, CEntity * pEntity) */

void __thiscall CPhysical::RemoveRefsToEntity(CPhysical *this,CEntity *pEntity)

{
  int iVar1;
  int iVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  
                    /* Unresolved local var: Int16 C@[???]
                       Unresolved local var: Int16 RemoveLoop@[???] */
  bVar4 = this->m_nNoOfCollisionRecords;
  if (bVar4 != 0) {
    sVar3 = 0;
    iVar5 = 0;
    do {
      iVar1 = (int)(short)iVar5;
      while (this->m_aCollisionRecordPtrs[(short)iVar5] == pEntity) {
        iVar6 = iVar1;
        if (iVar1 < (int)(bVar4 - 1)) {
          do {
            iVar2 = (int)(short)((short)iVar6 + 1);
            this->m_aCollisionRecordPtrs[(short)iVar6] =
                 this->m_aCollisionRecordPtrs[(long)iVar6 + 1];
            bVar4 = this->m_nNoOfCollisionRecords;
            iVar6 = iVar2;
          } while (iVar2 < (int)(bVar4 - 1));
        }
        bVar4 = bVar4 - 1;
        this->m_nNoOfCollisionRecords = bVar4;
        if ((short)(ushort)bVar4 <= sVar3) {
          return;
        }
      }
      iVar5 = iVar1 + 1;
      sVar3 = (short)iVar5;
    } while (sVar3 < (short)(ushort)bVar4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e9c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e9c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e9c7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5e9c7c` | **CBRANCH** | `` | `(ram, 0x5e9d04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5e9c80` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 5 | `0x5e9c84` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5e9c88` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5e9c88` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x5e9c88` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5e9c88` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5e9c88` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5e9c8c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5e9c8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000044, 8), (unique, 0xb500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5e9c90` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5e9c94` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 15 | `0x5e9c94` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x78c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5e9c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 17 | `0x5e9c9c` | **CBRANCH** | `` | `(ram, 0x5e9cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5e9ca0` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(register, 0x4048, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5e9ca4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x5e9cac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100000d4, 4)` | Signed integer less-than (<) |
| 21 | `0x5e9cac` | **CBRANCH** | `` | `(ram, 0x5e9ce0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5e9cac` | **COPY** | `(unique, 0x100000d0, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 23 | `0x5e9cac` | **CAST** | `(unique, 0x100000d4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 24 | `0x5e9cb4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5e9cb8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x5e9cbc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x5e9cbc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e9cbc` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x5e9cbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5e9cc0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x5e9cc0` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5e9cc4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x7c400, 2), (const, 0x1, 2)` | Integer addition |
| 33 | `0x5e9cc8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100000d8, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x5e9cc8` | **CAST** | `(unique, 0x100000d8, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 35 | `0x5e9ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8)` | Store value to memory address |
| 36 | `0x5e9ccc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e9ccc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008c, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5e9cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x5e9cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e9cd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x5e9cd4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x5e9cdc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100000da, 4)` | Signed integer less-than (<) |
| 43 | `0x5e9cdc` | **CBRANCH** | `` | `(ram, 0x5e9cb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5e9cdc` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 45 | `0x5e9cdc` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 46 | `0x5e9ce0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5e9ce0` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer subtraction |
| 48 | `0x5e9ce4` | **INT_ZEXT** | `(unique, 0x9400, 2)` | `(unique, 0x78c00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x5e9ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 50 | `0x5e9ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e9cec` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x100000de, 2), (register, 0x4040, 2)` | Signed integer less-than-or-equal (<=) |
| 52 | `0x5e9cec` | **CBRANCH** | `` | `(ram, 0x5e9c94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5e9cec` | **CAST** | `(unique, 0x100000de, 2)` | `(unique, 0x9400, 2)` | Type cast without changing bit representation |
| 54 | `0x5e9cf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x5e9cf8` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5e9cfc` | **INT_ZEXT** | `(unique, 0x9400, 2)` | `(register, 0x4048, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x5e9d00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (unique, 0x100000e0, 2)` | Signed integer less-than (<) |
| 58 | `0x5e9d00` | **CBRANCH** | `` | `(ram, 0x5e9c88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5e9d00` | **CAST** | `(unique, 0x100000e0, 2)` | `(unique, 0x9400, 2)` | Type cast without changing bit representation |
| 60 | `0x5e9d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x5e9d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar3 | (unique, 0x7c800, 2) | ? | — | 161 | 476 | 315 |
| sVar3 | (register, 0x4040, 2) | ? | — | 133 | 476 | 343 |
| sVar3 | (register, 0x4040, 2) | ? | — | 476 | 477 | 1 |
| iVar2 | (unique, 0x7cb00, 4) | ? | — | 89 | 499 | 410 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 28 | 500 | 472 |
| this | (register, 0x4000, 8) | ? | — | 478 | 493 | 15 |
| iVar6 | (unique, 0x100000cc, 4) | ? | — | 459 | 499 | 40 |
| iVar6 | (unique, 0x100000d0, 4) | ? | — | 459 | 500 | 41 |
| iVar6 | (register, 0x4060, 4) | ? | — | 67 | 459 | 392 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 141 | 436 | 295 |
| iVar5 | (register, 0x4058, 4) | ? | — | 207 | 436 | 229 |
| iVar5 | (register, 0x4058, 4) | ? | — | 435 | 436 | 1 |
| pEntity | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1 | 464 | 463 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 98 | 466 | 368 |
| bVar4 | (unique, 0x78c00, 1) | ? | — | 118 | 468 | 350 |
| bVar4 | (register, 0x4048, 1) | ? | — | 466 | 468 | 2 |
| bVar4 | (register, 0x4048, 1) | ? | — | 464 | 465 | 1 |
| bVar4 | (register, 0x4048, 1) | ? | — | 43 | 466 | 423 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar3 | (register, 0x4040, 2) | 0x5e9c88 | INT_SLESSEQUAL@0x5e9cec |
| iVar6 | (register, 0x4060, 4) | 0x5e9cb4 | INT_SEXT@0x5e9cb8, SUBPIECE@0x5e9cc0 |
| iVar5 | (register, 0x4058, 4) | 0x5e9c88 | SUBPIECE@0x5e9c88 |
| bVar4 | (register, 0x4048, 1) | 0x5e9ce0 | INT_SUB@0x5e9ce0 |
| bVar4 | (register, 0x4048, 1) | 0x5e9c88 | MULTIEQUAL@0x5e9c94 |
| bVar4 | (register, 0x4048, 1) | 0x5e9c94 | MULTIEQUAL@0x5e9c88, INT_ZEXT@0x5e9ca0, MULTIEQUAL@0x5e9ce0, INT_ZEXT@0x5e9cfc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 54

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e9c78 | — |
| block_1 | BlockNode | B1 | 0x5e9c80 | — |
| block_2 | BlockNode | B2 | 0x5e9c88 | — |
| block_3 | BlockNode | B3 | 0x5e9c94 | — |
| block_4 | BlockNode | B4 | 0x5e9ca0 | — |
| block_5 | BlockNode | B5 | 0x5e9cb4 | — |
| block_6 | BlockNode | B6 | 0x5e9ce0 | — |
| block_7 | BlockNode | B7 | 0x5e9d04 | — |
| block_8 | BlockNode | B8 | 0x5e9cf4 | — |
| block_9 | BlockNode | B9 | 0x5e9d04 | — |
| stmt_0 | StmtNode | load | 0x5e9c78 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e9c78 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e9c7c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5e9c7c | 3 |
| expr_7 | ExprNode | None (ram, 0x5e9d04, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e9c80 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e9c84 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e9c88 | 6 |
| expr_13 | ExprNode | (unique, 0xb500, 8) (unique, 0xb300, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e9c88 | 7 |
| expr_15 | ExprNode | (unique, 0xb300, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e9c88 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e9c88 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (register, 0x4048, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e9c88 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x7c800, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e9c8c | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e9c8c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000044, 8), (unique, 0xb500, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x5e9c90 | 13 |
| expr_27 | ExprNode | (unique, 0x7cb00, 4) (unique, 0xb300, 2) | — | — |
| stmt_28 | StmtNode | load | 0x5e9c94 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e9c94 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x78c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e9c98 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5e9c9c | 17 |
| expr_35 | ExprNode | None (ram, 0x5e9cf4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e9ca0 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e9ca4 | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e9cac | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (unique, 0x100000d4, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5e9cac | 21 |
| expr_43 | ExprNode | None (ram, 0x5e9ce0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e9cac | 22 |
| expr_45 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e9cac | 23 |
| expr_47 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e9cb4 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 4) (unique, 0x100000cc, 4), (unique, 0x100000d0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e9cb8 | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (register, 0x4060, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5e9cbc | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e9cbc | 27 |
| expr_55 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e9cbc | 28 |
| expr_57 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e9cbc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const,... | — | — |
| stmt_60 | StmtNode | assignment | 0x5e9cc0 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (unique, 0x7c400, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e9cc0 | 31 |
| expr_63 | ExprNode | (unique, 0x7c400, 2) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e9cc4 | 32 |
| expr_65 | ExprNode | (unique, 0x7c800, 2) (unique, 0x7c400, 2), (const, 0x1, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e9cc8 | 33 |
| expr_67 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100000d8, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e9cc8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d8, 2) (unique, 0x7c800, 2) | — | — |
| stmt_70 | StmtNode | store | 0x5e9ccc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e9ccc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e9ccc | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008c, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | load | 0x5e9cd0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e9cd0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e9cd4 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e9cd4 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e9cdc | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (unique, 0x7cb00, 4), (unique, 0x100000da, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5e9cdc | 43 |
| expr_87 | ExprNode | None (ram, 0x5e9cb4, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e9cdc | 44 |
| expr_89 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e9cdc | 45 |
| expr_91 | ExprNode | (unique, 0x100000da, 4) (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e9ce0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e9ce0 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 1) (register, 0x4048, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e9ce4 | 48 |
| expr_97 | ExprNode | (unique, 0x9400, 2) (unique, 0x78c00, 1) | — | — |
| stmt_98 | StmtNode | store | 0x5e9ce8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e9ce8 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e9cec | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000de, 2), (register, 0x4040, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x5e9cec | 52 |
| expr_105 | ExprNode | None (ram, 0x5e9c94, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e9cec | 53 |
| expr_107 | ExprNode | (unique, 0x100000de, 2) (unique, 0x9400, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e9cf4 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e9cf8 | 55 |
| expr_111 | ExprNode | (unique, 0x7c800, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e9cfc | 56 |
| expr_113 | ExprNode | (unique, 0x9400, 2) (register, 0x4048, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e9d00 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c800, 2), (unique, 0x100000e0, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x5e9d00 | 58 |
| expr_117 | ExprNode | None (ram, 0x5e9c88, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e9d00 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e0, 2) (unique, 0x9400, 2) | — | — |
| stmt_120 | StmtNode | return | 0x5e9d04 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x5e9d04 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e9c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e9c78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 2 | 0x5e9c7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5e9c7c | if ((unique, 0x31500, 1)) goto (ram, 0x5e9d04, 1) |  | (ram, 0x5e9d04, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5e9c80 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 5 | 0x5e9c84 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5e9c88 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 7 | 0x5e9c88 | (unique, 0xb300, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5e9c88 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x5e9c88 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | inferred |
| 10 | 0x5e9c88 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x7c800, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x7c800, 2) | inferred |
| 11 | 0x5e9c8c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 12 | 0x5e9c8c | (unique, 0x23700, 8) = ptradd((unique, 0x10000044, 8), (unique, 0xb500, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000044, 8), (unique, 0xb500, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5e9c90 | (unique, 0x7cb00, 4) = int_sext((unique, 0xb300, 2)) | (unique, 0x7cb00, 4) | (unique, 0xb300, 2) | inferred |
| 14 | 0x5e9c94 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 15 | 0x5e9c94 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x78c00, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x78c00, 1) | inferred |
| 16 | 0x5e9c98 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x5e9c9c | if ((register, 0x108, 1)) goto (ram, 0x5e9cf4, 1) |  | (ram, 0x5e9cf4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5e9ca0 | (unique, 0x24300, 4) = int_zext((register, 0x4048, 1)) | (unique, 0x24300, 4) | (register, 0x4048, 1) | inferred |
| 19 | 0x5e9ca4 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 20 | 0x5e9cac | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x100000d4, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (unique, 0x100000d4, 4) | inferred |
| 21 | 0x5e9cac | if ((unique, 0x2b00, 1)) goto (ram, 0x5e9ce0, 1) |  | (ram, 0x5e9ce0, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x5e9cac | (unique, 0x100000d0, 4) = copy((unique, 0x7cb00, 4)) | (unique, 0x100000d0, 4) | (unique, 0x7cb00, 4) | inferred |
| 23 | 0x5e9cac | (unique, 0x100000d4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000d4, 4) | (unique, 0x78c00, 4) | inferred |
| 24 | 0x5e9cb4 | (register, 0x4060, 4) = phi((unique, 0x100000cc, 4), (unique, 0x100000d0, 4)) | (register, 0x4060, 4) | (unique, 0x100000cc, 4), (unique, 0x100000d0, 4) | inferred |
| 25 | 0x5e9cb8 | (unique, 0xb700, 8) = int_sext((register, 0x4060, 4)) | (unique, 0xb700, 8) | (register, 0x4060, 4) | inferred |
| 26 | 0x5e9cbc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x5e9cbc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 28 | 0x5e9cbc | (unique, 0x100000b4, 8) = (unique, 0xb700, 8) + (const, 0x1, 8) | (unique, 0x100000b4, 8) | (unique, 0xb700, 8), (const, 0x1, 8) | exact |
| 29 | 0x5e9cbc | (unique, 0xc200, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5e9cc0 | (register, 0x4070, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4070, 8) | (unique, 0x7c400, 2) | inferred |
| 31 | 0x5e9cc0 | (unique, 0x7c400, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5e9cc4 | (unique, 0x7c800, 2) = (unique, 0x7c400, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x7c400, 2), (const, 0x1, 2) | exact |
| 33 | 0x5e9cc8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100000d8, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100000d8, 2) | inferred |
| 34 | 0x5e9cc8 | (unique, 0x100000d8, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100000d8, 2) | (unique, 0x7c800, 2) | inferred |
| 35 | 0x5e9ccc | *((unique, 0xe300, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | exact |
| 36 | 0x5e9ccc | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 37 | 0x5e9ccc | (unique, 0xe300, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008c, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5e9cd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x5e9cd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 40 | 0x5e9cd4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 41 | 0x5e9cd4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x5e9cdc | (unique, 0x2800, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x100000da, 4)) | (unique, 0x2800, 1) | (unique, 0x7cb00, 4), (unique, 0x100000da, 4) | inferred |
| 43 | 0x5e9cdc | if ((unique, 0x2800, 1)) goto (ram, 0x5e9cb4, 1) |  | (ram, 0x5e9cb4, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x5e9cdc | (unique, 0x100000cc, 4) = copy((unique, 0x7cb00, 4)) | (unique, 0x100000cc, 4) | (unique, 0x7cb00, 4) | inferred |
| 45 | 0x5e9cdc | (unique, 0x100000da, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000da, 4) | (unique, 0x78c00, 4) | inferred |
| 46 | 0x5e9ce0 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 47 | 0x5e9ce0 | (unique, 0x78c00, 1) = (register, 0x4048, 1) - (const, 0x1, 1) | (unique, 0x78c00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 48 | 0x5e9ce4 | (unique, 0x9400, 2) = int_zext((unique, 0x78c00, 1)) | (unique, 0x9400, 2) | (unique, 0x78c00, 1) | inferred |
| 49 | 0x5e9ce8 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 50 | 0x5e9ce8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 51 | 0x5e9cec | (unique, 0x2400, 1) = int_slessequal((unique, 0x100000de, 2), (register, 0x4040, 2)) | (unique, 0x2400, 1) | (unique, 0x100000de, 2), (register, 0x4040, 2) | inferred |
| 52 | 0x5e9cec | if ((unique, 0x2400, 1)) goto (ram, 0x5e9c94, 1) |  | (ram, 0x5e9c94, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x5e9cec | (unique, 0x100000de, 2) = cast((unique, 0x9400, 2)) | (unique, 0x100000de, 2) | (unique, 0x9400, 2) | inferred |
| 54 | 0x5e9cf4 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 55 | 0x5e9cf8 | (unique, 0x7c800, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x5e9cfc | (unique, 0x9400, 2) = int_zext((register, 0x4048, 1)) | (unique, 0x9400, 2) | (register, 0x4048, 1) | inferred |
| 57 | 0x5e9d00 | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (unique, 0x100000e0, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (unique, 0x100000e0, 2) | inferred |
| 58 | 0x5e9d00 | if ((unique, 0x2400, 1)) goto (ram, 0x5e9c88, 1) |  | (ram, 0x5e9c88, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x5e9d00 | (unique, 0x100000e0, 2) = cast((unique, 0x9400, 2)) | (unique, 0x100000e0, 2) | (unique, 0x9400, 2) | inferred |
| 60 | 0x5e9d04 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x5e9d04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9c78\n0x5e9c7c"]
    BB1["Block 1\n0x5e9c80\n0x5e9c84"]
    BB2["Block 2\n0x5e9c88\n0x5e9c90"]
    BB3["Block 3\n0x5e9c94\n0x5e9c9c"]
    BB4["Block 4\n0x5e9ca0\n0x5e9cac"]
    BB5["Block 5\n0x5e9cb4\n0x5e9cdc"]
    BB6["Block 6\n0x5e9ce0\n0x5e9cec"]
    BB7["Block 7\n0x5e9d04\n0x5e9d04"]
    BB8["Block 8\n0x5e9cf4\n0x5e9d00"]
    BB9["Block 9\n0x5e9d04\n0x5e9d04"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB3
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e9c78 | 0x5e9c7c | 0 | 2 |
| 1 | 0x5e9c80 | 0x5e9c84 | 1 | 1 |
| 2 | 0x5e9c88 | 0x5e9c90 | 2 | 1 |
| 3 | 0x5e9c94 | 0x5e9c9c | 2 | 2 |
| 4 | 0x5e9ca0 | 0x5e9cac | 1 | 2 |
| 5 | 0x5e9cb4 | 0x5e9cdc | 2 | 2 |
| 6 | 0x5e9ce0 | 0x5e9cec | 2 | 2 |
| 7 | 0x5e9d04 | 0x5e9d04 | 1 | 0 |
| 8 | 0x5e9cf4 | 0x5e9d00 | 1 | 2 |
| 9 | 0x5e9d04 | 0x5e9d04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9c78\n0x5e9c7f"]
    BB1["Block 1\n0x5e9c80\n0x5e9c87"]
    BB2["Block 2\n0x5e9c88\n0x5e9c93"]
    BB3["Block 3\n0x5e9c94\n0x5e9c9f"]
    BB4["Block 4\n0x5e9ca0\n0x5e9caf"]
    BB5["Block 5\n0x5e9cb0\n0x5e9cb3"]
    BB6["Block 6\n0x5e9cb4\n0x5e9cdf"]
    BB7["Block 7\n0x5e9ce0\n0x5e9cef"]
    BB8["Block 8\n0x5e9cf0\n0x5e9cf3"]
    BB9["Block 9\n0x5e9cf4\n0x5e9d03"]
    BB10["Block 10\n0x5e9d04\n0x5e9d07"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e9c78 | 0x5e9c7f | 2 |
| 1 | 0x5e9c80 | 0x5e9c87 | 2 |
| 2 | 0x5e9c88 | 0x5e9c93 | 3 |
| 3 | 0x5e9c94 | 0x5e9c9f | 3 |
| 4 | 0x5e9ca0 | 0x5e9caf | 4 |
| 5 | 0x5e9cb0 | 0x5e9cb3 | 1 |
| 6 | 0x5e9cb4 | 0x5e9cdf | 11 |
| 7 | 0x5e9ce0 | 0x5e9cef | 4 |
| 8 | 0x5e9cf0 | 0x5e9cf3 | 1 |
| 9 | 0x5e9cf4 | 0x5e9d03 | 4 |
| 10 | 0x5e9d04 | 0x5e9d07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRefsToEntity["RemoveRefsToEntity"]
    RemoveRefsToEntity_caller["RemoveRefsToEntity"]
    RemoveRefsToEntity_caller --> RemoveRefsToEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRefsToEntity` | `CPhysical` | `0x31e960` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940560` | — | — | DATA | No | Yes |
| `0x31e96c` | CPhysical::RemoveRefsToEntity | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878ee0` | — | — | INDIRECTION | No | Yes |
| `0x8d1de8` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
