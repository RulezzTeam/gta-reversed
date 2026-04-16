# Function: `Update`

> **Qualified Name:** `CSetPieces::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52cd30` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSetPieces` |
| **Class** | `CSetPieces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x52cd30` .. `0x52cddb` |

## Function Metadata

**Comment:**

setpieces.cpp:103
DWARF DIE: 73b2e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52cd30
 * Qualified namespace: CSetPieces
 * Class / struct (namespace): CSetPieces
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x52cddc | CSetPiece
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CSetPiece * | CSetPiece
 */

/* setpieces.cpp:103
   DWARF DIE: 73b2e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSetPieces::Update(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  CSetPiece *this;
  long lVar5;
  
                    /* Unresolved local var: Int32 Batch@[???]
                       Unresolved local var: Int32 C@[???] */
  iVar1 = (CTimer::m_FrameCounter & 7) + 1;
  iVar3 = (CTimer::m_FrameCounter & 7) * NumSetPieces;
  iVar4 = NumSetPieces * iVar1;
  iVar2 = iVar3 + 7;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  iVar3 = iVar4 + 7;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  if (iVar2 >> 3 < iVar3 >> 3) {
    lVar5 = (long)(iVar2 >> 3);
    this = aSetPieces + lVar5;
    do {
      CSetPiece::Update(this);
      lVar5 = lVar5 + 1;
      this = this + 1;
      iVar3 = NumSetPieces * iVar1;
      iVar2 = iVar3 + 7;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
    } while (lVar5 < iVar2 >> 3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52cd58` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 1 | `0x52cd5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x52cd60` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (ram, 0xb00850, 4)` | Integer multiplication |
| 3 | `0x52cd64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 4 | `0x52cd68` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 5 | `0x52cd6c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(ram, 0xb00850, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 6 | `0x52cd70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 7 | `0x52cd70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52cd70` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 9 | `0x52cd70` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 10 | `0x52cd74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 11 | `0x52cd78` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 12 | `0x52cd7c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 13 | `0x52cd80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 14 | `0x52cd80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x52cd80` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 16 | `0x52cd80` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 17 | `0x52cd84` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 18 | `0x52cd88` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x26500, 4), (unique, 0x8100, 4)` | Signed integer less-than (<) |
| 19 | `0x52cd88` | **CBRANCH** | `` | `(ram, 0x52cdcc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x52cd8c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x52cd98` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x52cd98` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000025, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x52cd9c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x52cd9c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x52cd9c` | **MULTIEQUAL** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (ram, 0xb00850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x52cd9c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x52cda0` | **CALL** | `` | `(ram, 0x52cddc, 8), (register, 0x4098, 8)` | Direct function call |
| 28 | `0x52cda0` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x52cda0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x52cda8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x52cdac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x52cdb0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(ram, 0xb00850, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 33 | `0x52cdb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 34 | `0x52cdb8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 35 | `0x52cdbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 36 | `0x52cdbc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x52cdbc` | **COPY** | `(unique, 0x1000003d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 38 | `0x52cdbc` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 39 | `0x52cdc0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 40 | `0x52cdc4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x52cdc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 42 | `0x52cdc8` | **CBRANCH** | `` | `(ram, 0x52cd9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x52cdcc` | **MULTIEQUAL** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (ram, 0xb00850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x52cdcc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x52cdd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x52cdd8` | **COPY** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4)` | Direct copy/assignment of a value |
| 47 | `0x52cdd8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x55e00, 4) | ? | — | 65 | 386 | 321 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 96 | 236 | 140 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 46 | 388 | 342 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 140 | 384 | 244 |
| iVar3 | (unique, 0x10000045, 4) | ? | — | 236 | 385 | 149 |
| iVar3 | (unique, 0x10000049, 4) | ? | — | 236 | 386 | 150 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 129 | 326 | 197 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 129 | 326 | 197 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 108 | 381 | 273 |
| this | (unique, 0x23700, 8) | ? | — | 322 | 382 | 60 |
| this | (unique, 0x24100, 8) | ? | — | 322 | 381 | 59 |
| this | (register, 0x4098, 8) | ? | — | 122 | 382 | 260 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 89 | 237 | 148 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 164 | 233 | 69 |
| iVar2 | (unique, 0x1000003d, 4) | ? | — | 233 | 383 | 150 |
| iVar2 | (unique, 0x10000041, 4) | ? | — | 233 | 384 | 151 |
| iVar2 | (unique, 0x1000004d, 4) | ? | — | 237 | 387 | 150 |
| iVar2 | (unique, 0x10000051, 4) | ? | — | 237 | 388 | 151 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 42 | 140 | 98 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x52cd80 | INT_SRIGHT@0x52cd84 |
| lVar5 | (register, 0x40b0, 8) | 0x52cd9c | INT_ADD@0x52cda8 |
| this | (register, 0x4098, 8) | 0x52cd9c | CALL@0x52cda0, PTRADD@0x52cdac |
| iVar2 | (unique, 0x3b200, 4) | 0x52cd70 | INT_SRIGHT@0x52cd7c |
| iVar2 | (unique, 0x3b200, 4) | 0x52cdbc | INT_SRIGHT@0x52cdc0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 48

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52cd30 | — |
| block_1 | BlockNode | B1 | 0x52cd70 | — |
| block_2 | BlockNode | B2 | 0x52cd70 | — |
| block_3 | BlockNode | B3 | 0x52cd80 | — |
| block_4 | BlockNode | B4 | 0x52cd80 | — |
| block_5 | BlockNode | B5 | 0x52cd8c | — |
| block_6 | BlockNode | B6 | 0x52cd9c | — |
| block_7 | BlockNode | B7 | 0x52cdbc | — |
| block_8 | BlockNode | B8 | 0x52cdbc | — |
| block_9 | BlockNode | B9 | 0x52cdcc | — |
| stmt_0 | StmtNode | assignment | 0x52cd58 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52cd5c | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52cd60 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (ram, 0xb00850, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52cd64 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52cd68 | 4 |
| expr_9 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52cd6c | 5 |
| expr_11 | ExprNode | (unique, 0x55e00, 4) (ram, 0xb00850, 4), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x52cd70 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x52cd70 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000004d, 4), (unique, 0x10000051, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52cd70 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52cd70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000051, 4) (unique, 0x55e00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x52cd74 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x7, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52cd78 | 11 |
| expr_23 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52cd7c | 12 |
| expr_25 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x52cd80 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x52cd80 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000045, 4), (unique, 0x10000049, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52cd80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000045, 4) (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52cd80 | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 4) (unique, 0x55e00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52cd84 | 17 |
| expr_35 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52cd88 | 18 |
| expr_37 | ExprNode | (unique, 0x2200, 1) (unique, 0x26500, 4), (unique, 0x8100, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x52cd88 | 19 |
| expr_39 | ExprNode | None (ram, 0x52cdcc, 1), (unique, 0x2200, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x52cd8c | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (unique, 0x26500, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52cd98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52cd98 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000025, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x52cd9c | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52cd9c | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x52cd9c | 25 |
| expr_51 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (ram, 0xb00850, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52cd9c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_54 | StmtNode | call | 0x52cda0 | 27 |
| expr_55 | ExprNode | None (ram, 0x52cddc, 8), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x52cda0 | 28 |
| expr_57 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x7a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x52cda0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x7a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52cda8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x52cdac | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52cdb0 | 32 |
| expr_65 | ExprNode | (unique, 0x55e00, 4) (ram, 0xb00850, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52cdb4 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x52cdb8 | 34 |
| expr_69 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x52cdbc | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x52cdbc | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000003d, 4), (unique, 0x10000041, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x52cdbc | 37 |
| expr_75 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x52cdbc | 38 |
| expr_77 | ExprNode | (unique, 0x10000041, 4) (unique, 0x55e00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52cdc0 | 39 |
| expr_79 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52cdc4 | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52cdc8 | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x52cdc8 | 42 |
| expr_85 | ExprNode | None (ram, 0x52cd9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x52cdcc | 43 |
| expr_87 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (ram, 0xb00850, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x52cdcc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_90 | StmtNode | return | 0x52cdd8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x52cdd8 | 46 |
| expr_93 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x52cdd8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52cd58 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x7, 4) | inferred |
| 1 | 0x52cd5c | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 2 | 0x52cd60 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (ram, 0xb00850, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (ram, 0xb00850, 4) | inferred |
| 3 | 0x52cd64 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 4 | 0x52cd68 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 5 | 0x52cd6c | (unique, 0x55e00, 4) = int_mult((ram, 0xb00850, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (ram, 0xb00850, 4), (unique, 0x22f00, 4) | inferred |
| 6 | 0x52cd70 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 7 | 0x52cd70 | (unique, 0x3b200, 4) = phi((unique, 0x1000004d, 4), (unique, 0x10000051, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000004d, 4), (unique, 0x10000051, 4) | inferred |
| 8 | 0x52cd70 | (unique, 0x1000004d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000004d, 4) | (unique, 0x22f00, 4) | inferred |
| 9 | 0x52cd70 | (unique, 0x10000051, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000051, 4) | (unique, 0x55e00, 4) | inferred |
| 10 | 0x52cd74 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 11 | 0x52cd78 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 12 | 0x52cd7c | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 13 | 0x52cd80 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 14 | 0x52cd80 | (unique, 0x3b200, 4) = phi((unique, 0x10000045, 4), (unique, 0x10000049, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000045, 4), (unique, 0x10000049, 4) | inferred |
| 15 | 0x52cd80 | (unique, 0x10000045, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000045, 4) | (unique, 0x22f00, 4) | inferred |
| 16 | 0x52cd80 | (unique, 0x10000049, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000049, 4) | (unique, 0x55e00, 4) | inferred |
| 17 | 0x52cd84 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 18 | 0x52cd88 | (unique, 0x2200, 1) = int_sless((unique, 0x26500, 4), (unique, 0x8100, 4)) | (unique, 0x2200, 1) | (unique, 0x26500, 4), (unique, 0x8100, 4) | inferred |
| 19 | 0x52cd88 | if ((unique, 0x2200, 1)) goto (ram, 0x52cdcc, 1) |  | (ram, 0x52cdcc, 1), (unique, 0x2200, 1) | inferred |
| 20 | 0x52cd8c | (register, 0x40b0, 8) = int_sext((unique, 0x26500, 4)) | (register, 0x40b0, 8) | (unique, 0x26500, 4) | inferred |
| 21 | 0x52cd98 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 22 | 0x52cd98 | (unique, 0x24100, 8) = ptradd((unique, 0x10000025, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000025, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 23 | 0x52cd9c | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x52cd9c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x52cd9c | (ram, 0xb00850, 4) = phi((ram, 0xb00850, 4), (ram, 0xb00850, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (ram, 0xb00850, 4) | inferred |
| 26 | 0x52cd9c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 27 | 0x52cda0 | (ram, 0x52cddc, 8)((register, 0x4098, 8)) |  | (ram, 0x52cddc, 8), (register, 0x4098, 8) | inferred |
| 28 | 0x52cda0 | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x7a, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x7a, 4) | inferred |
| 29 | 0x52cda0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7a, 4) | inferred |
| 30 | 0x52cda8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 31 | 0x52cdac | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 32 | 0x52cdb0 | (unique, 0x55e00, 4) = int_mult((ram, 0xb00850, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (ram, 0xb00850, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x52cdb4 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 34 | 0x52cdb8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 35 | 0x52cdbc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 36 | 0x52cdbc | (unique, 0x3b200, 4) = phi((unique, 0x1000003d, 4), (unique, 0x10000041, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000003d, 4), (unique, 0x10000041, 4) | inferred |
| 37 | 0x52cdbc | (unique, 0x1000003d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000003d, 4) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x52cdbc | (unique, 0x10000041, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000041, 4) | (unique, 0x55e00, 4) | inferred |
| 39 | 0x52cdc0 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 40 | 0x52cdc4 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 41 | 0x52cdc8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 42 | 0x52cdc8 | if ((unique, 0x2400, 1)) goto (ram, 0x52cd9c, 1) |  | (ram, 0x52cd9c, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x52cdcc | (ram, 0xb00850, 4) = phi((ram, 0xb00850, 4), (ram, 0xb00850, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (ram, 0xb00850, 4) | inferred |
| 44 | 0x52cdcc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 45 | 0x52cdd8 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x52cdd8 | (ram, 0xb00850, 4) = copy((ram, 0xb00850, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4) | inferred |
| 47 | 0x52cdd8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x52cd30\n0x52cd70"]
    BB1["Block 1\n0x52cd70\n0x52cd70"]
    BB2["Block 2\n0x52cd70\n0x52cd80"]
    BB3["Block 3\n0x52cd80\n0x52cd80"]
    BB4["Block 4\n0x52cd80\n0x52cd88"]
    BB5["Block 5\n0x52cd8c\n0x52cd98"]
    BB6["Block 6\n0x52cd9c\n0x52cdbc"]
    BB7["Block 7\n0x52cdbc\n0x52cdbc"]
    BB8["Block 8\n0x52cdbc\n0x52cdc8"]
    BB9["Block 9\n0x52cdcc\n0x52cdd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52cd30 | 0x52cd70 | 0 | 2 |
| 1 | 0x52cd70 | 0x52cd70 | 1 | 1 |
| 2 | 0x52cd70 | 0x52cd80 | 2 | 2 |
| 3 | 0x52cd80 | 0x52cd80 | 1 | 1 |
| 4 | 0x52cd80 | 0x52cd88 | 2 | 2 |
| 5 | 0x52cd8c | 0x52cd98 | 1 | 1 |
| 6 | 0x52cd9c | 0x52cdbc | 2 | 2 |
| 7 | 0x52cdbc | 0x52cdbc | 1 | 1 |
| 8 | 0x52cdbc | 0x52cdc8 | 2 | 2 |
| 9 | 0x52cdcc | 0x52cdd8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x52cd30\n0x52cd8b"]
    BB1["Block 1\n0x52cd8c\n0x52cd9b"]
    BB2["Block 2\n0x52cd9c\n0x52cdcb"]
    BB3["Block 3\n0x52cdcc\n0x52cddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52cd30 | 0x52cd8b | 23 |
| 1 | 0x52cd8c | 0x52cd9b | 4 |
| 2 | 0x52cd9c | 0x52cdcb | 12 |
| 3 | 0x52cdcc | 0x52cddb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52cddc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CSetPieces` | `0x31a660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CSetPiece` | `0x52cddc` | `0x52cda0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3e0` | — | — | DATA | No | Yes |
| `0x31a66c` | CSetPieces::Update | CSetPieces | COMPUTED_CALL | Yes | Yes |
| `0x873190` | — | — | INDIRECTION | No | Yes |
| `0x8bad28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CSetPieces::Update | CSetPieces | WRITE | Yes | Yes |

## Class Context: `CSetPieces`

```mermaid
classDiagram
    class CSetPieces {
        undefined ?
        Update()
        Save()
        AddOne()
        Init()
        Load()
    }
    note "No inheritance relations found"
```

