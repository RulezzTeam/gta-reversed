# Function: `LimitRadarPoint`

> **Qualified Name:** `CRadar::LimitRadarPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624b2c` |
| **Signature** | `float LimitRadarPoint(CVector2D * radarPt)` |
| **Return Type** | `float` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x624b2c` .. `0x624b6b` |

## Function Metadata

**Comment:**

Radar.cpp:1789
DWARF DIE: b2925c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x624b2c
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: float LimitRadarPoint(CVector2D * radarPt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 */

/* Radar.cpp:1789
   DWARF DIE: b2925c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CRadar::LimitRadarPoint(CVector2D *radarPt)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float dist@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
  fVar3 = radarPt->x;
  fVar2 = radarPt->y;
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
  if ((!gMobileMenu.DisplayingMap) && (1.0 < fVar1)) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    radarPt->x = fVar3 * (1.0 / fVar1);
    radarPt->y = (1.0 / fVar1) * fVar2;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624b30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x624b30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x624b30` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x624b30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x624b38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5 | `0x624b40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6 | `0x624b40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 7 | `0x624b44` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 8 | `0x624b48` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1)` | Boolean NOT (logical negation) |
| 9 | `0x624b48` | **CBRANCH** | `` | `(ram, 0x624b68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x624b54` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 11 | `0x624b54` | **CBRANCH** | `` | `(ram, 0x624b68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x624b58` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 13 | `0x624b5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 14 | `0x624b60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 15 | `0x624b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (register, 0x5040, 4)` | Store value to memory address |
| 16 | `0x624b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x624b64` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x624b64` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x624b64` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x624b64` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x624b68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 22 | `0x624b68` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 23 | `0x624b68` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 8 | 62 | 54 |
| fVar1 | (register, 0x5000, 4) | ? | — | 25 | 72 | 47 |
| fVar3 | (register, 0x5040, 4) | ? | — | 2 | 57 | 55 |
| radarPt | (register, 0x4000, 8) | ? | — | 119 | 122 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radarPt | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x624b2c | — |
| block_1 | BlockNode | B1 | 0x624b4c | — |
| block_2 | BlockNode | B2 | 0x624b58 | — |
| block_3 | BlockNode | B3 | 0x624b68 | — |
| stmt_0 | StmtNode | load | 0x624b30 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | load | 0x624b30 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x624b30 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x624b30 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x624b38 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x624b40 | 5 |
| expr_11 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x624b40 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x624b44 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x624b48 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x624b48 | 9 |
| expr_19 | ExprNode | None (ram, 0x624b68, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x624b54 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x624b54 | 11 |
| expr_23 | ExprNode | None (ram, 0x624b68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x624b58 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x624b5c | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x624b60 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | store | 0x624b64 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | store | 0x624b64 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x624b64 | 17 |
| expr_35 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x624b64 | 18 |
| expr_37 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x624b64 | 19 |
| expr_39 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x624b64 | 20 |
| expr_41 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | return | 0x624b68 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x624b68 | 22 |
| expr_45 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x624b68 | 23 |
| expr_47 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x624b30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x624b30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x624b30 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x624b30 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x624b38 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x624b40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 6 | 0x624b40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 7 | 0x624b44 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x624b48 | (unique, 0x31300, 1) = bool_negate((ram, 0x9be80c, 1)) | (unique, 0x31300, 1) | (ram, 0x9be80c, 1) | inferred |
| 9 | 0x624b48 | if ((unique, 0x31300, 1)) goto (ram, 0x624b68, 1) |  | (ram, 0x624b68, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x624b54 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x624b54 | if ((unique, 0x2b00, 1)) goto (ram, 0x624b68, 1) |  | (ram, 0x624b68, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x624b58 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x624b5c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x624b60 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x624b64 | *((unique, 0x10000019, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (register, 0x5040, 4) | exact |
| 16 | 0x624b64 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 17 | 0x624b64 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x44, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x44, 4) | inferred |
| 18 | 0x624b64 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x46, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x46, 4) | inferred |
| 19 | 0x624b64 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x624b64 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 21 | 0x624b68 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x624b68 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 23 | 0x624b68 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x624b2c\n0x624b48"]
    BB1["Block 1\n0x624b4c\n0x624b54"]
    BB2["Block 2\n0x624b58\n0x624b64"]
    BB3["Block 3\n0x624b68\n0x624b68"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624b2c | 0x624b48 | 0 | 2 |
| 1 | 0x624b4c | 0x624b54 | 1 | 2 |
| 2 | 0x624b58 | 0x624b64 | 1 | 1 |
| 3 | 0x624b68 | 0x624b68 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x624b2c\n0x624b4b"]
    BB1["Block 1\n0x624b4c\n0x624b57"]
    BB2["Block 2\n0x624b58\n0x624b67"]
    BB3["Block 3\n0x624b68\n0x624b6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x624b2c | 0x624b4b | 8 |
| 1 | 0x624b4c | 0x624b57 | 3 |
| 2 | 0x624b58 | 0x624b67 | 4 |
| 3 | 0x624b68 | 0x624b6b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radarPt | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    LimitRadarPoint["LimitRadarPoint"]
    LimitRadarPoint_caller["LimitRadarPoint"]
    LimitRadarPoint_caller --> LimitRadarPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LimitRadarPoint` | `CRadar` | `0x330b50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949658` | — | — | DATA | No | Yes |
| `0x330b5c` | CRadar::LimitRadarPoint | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a3e8` | — | — | INDIRECTION | No | Yes |
| `0x8d76e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CRadar::LimitRadarPoint | CRadar | DATA | Yes | Yes |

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

