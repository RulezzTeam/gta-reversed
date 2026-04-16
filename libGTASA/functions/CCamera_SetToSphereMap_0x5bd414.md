# Function: `SetToSphereMap`

> **Qualified Name:** `CCamera::SetToSphereMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd414` |
| **Signature** | `void SetToSphereMap(CCamera * this, float radius)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x5bd414` .. `0x5bd41f` |

## Function Metadata

**Comment:**

Camera.cpp:13397
DWARF DIE: 98222a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetToSphereMap(CCamera * this, float radius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bd414
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetToSphereMap(CCamera * this, float radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13397
   DWARF DIE: 98222a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetToSphereMap(CCamera * this, float radius) */

void __thiscall CCamera::SetToSphereMap(CCamera *this,float radius)

{
  this->m_sphereMapRadius = radius * radius;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd414` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1 | `0x5bd418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2 | `0x5bd418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x96c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bd41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| radius | (register, 0x5000, 4) | ? | — | 0 | 0 | 0 |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radius | float | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bd414 | — |
| stmt_0 | StmtNode | assignment | 0x5bd414 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5bd418 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bd418 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x96c, 8) | — | — |
| stmt_6 | StmtNode | return | 0x5bd41c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bd414 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x5bd418 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 2 | 0x5bd418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x96c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x96c, 8) | inferred |
| 3 | 0x5bd41c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd414\n0x5bd41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd414 | 0x5bd41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd414\n0x5bd41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bd414 | 0x5bd41f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radius | float |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetToSphereMap["SetToSphereMap"]
    SetToSphereMap_caller["SetToSphereMap"]
    SetToSphereMap_caller --> SetToSphereMap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetToSphereMap` | `CCamera` | `0x31da30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fdc8` | — | — | DATA | No | Yes |
| `0x31da3c` | CCamera::SetToSphereMap | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877da8` | — | — | INDIRECTION | No | Yes |
| `0x8cd7c0` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
