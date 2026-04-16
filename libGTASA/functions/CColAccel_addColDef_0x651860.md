# Function: `addColDef`

> **Qualified Name:** `CColAccel::addColDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651860` |
| **Signature** | `void addColDef(ColDef.conflict * colDef)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x651860` .. `0x6518b7` |

## Function Metadata

**Comment:**

ColAccel.cpp:282
DWARF DIE: bf8ba3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651860
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void addColDef(ColDef.conflict * colDef)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ColDef.conflict * | ColDef.conflict
 * TYPE: float | float
 * TYPE: CColDefAccelItem * | CColDefAccelItem
 */

/* ColAccel.cpp:282
   DWARF DIE: bf8ba3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColAccel::addColDef(ColDef_conflict *colDef)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CColDefAccelItem *pCVar4;
  
  fVar1 = (colDef->bb).bottom;
  fVar2 = (colDef->bb).left;
  fVar3 = (colDef->bb).top;
  pCVar4 = m_colBounds + m_iNumColBounds;
  (pCVar4->bb).right = (colDef->bb).right;
  (pCVar4->bb).bottom = fVar1;
  (pCVar4->bb).left = fVar2;
  (pCVar4->bb).top = fVar3;
  pCVar4->firstModel = colDef->firstModel;
  pCVar4->lastModel = colDef->lastModel;
  pCVar4->inMemoryAlways = colDef->inMemoryAlways;
  pCVar4->interior = colDef->interior;
  m_iNumColBounds = m_iNumColBounds + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651870` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x651870` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x651870` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x651870` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x651870` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 5 | `0x651870` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 6 | `0x651870` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x651870` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x651870` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x651870` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x651870` | **LOAD** | `(unique, 0x10000100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 11 | `0x651870` | **LOAD** | `(unique, 0x10000104, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 12 | `0x65187c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd45b60, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x651884` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0xd45b58, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x651888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000b8, 4)` | Store value to memory address |
| 15 | `0x651888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000100, 4)` | Store value to memory address |
| 16 | `0x651888` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x651888` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x651888` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x651888` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x651888` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x651888` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x651888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000bc, 4)` | Store value to memory address |
| 23 | `0x651888` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x651888` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x651888` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x651888` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x651888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000104, 4)` | Store value to memory address |
| 28 | `0x65188c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x65188c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x651890` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd45b60, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x651894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 32 | `0x651894` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x651894` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x651898` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x651898` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x65189c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 37 | `0x65189c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65189c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6518a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x6518a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6518a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 42 | `0x6518a4` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6518a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6518a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x6518a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6518ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 47 | `0x6518ac` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6518ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6518b0` | **COPY** | `(ram, 0xd45b60, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 50 | `0x6518b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x6518b4` | **COPY** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8)` | Direct copy/assignment of a value |
| 52 | `0x6518b4` | **COPY** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colDef | (register, 0x4000, 8) | ? | — | 109 | 132 | 23 |
| fVar1 | (unique, 0x100000bc, 4) | ? | — | 124 | 129 | 5 |
| fVar2 | (unique, 0x10000100, 4) | ? | — | 61 | 134 | 73 |
| fVar3 | (unique, 0x10000104, 4) | ? | — | 135 | 140 | 5 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 105 | 138 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colDef | ColDef.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 23

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651860 | — |
| stmt_0 | StmtNode | assignment | 0x651870 | 0 |
| expr_1 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x651870 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x651870 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x651870 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x651870 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b8, 4) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x651870 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bc, 4) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x651870 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x651870 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x651870 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x651870 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x651870 | 10 |
| expr_21 | ExprNode | (unique, 0x10000100, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x651870 | 11 |
| expr_23 | ExprNode | (unique, 0x10000104, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65187c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (ram, 0xd45b60, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x651884 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (ram, 0xd45b58, 8), (register, 0x4050, 8), (const, 0x18... | — | — |
| stmt_28 | StmtNode | store | 0x651888 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000b8, 4) | — | — |
| stmt_30 | StmtNode | store | 0x651888 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x651888 | 16 |
| expr_33 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x651888 | 17 |
| expr_35 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x651888 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x651888 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x651888 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x651888 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x651888 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000bc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x651888 | 23 |
| expr_47 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x651888 | 24 |
| expr_49 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x651888 | 25 |
| expr_51 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x651888 | 26 |
| expr_53 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x651888 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000104, 4) | — | — |
| stmt_56 | StmtNode | load | 0x65188c | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x65188c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x651890 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd45b60, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | store | 0x651894 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x651894 | 32 |
| expr_65 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x22, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x651894 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | load | 0x651898 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x651898 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_72 | StmtNode | store | 0x65189c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x65189c | 37 |
| expr_75 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x28, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65189c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6518a0 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6518a0 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6518a4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6518a4 | 42 |
| expr_85 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x2e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6518a4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6518a8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6518a8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6518ac | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6518ac | 47 |
| expr_95 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x34, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6518ac | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x15, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6518b0 | 49 |
| expr_99 | ExprNode | (ram, 0xd45b60, 4) (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | return | 0x6518b4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6518b4 | 51 |
| expr_103 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6518b4 | 52 |
| expr_105 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651870 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x651870 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 2 | 0x651870 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x651870 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0xc, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0xc, 8) | inferred |
| 4 | 0x651870 | (unique, 0x100000b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 4) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 5 | 0x651870 | (unique, 0x100000bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bc, 4) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 6 | 0x651870 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x651870 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x651870 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x651870 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 10 | 0x651870 | (unique, 0x10000100, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000100, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 11 | 0x651870 | (unique, 0x10000104, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000104, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 12 | 0x65187c | (register, 0x4050, 8) = int_sext((ram, 0xd45b60, 4)) | (register, 0x4050, 8) | (ram, 0xd45b60, 4) | inferred |
| 13 | 0x651884 | (register, 0x4040, 8) = ptradd((ram, 0xd45b58, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (ram, 0xd45b58, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 14 | 0x651888 | *((unique, 0x100000c8, 8)) = (unique, 0x100000b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000b8, 4) | exact |
| 15 | 0x651888 | *((unique, 0x10000110, 8)) = (unique, 0x10000100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000100, 4) | exact |
| 16 | 0x651888 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x3c, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x651888 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x3d, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x651888 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x651888 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x651888 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x651888 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0xc, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0xc, 8) | inferred |
| 22 | 0x651888 | *((unique, 0x100000d8, 8)) = (unique, 0x100000bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000bc, 4) | exact |
| 23 | 0x651888 | (unique, 0x10000108, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x651888 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 25 | 0x651888 | (unique, 0x10000118, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x651888 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 27 | 0x651888 | *((unique, 0x10000120, 8)) = (unique, 0x10000104, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000104, 4) | exact |
| 28 | 0x65188c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x65188c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 30 | 0x651890 | (unique, 0x22f00, 4) = (ram, 0xd45b60, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd45b60, 4), (const, 0x1, 4) | exact |
| 31 | 0x651894 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 32 | 0x651894 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x22, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x22, 4) | inferred |
| 33 | 0x651894 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 34 | 0x651898 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x651898 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 36 | 0x65189c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 37 | 0x65189c | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x28, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x28, 4) | inferred |
| 38 | 0x65189c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 39 | 0x6518a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x6518a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 41 | 0x6518a4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 42 | 0x6518a4 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x2e, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x2e, 4) | inferred |
| 43 | 0x6518a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 44 | 0x6518a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x6518a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 46 | 0x6518ac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 47 | 0x6518ac | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x34, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x34, 4) | inferred |
| 48 | 0x6518ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x15, 8) | inferred |
| 49 | 0x6518b0 | (ram, 0xd45b60, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xd45b60, 4) | (unique, 0x22f00, 4) | inferred |
| 50 | 0x6518b4 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x6518b4 | (ram, 0xd45b58, 8) = copy((ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8) | inferred |
| 52 | 0x6518b4 | (ram, 0xd45b60, 4) = copy((ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x651860\n0x6518b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651860 | 0x6518b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x651860\n0x6518b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651860 | 0x6518b7 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colDef | ColDef.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    addColDef["addColDef"]
    addColDef_caller["addColDef"]
    addColDef_caller --> addColDef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `addColDef` | `CColAccel` | `0x3295f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ba8` | — | — | DATA | No | Yes |
| `0x3295fc` | CColAccel::addColDef | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b340` | — | — | INDIRECTION | No | Yes |
| `0x8dbac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CColAccel::addColDef | CColAccel | DATA | Yes | Yes |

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

