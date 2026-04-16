# Function: `TransformScreenSpaceToRadarPoint`

> **Qualified Name:** `CRadar::TransformScreenSpaceToRadarPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627900` |
| **Signature** | `void TransformScreenSpaceToRadarPoint(CVector2D * screenPt, CVector2D * radarPt)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x627900` .. `0x62793b` |

## Function Metadata

**Comment:**

Radar.cpp:1913
DWARF DIE: b2bd38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627900
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformScreenSpaceToRadarPoint(CVector2D * screenPt, CVector2D * radarPt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 */

/* Radar.cpp:1913
   DWARF DIE: b2bd38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::TransformScreenSpaceToRadarPoint(CVector2D *screenPt,CVector2D *radarPt)

{
  radarPt->x = (screenPt->x - gMobileMenu.MAP_OFFSET_X) / gMobileMenu.NEW_MAP_SCALE;
  radarPt->y = (screenPt->y - gMobileMenu.MAP_OFFSET_Y) / -gMobileMenu.NEW_MAP_SCALE;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x627904` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x627910` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be7fc, 4)` | Floating-point subtraction |
| 3 | `0x627914` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be7f8, 4)` | Floating-point division |
| 4 | `0x627918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x627918` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x627918` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x627918` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x627918` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62791c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x62791c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x627928` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be800, 4)` | Floating-point subtraction |
| 12 | `0x62792c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(ram, 0x9be7f8, 4)` | Floating-point negation (unary minus) |
| 13 | `0x627930` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 14 | `0x627934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x627934` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x627934` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x627934` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x627934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x627938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x627938` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 21 | `0x627938` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 22 | `0x627938` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| screenPt | (register, 0x4000, 8) | ? | — | 79 | 81 | 2 |
| radarPt | (register, 0x4008, 8) | ? | — | 80 | 82 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screenPt | CVector2D * | 1 |
| radarPt | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627900 | — |
| stmt_0 | StmtNode | load | 0x627904 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x627904 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x627910 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627914 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_8 | StmtNode | store | 0x627918 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627918 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627918 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x627918 | 7 |
| expr_15 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x627918 | 8 |
| expr_17 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x62791c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62791c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x627928 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x9be800, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x62792c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x627930 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | store | 0x627934 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x627934 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x627934 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x627934 | 17 |
| expr_35 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x627934 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | return | 0x627938 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x627938 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x627938 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627938 | 22 |
| expr_45 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x627904 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x627910 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0x9be7fc, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x9be7fc, 4) | inferred |
| 3 | 0x627914 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (ram, 0x9be7f8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x9be7f8, 4) | inferred |
| 4 | 0x627918 | *((unique, 0x10000008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5000, 4) | exact |
| 5 | 0x627918 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x20, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x20, 4) | inferred |
| 6 | 0x627918 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x20, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x20, 4) | inferred |
| 7 | 0x627918 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x20, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x20, 4) | inferred |
| 8 | 0x627918 | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x62791c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x62791c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x627928 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0x9be800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x9be800, 4) | inferred |
| 12 | 0x62792c | (register, 0x5020, 4) = float_neg((ram, 0x9be7f8, 4)) | (register, 0x5020, 4) | (ram, 0x9be7f8, 4) | inferred |
| 13 | 0x627930 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x627934 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 15 | 0x627934 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x43, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x43, 4) | inferred |
| 16 | 0x627934 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x43, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x43, 4) | inferred |
| 17 | 0x627934 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x43, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x43, 4) | inferred |
| 18 | 0x627934 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 19 | 0x627938 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x627938 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 21 | 0x627938 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 22 | 0x627938 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x627900\n0x627938"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627900 | 0x627938 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x627900\n0x62793b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627900 | 0x62793b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | screenPt | CVector2D * |
| parameter | radarPt | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformScreenSpaceToRadarPoint["TransformScreenSpaceToRadarPoint"]
    TransformScreenSpaceToRadarPoint_caller["TransformScreenSpaceToRadarPoint"]
    TransformScreenSpaceToRadarPoint_caller --> TransformScreenSpaceToRadarPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransformScreenSpaceToRadarPoint` | `CRadar` | `0x32b270` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469e8` | — | — | DATA | No | Yes |
| `0x32b27c` | CRadar::TransformScreenSpaceToRadarPoint | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a470` | — | — | INDIRECTION | No | Yes |
| `0x8d79e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CRadar::TransformScreenSpaceToRadarPoint | CRadar | DATA | Yes | Yes |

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

