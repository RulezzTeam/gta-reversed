# Function: `getColDef`

> **Qualified Name:** `CColAccel::getColDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6518b8` |
| **Signature** | `void getColDef(ColDef.conflict * colDef)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6518b8` .. `0x65190f` |

## Function Metadata

**Comment:**

ColAccel.cpp:298
DWARF DIE: bf8bc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6518b8
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void getColDef(ColDef.conflict * colDef)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ColDef.conflict * | ColDef.conflict
 * TYPE: CColDefAccelItem * | CColDefAccelItem
 * TYPE: float | float
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 */

/* ColAccel.cpp:298
   DWARF DIE: bf8bc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColAccel::getColDef(ColDef_conflict *colDef)

{
  bool bVar1;
  bool bVar2;
  int16 iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CColDefAccelItem *pCVar8;
  
                    /* Unresolved local var: CColDefAccelItem ret@[???] */
  pCVar8 = m_colBounds + m_iNumColBounds;
  fVar4 = (pCVar8->bb).right;
  fVar5 = (pCVar8->bb).bottom;
  fVar6 = (pCVar8->bb).left;
  fVar7 = (pCVar8->bb).top;
  iVar3 = pCVar8->lastModel;
  bVar1 = pCVar8->inMemoryAlways;
  bVar2 = pCVar8->interior;
  colDef->firstModel = pCVar8->firstModel;
  colDef->lastModel = iVar3;
  (colDef->bb).right = fVar4;
  (colDef->bb).bottom = fVar5;
  (colDef->bb).left = fVar6;
  (colDef->bb).top = fVar7;
  colDef->inMemoryAlways = (bool)(bVar1 & 1);
  colDef->interior = (bool)(bVar2 & 1);
  m_iNumColBounds = m_iNumColBounds + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6518d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd45b60, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6518d8` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0xd45b58, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6518dc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6518dc` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6518dc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6518dc` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6518dc` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 7 | `0x6518dc` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 8 | `0x6518dc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6518dc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6518dc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6518dc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6518dc` | **LOAD** | `(unique, 0x10000114, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 13 | `0x6518dc` | **LOAD** | `(unique, 0x10000118, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 14 | `0x6518e0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6518e0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6518e0` | **LOAD** | `(unique, 0x10000098, 2)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 17 | `0x6518e0` | **LOAD** | `(unique, 0x1000009a, 2)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 18 | `0x6518e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6518e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6518e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6518e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6518ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd45b60, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x6518f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x10000098, 2)` | Store value to memory address |
| 24 | `0x6518f0` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6518f0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6518f0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6518f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x1000009a, 2)` | Store value to memory address |
| 28 | `0x6518f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x6518f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x6518fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x100000cc, 4)` | Store value to memory address |
| 31 | `0x6518fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x10000114, 4)` | Store value to memory address |
| 32 | `0x6518fc` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6518fc` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6518fc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6518fc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6518fc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6518fc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6518fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x100000d0, 4)` | Store value to memory address |
| 39 | `0x6518fc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6518fc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6518fc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6518fc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6518fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000118, 4)` | Store value to memory address |
| 44 | `0x651900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000013c, 1)` | Store value to memory address |
| 45 | `0x651900` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x651900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x651900` | **CAST** | `(unique, 0x1000013c, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 48 | `0x651904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000013d, 1)` | Store value to memory address |
| 49 | `0x651904` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x651904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x651904` | **CAST** | `(unique, 0x1000013d, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 52 | `0x651908` | **COPY** | `(ram, 0xd45b60, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x65190c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x65190c` | **COPY** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8)` | Direct copy/assignment of a value |
| 55 | `0x65190c` | **COPY** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colDef | (register, 0x4000, 8) | ? | — | 111 | 141 | 30 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 100 | 135 | 35 |
| fVar7 | (unique, 0x10000118, 4) | ? | — | 138 | 143 | 5 |
| fVar6 | (unique, 0x10000114, 4) | ? | — | 59 | 137 | 78 |
| fVar5 | (unique, 0x100000d0, 4) | ? | — | 127 | 132 | 5 |
| fVar4 | (unique, 0x100000cc, 4) | ? | — | 58 | 126 | 68 |
| iVar3 | (unique, 0x1000009a, 2) | ? | — | 118 | 121 | 3 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 27 | 81 | 54 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 75 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colDef | ColDef.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 31

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6518b8 | — |
| stmt_0 | StmtNode | assignment | 0x6518d0 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0xd45b60, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6518d8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0xd45b58, 8), (register, 0x4050, 8), (const, 0x18... | — | — |
| stmt_4 | StmtNode | assignment | 0x6518dc | 2 |
| expr_5 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6518dc | 3 |
| expr_7 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6518dc | 4 |
| expr_9 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6518dc | 5 |
| expr_11 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6518dc | 6 |
| expr_13 | ExprNode | (unique, 0x100000cc, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6518dc | 7 |
| expr_15 | ExprNode | (unique, 0x100000d0, 4) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6518dc | 8 |
| expr_17 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6518dc | 9 |
| expr_19 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6518dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000104, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6518dc | 11 |
| expr_23 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6518dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000114, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6518dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000118, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6518e0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6518e0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6518e0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 2) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6518e0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009a, 2) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6518e4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6518e4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6518e8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6518e8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x15, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6518ec | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd45b60, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6518f0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x10000098, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x6518f0 | 24 |
| expr_49 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6518f0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6518f0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6518f0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x1000009a, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6518f4 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6518f8 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | store | 0x6518fc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x100000cc, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6518fc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x10000114, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6518fc | 32 |
| expr_65 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6518fc | 33 |
| expr_67 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6518fc | 34 |
| expr_69 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6518fc | 35 |
| expr_71 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6518fc | 36 |
| expr_73 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6518fc | 37 |
| expr_75 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6518fc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x100000d0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6518fc | 39 |
| expr_79 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6518fc | 40 |
| expr_81 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6518fc | 41 |
| expr_83 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6518fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6518fc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000118, 4) | — | — |
| stmt_88 | StmtNode | store | 0x651900 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000013c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x651900 | 45 |
| expr_91 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x2f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x651900 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x651900 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013c, 1) (unique, 0x24300, 1) | — | — |
| stmt_96 | StmtNode | store | 0x651904 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000013d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x651904 | 49 |
| expr_99 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x32, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x651904 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x651904 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013d, 1) (unique, 0x24300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x651908 | 52 |
| expr_105 | ExprNode | (ram, 0xd45b60, 4) (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | return | 0x65190c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x65190c | 54 |
| expr_109 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x65190c | 55 |
| expr_111 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6518d0 | (register, 0x4050, 8) = int_sext((ram, 0xd45b60, 4)) | (register, 0x4050, 8) | (ram, 0xd45b60, 4) | inferred |
| 1 | 0x6518d8 | (register, 0x4040, 8) = ptradd((ram, 0xd45b58, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (ram, 0xd45b58, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6518dc | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6518dc | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6518dc | (unique, 0x100000bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6518dc | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0xc, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0xc, 8) | inferred |
| 6 | 0x6518dc | (unique, 0x100000cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cc, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 7 | 0x6518dc | (unique, 0x100000d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d0, 4) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 8 | 0x6518dc | (unique, 0x100000f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6518dc | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6518dc | (unique, 0x10000104, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6518dc | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6518dc | (unique, 0x10000114, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000114, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 13 | 0x6518dc | (unique, 0x10000118, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000118, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 14 | 0x6518e0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6518e0 | (unique, 0x10000090, 8) = ptrsub((register, 0x4040, 8), (const, 0x12, 8)) | (unique, 0x10000090, 8) | (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 16 | 0x6518e0 | (unique, 0x10000098, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000098, 2) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 17 | 0x6518e0 | (unique, 0x1000009a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000009a, 2) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 18 | 0x6518e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6518e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 20 | 0x6518e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6518e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x15, 8) | inferred |
| 22 | 0x6518ec | (unique, 0x22f00, 4) = (ram, 0xd45b60, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd45b60, 4), (const, 0x1, 4) | exact |
| 23 | 0x6518f0 | *((unique, 0x1000009c, 8)) = (unique, 0x10000098, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x10000098, 2) | exact |
| 24 | 0x6518f0 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x26, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x26, 4) | inferred |
| 25 | 0x6518f0 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 26 | 0x6518f0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 27 | 0x6518f0 | *((unique, 0x100000a4, 8)) = (unique, 0x1000009a, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x1000009a, 2) | exact |
| 28 | 0x6518f4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 29 | 0x6518f8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 30 | 0x6518fc | *((unique, 0x100000dc, 8)) = (unique, 0x100000cc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x100000cc, 4) | exact |
| 31 | 0x6518fc | *((unique, 0x10000124, 8)) = (unique, 0x10000114, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x10000114, 4) | exact |
| 32 | 0x6518fc | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x3a, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x3a, 4) | inferred |
| 33 | 0x6518fc | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x3b, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x3b, 4) | inferred |
| 34 | 0x6518fc | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6518fc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6518fc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6518fc | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0xc, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0xc, 8) | inferred |
| 38 | 0x6518fc | *((unique, 0x100000ec, 8)) = (unique, 0x100000d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x100000d0, 4) | exact |
| 39 | 0x6518fc | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6518fc | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6518fc | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6518fc | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x4, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | inferred |
| 43 | 0x6518fc | *((unique, 0x10000134, 8)) = (unique, 0x10000118, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000118, 4) | exact |
| 44 | 0x651900 | *((unique, 0xbc00, 8)) = (unique, 0x1000013c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000013c, 1) | exact |
| 45 | 0x651900 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x2f, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x2f, 4) | inferred |
| 46 | 0x651900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 47 | 0x651900 | (unique, 0x1000013c, 1) = cast((unique, 0x24300, 1)) | (unique, 0x1000013c, 1) | (unique, 0x24300, 1) | inferred |
| 48 | 0x651904 | *((unique, 0xbc00, 8)) = (unique, 0x1000013d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000013d, 1) | exact |
| 49 | 0x651904 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x32, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x32, 4) | inferred |
| 50 | 0x651904 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 51 | 0x651904 | (unique, 0x1000013d, 1) = cast((unique, 0x24300, 1)) | (unique, 0x1000013d, 1) | (unique, 0x24300, 1) | inferred |
| 52 | 0x651908 | (ram, 0xd45b60, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xd45b60, 4) | (unique, 0x22f00, 4) | inferred |
| 53 | 0x65190c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x65190c | (ram, 0xd45b58, 8) = copy((ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8) | inferred |
| 55 | 0x65190c | (ram, 0xd45b60, 4) = copy((ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6518b8\n0x65190c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6518b8 | 0x65190c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6518b8\n0x65190f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6518b8 | 0x65190f | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colDef | ColDef.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    getColDef["getColDef"]
    getColDef_caller["getColDef"]
    getColDef_caller --> getColDef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `getColDef` | `CColAccel` | `0x32fdd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f98` | — | — | DATA | No | Yes |
| `0x32fddc` | CColAccel::getColDef | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b348` | — | — | INDIRECTION | No | Yes |
| `0x8dbae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CColAccel::getColDef | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

