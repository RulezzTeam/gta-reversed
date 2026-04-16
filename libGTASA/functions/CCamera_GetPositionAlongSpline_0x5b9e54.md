# Function: `GetPositionAlongSpline`

> **Qualified Name:** `CCamera::GetPositionAlongSpline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9e54` |
| **Signature** | `float GetPositionAlongSpline(CCamera * this)` |
| **Return Type** | `float` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5b9e54` .. `0x5b9e5b` |

## Function Metadata

**Comment:**

Camera.cpp:11432
DWARF DIE: 980998
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetPositionAlongSpline(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9e54
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: float GetPositionAlongSpline(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11432
   DWARF DIE: 980998
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetPositionAlongSpline(CCamera * this) */

float __thiscall CCamera::GetPositionAlongSpline(CCamera *this)

{
  return this->m_fPositionAlongSpline;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9e54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5b9e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b9e58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9e54 | — |
| stmt_0 | StmtNode | load | 0x5b9e54 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9e54 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_4 | StmtNode | return | 0x5b9e58 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9e54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5b9e54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 2 | 0x5b9e58 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9e54\n0x5b9e58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9e54 | 0x5b9e58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9e54\n0x5b9e5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9e54 | 0x5b9e5b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetPositionAlongSpline["GetPositionAlongSpline"]
    GetPositionAlongSpline_caller["GetPositionAlongSpline"]
    GetPositionAlongSpline_caller --> GetPositionAlongSpline
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPositionAlongSpline` | `CCamera` | `0x32ae80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467f0` | — | — | DATA | No | Yes |
| `0x32ae8c` | CCamera::GetPositionAlongSpline | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d08` | — | — | INDIRECTION | No | Yes |
| `0x8cd518` | — | — | DATA | No | Yes |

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
