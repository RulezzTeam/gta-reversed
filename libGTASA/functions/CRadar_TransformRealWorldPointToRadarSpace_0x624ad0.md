# Function: `TransformRealWorldPointToRadarSpace`

> **Qualified Name:** `CRadar::TransformRealWorldPointToRadarSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624ad0` |
| **Signature** | `void TransformRealWorldPointToRadarSpace(CVector2D * radarPt, CVector2D * worldPt)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x624ad0` .. `0x624b2b` |

## Function Metadata

**Comment:**

Radar.cpp:1929
DWARF DIE: b29216
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x624ad0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformRealWorldPointToRadarSpace(CVector2D * radarPt, CVector2D * worldPt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: float | float
 */

/* Radar.cpp:1929
   DWARF DIE: b29216
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::TransformRealWorldPointToRadarSpace(CVector2D *radarPt,CVector2D *worldPt)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: CVector2D temp@[???] */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar2 = (worldPt->x - vec2DRadarOrigin.x) * (1.0 / m_radarRange);
  fVar3 = (worldPt->y - vec2DRadarOrigin.y) * (1.0 / m_radarRange);
  fVar4 = gTransformSin * fVar2;
  fVar1 = fVar3 * gTransformCos;
  radarPt->x = gTransformSin * fVar3 + fVar2 * gTransformCos;
  radarPt->y = fVar1 - fVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624adc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x624adc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x624adc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x624adc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x624af0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 5 | `0x624afc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 6 | `0x624b04` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 7 | `0x624b0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 8 | `0x624b10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 9 | `0x624b14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xd24868, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 10 | `0x624b18` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x624b1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 12 | `0x624b1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x624b20` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 14 | `0x624b20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 15 | `0x624b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x624b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x624b24` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x624b24` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x624b24` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x624b24` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x624b24` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x624b24` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x624b24` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x624b24` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x624b24` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x624b24` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x624b24` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x624b24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x624b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x624b28` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 31 | `0x624b28` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 32 | `0x624b28` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 33 | `0x624b28` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 34 | `0x624b28` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| worldPt | (register, 0x4008, 8) | ? | — | 119 | 120 | 1 |
| radarPt | (register, 0x4000, 8) | ? | — | 121 | 122 | 1 |
| fVar1 | (unique, 0x199c00, 4) | ? | — | 92 | 93 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 70 | 90 | 20 |
| fVar3 | (register, 0x5020, 4) | ? | — | 75 | 92 | 17 |
| fVar4 | (register, 0x5080, 4) | ? | — | 85 | 93 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| worldPt | CVector2D * | 1 |
| radarPt | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x624ad0 | — |
| stmt_0 | StmtNode | load | 0x624adc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x624adc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x624adc | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x624adc | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x624af0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd24608, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x624afc | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x624b04 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (ram, 0xd24610, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x624b0c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x624b10 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x624b14 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (ram, 0xd24868, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x624b18 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (ram, 0xd24868, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x624b1c | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xd24864, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x624b1c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x624b20 | 13 |
| expr_27 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (ram, 0xd24864, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x624b20 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_30 | StmtNode | store | 0x624b24 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x624b24 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x624b24 | 17 |
| expr_35 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x63, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x624b24 | 18 |
| expr_37 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x65, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x624b24 | 19 |
| expr_39 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x63, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x624b24 | 20 |
| expr_41 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x65, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x624b24 | 21 |
| expr_43 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x63, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x624b24 | 22 |
| expr_45 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x65, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x624b24 | 23 |
| expr_47 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x63, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x624b24 | 24 |
| expr_49 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x65, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x624b24 | 25 |
| expr_51 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x63, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x624b24 | 26 |
| expr_53 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x624b24 | 27 |
| expr_55 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x624b24 | 28 |
| expr_57 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | return | 0x624b28 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x624b28 | 30 |
| expr_61 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x624b28 | 31 |
| expr_63 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x624b28 | 32 |
| expr_65 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x624b28 | 33 |
| expr_67 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x624b28 | 34 |
| expr_69 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x624adc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x624adc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x624adc | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x624adc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x624af0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd24608, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd24608, 4) | inferred |
| 5 | 0x624afc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xd2460c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xd2460c, 4) | inferred |
| 6 | 0x624b04 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (ram, 0xd24610, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (ram, 0xd24610, 4) | inferred |
| 7 | 0x624b0c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 8 | 0x624b10 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x624b14 | (register, 0x5040, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (ram, 0xd24868, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x624b18 | (register, 0x5080, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (ram, 0xd24868, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x624b1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xd24864, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xd24864, 4) | inferred |
| 12 | 0x624b1c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x624b20 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (ram, 0xd24864, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (ram, 0xd24864, 4) | inferred |
| 14 | 0x624b20 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 15 | 0x624b24 | *((unique, 0x10000010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4) | exact |
| 16 | 0x624b24 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 17 | 0x624b24 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x63, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x63, 4) | inferred |
| 18 | 0x624b24 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x65, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x65, 4) | inferred |
| 19 | 0x624b24 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x63, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x63, 4) | inferred |
| 20 | 0x624b24 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x65, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x65, 4) | inferred |
| 21 | 0x624b24 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x63, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x63, 4) | inferred |
| 22 | 0x624b24 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x65, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x65, 4) | inferred |
| 23 | 0x624b24 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x63, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x63, 4) | inferred |
| 24 | 0x624b24 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x65, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x65, 4) | inferred |
| 25 | 0x624b24 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x63, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x63, 4) | inferred |
| 26 | 0x624b24 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x65, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x65, 4) | inferred |
| 27 | 0x624b24 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x624b24 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x624b28 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x624b28 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 31 | 0x624b28 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 32 | 0x624b28 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 33 | 0x624b28 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 34 | 0x624b28 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x624ad0\n0x624b28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624ad0 | 0x624b28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x624ad0\n0x624b2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x624ad0 | 0x624b2b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | worldPt | CVector2D * |
| parameter | radarPt | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformRealWorldPointToRadarSpace["TransformRealWorldPointToRadarSpace"]
    TransformRealWorldPointToRadarSpace_caller["TransformRealWorldPointToRadarSpace"]
    TransformRealWorldPointToRadarSpace_caller --> TransformRealWorldPointToRadarSpace
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransformRealWorldPointToRadarSpace` | `CRadar` | `0x31ff10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941038` | — | — | DATA | No | Yes |
| `0x31ff1c` | CRadar::TransformRealWorldPointToRadarSpace | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a3e0` | — | — | INDIRECTION | No | Yes |
| `0x8d76d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CRadar::TransformRealWorldPointToRadarSpace | CRadar | DATA | Yes | Yes |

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

