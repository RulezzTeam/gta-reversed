# Function: `TransformRadarPointToRealWorldSpace`

> **Qualified Name:** `CRadar::TransformRadarPointToRealWorldSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62793c` |
| **Signature** | `void TransformRadarPointToRealWorldSpace(CVector2D * worldPt, CVector2D * radar)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x62793c` .. `0x6279a3` |

## Function Metadata

**Comment:**

Radar.cpp:1952
DWARF DIE: b2bd8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62793c
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformRadarPointToRealWorldSpace(CVector2D * worldPt, CVector2D * radar)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 */

/* Radar.cpp:1952
   DWARF DIE: b2bd8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::TransformRadarPointToRealWorldSpace(CVector2D *worldPt,CVector2D *radar)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = gTransformSin;
  fVar2 = gTransformCos;
  fVar3 = gTransformCos * radar->x - gTransformSin * radar->y;
  worldPt->x = fVar3;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
  fVar3 = m_radarRange * fVar3;
  fVar2 = (fVar2 * radar->y + radar->x * fVar1) * m_radarRange;
  worldPt->x = fVar3;
  worldPt->y = fVar2;
  worldPt->x = fVar3 + vec2DRadarOrigin.x;
  worldPt->y = fVar2 + vec2DRadarOrigin.y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62793c` | **COPY** | `(unique, 0x10000048, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1 | `0x62793c` | **COPY** | `(unique, 0x1000004c, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 2 | `0x627948` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 3 | `0x627948` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x627948` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x627948` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x627958` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xd24868, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 7 | `0x62795c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 8 | `0x62795c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 9 | `0x627960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 10 | `0x627960` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x627960` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x627960` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x627960` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x627960` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x627960` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x627964` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 17 | `0x627964` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x627964` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x627964` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x627970` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000048, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 21 | `0x627974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 22 | `0x627974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x627978` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xd24610, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 24 | `0x62797c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd24610, 4)` | Floating-point multiplication |
| 25 | `0x627980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x627980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x627980` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x627980` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x627980` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x627980` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x627980` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x627980` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x627980` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x627980` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x627980` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x627980` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x627980` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x627980` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62798c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd24608, 4)` | Floating-point addition |
| 40 | `0x627990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5020, 4)` | Store value to memory address |
| 41 | `0x627990` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x627990` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x627990` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x627990` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x627990` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x627990` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x627998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd2460c, 4)` | Floating-point addition |
| 48 | `0x62799c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x62799c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x62799c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x62799c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x62799c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x62799c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x62799c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6279a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x6279a0` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 57 | `0x6279a0` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 58 | `0x6279a0` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 59 | `0x6279a0` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 60 | `0x6279a0` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x10000048, 4) | ? | — | 61 | 151 | 90 |
| fVar2 | (register, 0x5000, 4) | ? | — | 73 | 103 | 30 |
| fVar1 | (unique, 0x1000004c, 4) | ? | — | 66 | 152 | 86 |
| fVar3 | (register, 0x5020, 4) | ? | — | 68 | 90 | 22 |
| fVar3 | (register, 0x5020, 4) | ? | — | 35 | 68 | 33 |
| worldPt | (register, 0x4000, 8) | ? | — | 144 | 150 | 6 |
| radar | (register, 0x4008, 8) | ? | — | 142 | 146 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| worldPt | CVector2D * | 1 |
| radar | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62793c | — |
| stmt_0 | StmtNode | assignment | 0x62793c | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 4) (ram, 0xd24864, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62793c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 4) (ram, 0xd24868, 4) | — | — |
| stmt_4 | StmtNode | load | 0x627948 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x627948 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x627948 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x627948 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x627958 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (ram, 0xd24868, 4), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62795c | 7 |
| expr_15 | ExprNode | (unique, 0x199c00, 4) (ram, 0xd24864, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62795c | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | store | 0x627960 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x627960 | 10 |
| expr_21 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x627960 | 11 |
| expr_23 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x627960 | 12 |
| expr_25 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x627960 | 13 |
| expr_27 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x627960 | 14 |
| expr_29 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x627960 | 15 |
| expr_31 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x627964 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_34 | StmtNode | load | 0x627964 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x627964 | 18 |
| expr_37 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627964 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x627970 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (unique, 0x10000048, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x627974 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x1000004c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627974 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x627978 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (ram, 0xd24610, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62797c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd24610, 4) | — | — |
| stmt_50 | StmtNode | store | 0x627980 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | store | 0x627980 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x627980 | 27 |
| expr_55 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x627980 | 28 |
| expr_57 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x627980 | 29 |
| expr_59 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x627980 | 30 |
| expr_61 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x627980 | 31 |
| expr_63 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x627980 | 32 |
| expr_65 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x627980 | 33 |
| expr_67 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x627980 | 34 |
| expr_69 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x627980 | 35 |
| expr_71 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x627980 | 36 |
| expr_73 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x627980 | 37 |
| expr_75 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x627980 | 38 |
| expr_77 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62798c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xd24608, 4) | — | — |
| stmt_80 | StmtNode | store | 0x627990 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x627990 | 41 |
| expr_83 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x60, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x627990 | 42 |
| expr_85 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x627990 | 43 |
| expr_87 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x627990 | 44 |
| expr_89 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x627990 | 45 |
| expr_91 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x627990 | 46 |
| expr_93 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x627998 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_96 | StmtNode | store | 0x62799c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62799c | 49 |
| expr_99 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62799c | 50 |
| expr_101 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62799c | 51 |
| expr_103 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62799c | 52 |
| expr_105 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62799c | 53 |
| expr_107 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x6d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62799c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | return | 0x6279a0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6279a0 | 56 |
| expr_113 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6279a0 | 57 |
| expr_115 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6279a0 | 58 |
| expr_117 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6279a0 | 59 |
| expr_119 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6279a0 | 60 |
| expr_121 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62793c | (unique, 0x10000048, 4) = copy((ram, 0xd24864, 4)) | (unique, 0x10000048, 4) | (ram, 0xd24864, 4) | inferred |
| 1 | 0x62793c | (unique, 0x1000004c, 4) = copy((ram, 0xd24868, 4)) | (unique, 0x1000004c, 4) | (ram, 0xd24868, 4) | inferred |
| 2 | 0x627948 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 3 | 0x627948 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x627948 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x627948 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x627958 | (register, 0x5040, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0xd24868, 4), (register, 0x5040, 4) | inferred |
| 7 | 0x62795c | (unique, 0x199c00, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (ram, 0xd24864, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x62795c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x627960 | *((unique, 0x10000010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5020, 4) | exact |
| 10 | 0x627960 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x29, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x29, 4) | inferred |
| 11 | 0x627960 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x29, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x29, 4) | inferred |
| 12 | 0x627960 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x29, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x29, 4) | inferred |
| 13 | 0x627960 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x29, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x29, 4) | inferred |
| 14 | 0x627960 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x29, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x29, 4) | inferred |
| 15 | 0x627960 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x627964 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 17 | 0x627964 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x627964 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x627964 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 20 | 0x627970 | (register, 0x5040, 4) = float_mult((unique, 0x10000048, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000048, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x627974 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000004c, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x1000004c, 4) | inferred |
| 22 | 0x627974 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x627978 | (register, 0x5020, 4) = float_mult((ram, 0xd24610, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xd24610, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x62797c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xd24610, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd24610, 4) | inferred |
| 25 | 0x627980 | *((unique, 0x10000028, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5020, 4) | exact |
| 26 | 0x627980 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 27 | 0x627980 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x4f, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x627980 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x51, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x51, 4) | inferred |
| 29 | 0x627980 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x4f, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x627980 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x51, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x51, 4) | inferred |
| 31 | 0x627980 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x4f, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x627980 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x51, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x51, 4) | inferred |
| 33 | 0x627980 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x4f, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x627980 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x51, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x51, 4) | inferred |
| 35 | 0x627980 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x4f, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x4f, 4) | inferred |
| 36 | 0x627980 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x51, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x51, 4) | inferred |
| 37 | 0x627980 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x627980 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 39 | 0x62798c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0xd24608, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xd24608, 4) | inferred |
| 40 | 0x627990 | *((unique, 0x10000038, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5020, 4) | exact |
| 41 | 0x627990 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x60, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x60, 4) | inferred |
| 42 | 0x627990 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x60, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x60, 4) | inferred |
| 43 | 0x627990 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x60, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x60, 4) | inferred |
| 44 | 0x627990 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x60, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x60, 4) | inferred |
| 45 | 0x627990 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x60, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x60, 4) | inferred |
| 46 | 0x627990 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x627998 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xd2460c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd2460c, 4) | inferred |
| 48 | 0x62799c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x62799c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x6d, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x6d, 4) | inferred |
| 50 | 0x62799c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x6d, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x6d, 4) | inferred |
| 51 | 0x62799c | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x6d, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x62799c | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x6d, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x6d, 4) | inferred |
| 53 | 0x62799c | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x6d, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x6d, 4) | inferred |
| 54 | 0x62799c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6279a0 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x6279a0 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 57 | 0x6279a0 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 58 | 0x6279a0 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 59 | 0x6279a0 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 60 | 0x6279a0 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62793c\n0x6279a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62793c | 0x6279a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62793c\n0x6279a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62793c | 0x6279a3 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | worldPt | CVector2D * |
| parameter | radar | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformRadarPointToRealWorldSpace["TransformRadarPointToRealWorldSpace"]
    TransformRadarPointToRealWorldSpace_caller["TransformRadarPointToRealWorldSpace"]
    TransformRadarPointToRealWorldSpace_caller --> TransformRadarPointToRealWorldSpace
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransformRadarPointToRealWorldSpace` | `CRadar` | `0x31e530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940348` | — | — | DATA | No | Yes |
| `0x31e53c` | CRadar::TransformRadarPointToRealWorldSpace | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a478` | — | — | INDIRECTION | No | Yes |
| `0x8d79f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd24000` | — | CRadar::TransformRadarPointToRealWorldSpace | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

