# Function: `DontProcessObbeCinemaCamera`

> **Qualified Name:** `CCamera::DontProcessObbeCinemaCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8cfc` |
| **Signature** | `void DontProcessObbeCinemaCamera(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5b8cfc` .. `0x5b8d0b` |

## Function Metadata

**Comment:**

Camera.cpp:11073
DWARF DIE: 980175
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DontProcessObbeCinemaCamera(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b8cfc
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void DontProcessObbeCinemaCamera(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11073
   DWARF DIE: 980175
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DontProcessObbeCinemaCamera(CCamera * this) */

void __thiscall CCamera::DontProcessObbeCinemaCamera(CCamera *this)

{
  bDidWeProcessAnyCinemaCam = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b8d04` | **COPY** | `(ram, 0xcba8c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5b8d08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x5b8d08` | **COPY** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b8cfc | — |
| stmt_0 | StmtNode | assignment | 0x5b8d04 | 0 |
| expr_1 | ExprNode | (ram, 0xcba8c5, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x5b8d08 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b8d08 | 2 |
| expr_5 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b8d04 | (ram, 0xcba8c5, 1) = copy((const, 0x0, 1)) | (ram, 0xcba8c5, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5b8d08 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x5b8d08 | (ram, 0xcba8c5, 1) = copy((ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8cfc\n0x5b8d08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8cfc | 0x5b8d08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8cfc\n0x5b8d0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b8cfc | 0x5b8d0b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877c50` | — | — | INDIRECTION | No | Yes |
| `0x8cd2a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CCamera::DontProcessObbeCinemaCamera | CCamera | DATA | Yes | Yes |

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
