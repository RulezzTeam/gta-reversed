# Function: `Shop_PlaceEdgeUnits`

> **Qualified Name:** `Interior_c::Shop_PlaceEdgeUnits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63688c` |
| **Signature** | `int32 Shop_PlaceEdgeUnits(Interior_c * this, int32 type, int32 x, int32 y, int32 dir)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x63688c` .. `0x63698b` |

## Function Metadata

**Comment:**

InteriorShop.cpp:137
DWARF DIE: b6ba6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Shop_PlaceEdgeUnits(Interior_c * this, int32 type, int32 x, int32 y, int32 dir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63688c
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 Shop_PlaceEdgeUnits(Interior_c * this, int32 type, int32 x, int32 y, int32 dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumEmptyTiles @ 0x32b410 | Interior_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Shop_Place3PieceUnit @ 0x636668 | Interior_c
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:137
   DWARF DIE: b6ba6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Shop_PlaceEdgeUnits(Interior_c * this, int32 type, int32 x, int32
   y, int32 dir) */

int32 __thiscall
Interior_c::Shop_PlaceEdgeUnits(Interior_c *this,int32 type,int32 x,int32 y,int32 dir)

{
  int iVar1;
  int iVar2;
  int32 iVar3;
  uint uVar4;
  int iVar5;
  int32 len;
  
                    /* Unresolved local var: int32 unitId@[???]
                       Unresolved local var: int32 dir2@[???]
                       Unresolved local var: int32 space@[???]
                       Unresolved local var: int32 len@[???] */
  len = 1;
  iVar3 = 1;
  if ((dir | 2U) != 2) {
    iVar3 = 2;
  }
  iVar3 = GetNumEmptyTiles(this,x,y,iVar3,1);
  if (1 < iVar3) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    if (iVar3 == 3) {
      len = 3;
    }
    else {
      iVar5 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 3.0);
      iVar1 = iVar5 + 2;
      iVar2 = iVar3 - iVar1;
      len = iVar3;
      if ((-1 < iVar2) && (len = iVar1, iVar2 == 1)) {
        len = iVar5 + 1;
      }
    }
    if (type == -1) {
      type = 9;
    }
    Shop_Place3PieceUnit(this,type,x,y,dir,len);
  }
  return len;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6368a8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Bitwise OR |
| 1 | `0x6368b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6368b8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x6368c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6368c0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 5 | `0x6368c0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40c0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6368c0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x6368d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 8 | `0x6368e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 9 | `0x6368e0` | **CBRANCH** | `` | `(ram, 0x636960, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6368e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x6368e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 12 | `0x6368ec` | **CBRANCH** | `` | `(ram, 0x636908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6368f0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 14 | `0x6368f8` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 15 | `0x636910` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16 | `0x636914` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 17 | `0x636918` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 18 | `0x636920` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 19 | `0x636924` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 20 | `0x636928` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 21 | `0x63692c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 22 | `0x636930` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 23 | `0x636930` | **CBRANCH** | `` | `(ram, 0x63697c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x636930` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 25 | `0x636934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 26 | `0x636938` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x636938` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x636938` | **COPY** | `(unique, 0x10000043, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 29 | `0x636938` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 30 | `0x63693c` | **INT_EQUAL** | `(unique, 0x1000003c, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 31 | `0x636940` | **CBRANCH** | `` | `(ram, 0x6368fc, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 32 | `0x636940` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4), (unique, 0x1000004b...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x636944` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 34 | `0x63694c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x63695c` | **CALL** | `` | `(ram, 0x636668, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 36 | `0x636960` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x636978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x636978` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 183 | 195 | 12 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 179 | 660 | 481 |
| len | (unique, 0x1000003d, 4) | ? | — | 112 | 657 | 545 |
| len | (unique, 0x10000043, 4) | ? | — | 657 | 660 | 3 |
| len | (unique, 0x10000047, 4) | ? | — | 657 | 661 | 4 |
| len | (unique, 0x1000004b, 4) | ? | — | 657 | 662 | 5 |
| len | (unique, 0x1000004f, 4) | ? | — | 657 | 663 | 6 |
| len | (register, 0x40c0, 4) | ? | — | 381 | 592 | 211 |
| len | (register, 0x40c0, 4) | ? | — | 592 | 593 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 174 | 203 | 29 |
| uVar4 | (register, 0x4000, 4) | ? | — | 77 | 152 | 75 |
| x | (register, 0x4010, 4) | ? | — | 62 | 112 | 50 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 62 | 284 | 222 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 55 | 284 | 229 |
| iVar3 | (register, 0x4000, 4) | ? | — | 62 | 663 | 601 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 284 | 488 | 204 |
| type | (register, 0x4008, 4) | ? | — | 112 | 608 | 496 |
| type | (register, 0x4008, 4) | ? | — | 607 | 608 | 1 |
| type | (register, 0x4008, 4) | ? | — | 210 | 608 | 398 |
| dir | (register, 0x4020, 4) | ? | — | 35 | 112 | 77 |
| y | (register, 0x4018, 4) | ? | — | 62 | 112 | 50 |
| this | (register, 0x4000, 8) | ? | — | 62 | 112 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef int32 sdword | 1 |
| type | typedef int32 sdword | 3 |
| dir | typedef int32 sdword | 1 |
| y | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar4 | uint | (register, 0x4000, 4) |
| iVar3 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| len | (unique, 0x1000003d, 4) | 0x636940 | CALL@0x63695c, MULTIEQUAL@0x636960 |
| len | (register, 0x40c0, 4) | 0x636960 | COPY@0x636978 |
| iVar3 | (unique, 0x34700, 4) | 0x6368c0 | CALL@0x6368d4 |
| type | (register, 0x4008, 4) | 0x63694c | CALL@0x63695c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 51

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63688c | — |
| block_1 | BlockNode | B1 | 0x6368c0 | — |
| block_2 | BlockNode | B2 | 0x6368c0 | — |
| block_3 | BlockNode | B3 | 0x6368e4 | — |
| block_4 | BlockNode | B4 | 0x636908 | — |
| block_5 | BlockNode | B5 | 0x636934 | — |
| block_6 | BlockNode | B6 | 0x636938 | — |
| block_7 | BlockNode | B7 | 0x6368f0 | — |
| block_8 | BlockNode | B8 | 0x636940 | — |
| block_9 | BlockNode | B9 | 0x636944 | — |
| block_10 | BlockNode | B10 | 0x63694c | — |
| block_11 | BlockNode | B11 | 0x636960 | — |
| stmt_0 | StmtNode | assignment | 0x6368a8 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6368b4 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6368b8 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6368c0 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6368c0 | 4 |
| expr_9 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6368c0 | 5 |
| expr_11 | ExprNode | (unique, 0x34700, 4) (register, 0x40c0, 4), (unique, 0x34700, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6368c0 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | call | 0x6368d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6368e0 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6368e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x636960, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6368e4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6368e8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6368ec | 12 |
| expr_25 | ExprNode | None (ram, 0x636908, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6368f0 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 4) (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6368f8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 4) (register, 0x40c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x636910 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x636914 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x636918 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x636920 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x636924 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x636928 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63692c | 21 |
| expr_43 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x636930 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x636930 | 23 |
| expr_47 | ExprNode | None (ram, 0x63697c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x636930 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004f, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x636934 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x636938 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x636938 | 27 |
| expr_55 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x636938 | 28 |
| expr_57 | ExprNode | (unique, 0x10000043, 4) (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x636938 | 29 |
| expr_59 | ExprNode | (unique, 0x10000047, 4) (unique, 0x3c500, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63693c | 30 |
| expr_61 | ExprNode | (unique, 0x1000003c, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x636940 | 31 |
| expr_63 | ExprNode | None (ram, 0x6368fc, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x636940 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x10000043, 4), (unique, 0x10000047, 4), (un... | — | — |
| stmt_66 | StmtNode | assignment | 0x636944 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (const, 0x9, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63694c | 34 |
| expr_69 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | call | 0x63695c | 35 |
| expr_71 | ExprNode | None (ram, 0x636668, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_72 | StmtNode | assignment | 0x636960 | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x1000003d, 4) | — | — |
| stmt_74 | StmtNode | return | 0x636978 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x636978 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x40c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6368a8 | (unique, 0x59b00, 4) = int_or((register, 0x4020, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6368b4 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x6368b8 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x6368c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6368c0 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 5 | 0x6368c0 | (unique, 0x34700, 4) = phi((register, 0x40c0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40c0, 4), (unique, 0x34700, 4) | inferred |
| 6 | 0x6368c0 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x6368d4 | (register, 0x4000, 4) = (ram, 0x32b410, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (unique, 0x34700, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 8 | 0x6368e0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x6368e0 | if ((unique, 0x2400, 1)) goto (ram, 0x636960, 1) |  | (ram, 0x636960, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x6368e4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x6368e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 12 | 0x6368ec | if ((register, 0x108, 1)) goto (ram, 0x636908, 1) |  | (ram, 0x636908, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6368f0 | (register, 0x40c0, 4) = copy((const, 0x3, 4)) | (register, 0x40c0, 4) | (const, 0x3, 4) | inferred |
| 14 | 0x6368f8 | (unique, 0x1000004b, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000004b, 4) | (register, 0x40c0, 4) | inferred |
| 15 | 0x636910 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 16 | 0x636914 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 17 | 0x636918 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 18 | 0x636920 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 19 | 0x636924 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x636928 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 21 | 0x63692c | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | exact |
| 22 | 0x636930 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 23 | 0x636930 | if ((unique, 0x30c00, 1)) goto (ram, 0x63697c, 1) |  | (ram, 0x63697c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x636930 | (unique, 0x1000004f, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000004f, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x636934 | (register, 0x108, 1) = int_equal((unique, 0x79a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 26 | 0x636938 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x636938 | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 28 | 0x636938 | (unique, 0x10000043, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000043, 4) | (unique, 0x22f00, 4) | inferred |
| 29 | 0x636938 | (unique, 0x10000047, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000047, 4) | (unique, 0x3c500, 4) | inferred |
| 30 | 0x63693c | (unique, 0x1000003c, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (unique, 0x1000003c, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 31 | 0x636940 | if ((unique, 0x1000003c, 1)) goto (ram, 0x6368fc, 1) |  | (ram, 0x6368fc, 1), (unique, 0x1000003c, 1) | inferred |
| 32 | 0x636940 | (unique, 0x1000003d, 4) = phi((unique, 0x10000043, 4), (unique, 0x10000047, 4), (unique, 0x1000004b, 4), (unique, 0x1000004f, 4)) | (unique, 0x1000003d, 4) | (unique, 0x10000043, 4), (unique, 0x10000047, 4), (unique, 0x100000... | inferred |
| 33 | 0x636944 | (register, 0x4008, 4) = copy((const, 0x9, 4)) | (register, 0x4008, 4) | (const, 0x9, 4) | inferred |
| 34 | 0x63694c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 35 | 0x63695c | (ram, 0x636668, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (unique, 0x1000003d, 4)) |  | (ram, 0x636668, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 36 | 0x636960 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x1000003d, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x1000003d, 4) | inferred |
| 37 | 0x636978 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x636978 | (register, 0x4000, 4) = copy((register, 0x40c0, 4)) | (register, 0x4000, 4) | (register, 0x40c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x63688c\n0x6368c0"]
    BB1["Block 1\n0x6368c0\n0x6368c0"]
    BB2["Block 2\n0x6368c0\n0x6368e0"]
    BB3["Block 3\n0x6368e4\n0x6368ec"]
    BB4["Block 4\n0x636908\n0x636930"]
    BB5["Block 5\n0x636934\n0x636938"]
    BB6["Block 6\n0x636938\n0x636938"]
    BB7["Block 7\n0x6368f0\n0x6368f8"]
    BB8["Block 8\n0x636940\n0x636940"]
    BB9["Block 9\n0x636944\n0x636948"]
    BB10["Block 10\n0x63694c\n0x63695c"]
    BB11["Block 11\n0x636960\n0x636978"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63688c | 0x6368c0 | 0 | 2 |
| 1 | 0x6368c0 | 0x6368c0 | 1 | 1 |
| 2 | 0x6368c0 | 0x6368e0 | 2 | 2 |
| 3 | 0x6368e4 | 0x6368ec | 1 | 2 |
| 4 | 0x636908 | 0x636930 | 1 | 2 |
| 5 | 0x636934 | 0x636938 | 1 | 2 |
| 6 | 0x636938 | 0x636938 | 1 | 1 |
| 7 | 0x6368f0 | 0x6368f8 | 1 | 1 |
| 8 | 0x636940 | 0x636940 | 4 | 2 |
| 9 | 0x636944 | 0x636948 | 1 | 1 |
| 10 | 0x63694c | 0x63695c | 2 | 1 |
| 11 | 0x636960 | 0x636978 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x63688c\n0x6368e3"]
    BB1["Block 1\n0x6368e4\n0x6368ef"]
    BB2["Block 2\n0x6368f0\n0x6368fb"]
    BB3["Block 3\n0x6368fc\n0x636907"]
    BB4["Block 4\n0x636908\n0x636933"]
    BB5["Block 5\n0x636934\n0x636943"]
    BB6["Block 6\n0x636944\n0x63694b"]
    BB7["Block 7\n0x63694c\n0x63695f"]
    BB8["Block 8\n0x636960\n0x63697b"]
    BB9["Block 9\n0x63697c\n0x636987"]
    BB10["Block 10\n0x636988\n0x63698b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63688c | 0x6368e3 | 22 |
| 1 | 0x6368e4 | 0x6368ef | 3 |
| 2 | 0x6368f0 | 0x6368fb | 3 |
| 3 | 0x6368fc | 0x636907 | 3 |
| 4 | 0x636908 | 0x636933 | 11 |
| 5 | 0x636934 | 0x636943 | 4 |
| 6 | 0x636944 | 0x63694b | 2 |
| 7 | 0x63694c | 0x63695f | 5 |
| 8 | 0x636960 | 0x63697b | 7 |
| 9 | 0x63697c | 0x636987 | 3 |
| 10 | 0x636988 | 0x63698b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef int32 sdword |
| parameter | type | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | y | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b410, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x636668, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Shop_PlaceEdgeUnits["Shop_PlaceEdgeUnits"]
    Shop_FurnishAisles_caller["Shop_FurnishAisles"]
    Shop_FurnishAisles_caller --> Shop_PlaceEdgeUnits
    Shop_FurnishEdges_caller["Shop_FurnishEdges"]
    Shop_FurnishEdges_caller --> Shop_PlaceEdgeUnits
    GetNumEmptyTiles_callee["GetNumEmptyTiles"]
    Shop_PlaceEdgeUnits -->|"call"| GetNumEmptyTiles_callee
    rand_callee["rand"]
    Shop_PlaceEdgeUnits -->|"call"| rand_callee
    Shop_Place3PieceUnit_callee["Shop_Place3PieceUnit"]
    Shop_PlaceEdgeUnits -->|"call"| Shop_Place3PieceUnit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shop_FurnishAisles` | `Interior_c` | `0x636314` |
| `Shop_FurnishEdges` | `Interior_c` | `0x635e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumEmptyTiles` | `Interior_c` | `0x32b410` | `0x6368d4` | No | Yes | GetNumEmptyTiles |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6368e4` | No | Yes | rand |
| `Shop_Place3PieceUnit` | `Interior_c` | `0x636668` | `0x63695c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a930` | — | — | INDIRECTION | No | Yes |
| `0x8d8ef0` | — | — | DATA | No | Yes |
| `0x635ee0` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635f5c` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635fe4` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636494` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6364d4` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | Interior_c::Shop_PlaceEdgeUnits | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

