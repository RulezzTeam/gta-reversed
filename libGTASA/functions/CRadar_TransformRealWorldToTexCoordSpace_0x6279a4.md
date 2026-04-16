# Function: `TransformRealWorldToTexCoordSpace`

> **Qualified Name:** `CRadar::TransformRealWorldToTexCoordSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6279a4` |
| **Signature** | `void TransformRealWorldToTexCoordSpace(CVector2D * texCoord, CVector2D * worldPt, int32 tileX, int32 tileY)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6279a4` .. `0x627a03` |

## Function Metadata

**Comment:**

Radar.cpp:2004
DWARF DIE: b2bdd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6279a4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformRealWorldToTexCoordSpace(CVector2D * texCoord, CVector2D * worldPt, int32 tileX, int32 tileY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector2D * | CVector2D
 * TYPE: float | float
 */

/* Radar.cpp:2004
   DWARF DIE: b2bdd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::TransformRealWorldToTexCoordSpace
               (CVector2D *texCoord,CVector2D *worldPt,int32 tileX,int32 tileY)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar1 = worldPt->x - ((float)(tileX * 500) + -3000.0);
  texCoord->x = fVar1;
  fVar2 = worldPt->y;
  texCoord->x = fVar1 * 0.002;
  texCoord->y = (fVar2 - ((float)((0xc - tileY) * 500) + -3000.0)) * -0.002;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6279b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000004, 8)` | Load value from memory address |
| 1 | `0x6279b8` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6279c4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 3 | `0x6279c8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 4 | `0x6279cc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 5 | `0x6279d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 6 | `0x6279d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x6279d8` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6279dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xc, 4), (register, 0x4018, 4)` | Integer subtraction |
| 9 | `0x6279e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6279e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6279e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 12 | `0x6279e8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 13 | `0x6279ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 14 | `0x6279f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 15 | `0x6279f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 16 | `0x6279f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbb03126f, 4)` | Floating-point multiplication |
| 17 | `0x6279fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x6279fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x6279fc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6279fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x627a00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tileX | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| worldPt | (register, 0x4008, 8) | ? | — | 110 | 112 | 2 |
| tileY | (register, 0x4018, 4) | ? | — | 50 | 50 | 0 |
| fVar2 | (register, 0x5080, 4) | ? | — | 53 | 70 | 17 |
| fVar1 | (register, 0x5000, 4) | ? | — | 40 | 75 | 35 |
| texCoord | (register, 0x4000, 8) | ? | — | 111 | 114 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tileX | typedef int32 sdword | 1 |
| worldPt | CVector2D * | 1 |
| tileY | typedef int32 sdword | 1 |
| texCoord | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6279a4 | — |
| stmt_0 | StmtNode | load | 0x6279b8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000004, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6279b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6279c4 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (register, 0x4010, 4), (const, 0x1f4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6279c8 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (unique, 0x55e00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6279cc | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6279d0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6279d8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000c, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6279d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6279dc | 8 |
| expr_17 | ExprNode | (unique, 0x79a00, 4) (const, 0xc, 4), (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6279e0 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6279e0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6279e4 | 11 |
| expr_23 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0x1f4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6279e8 | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 4) (unique, 0x55e00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6279ec | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6279f0 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6279f4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b03126f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6279f8 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbb03126f, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6279fc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6279fc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6279fc | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6279fc | 20 |
| expr_41 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | return | 0x627a00 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6279b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000004, 8) | exact |
| 1 | 0x6279b8 | (unique, 0x10000004, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6279c4 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (const, 0x1f4, 4) | inferred |
| 3 | 0x6279c8 | (register, 0x5080, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x5080, 4) | (unique, 0x55e00, 4) | inferred |
| 4 | 0x6279cc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0xc53b8000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xc53b8000, 4) | inferred |
| 5 | 0x6279d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 6 | 0x6279d8 | *((unique, 0x1000000c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000000c, 8), (register, 0x5000, 4) | exact |
| 7 | 0x6279d8 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6279dc | (unique, 0x79a00, 4) = (const, 0xc, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (const, 0xc, 4), (register, 0x4018, 4) | exact |
| 9 | 0x6279e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6279e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6279e4 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0x1f4, 4) | inferred |
| 12 | 0x6279e8 | (register, 0x50a0, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x50a0, 4) | (unique, 0x55e00, 4) | inferred |
| 13 | 0x6279ec | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (const, 0xc53b8000, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0xc53b8000, 4) | inferred |
| 14 | 0x6279f0 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x6279f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b03126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b03126f, 4) | inferred |
| 16 | 0x6279f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbb03126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbb03126f, 4) | inferred |
| 17 | 0x6279fc | *((unique, 0x1000001c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x5000, 4) | exact |
| 18 | 0x6279fc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 19 | 0x6279fc | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6279fc | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 21 | 0x627a00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6279a4\n0x627a00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6279a4 | 0x627a00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6279a4\n0x627a03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6279a4 | 0x627a03 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tileX | typedef int32 sdword |
| parameter | worldPt | CVector2D * |
| parameter | tileY | typedef int32 sdword |
| parameter | texCoord | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000c, 8) |
| global_write | addr: (unique, 0x1000001c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a480` | — | — | INDIRECTION | No | Yes |
| `0x8d7a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CRadar::TransformRealWorldToTexCoordSpace | CRadar | DATA | Yes | Yes |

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

