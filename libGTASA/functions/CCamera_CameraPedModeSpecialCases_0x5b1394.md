# Function: `CameraPedModeSpecialCases`

> **Qualified Name:** `CCamera::CameraPedModeSpecialCases`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1394` |
| **Signature** | `void CameraPedModeSpecialCases(CCamera * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5b1394` .. `0x5b13bf` |

## Function Metadata

**Comment:**

Camera.cpp:16588
DWARF DIE: 97c2ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CameraPedModeSpecialCases(CCamera * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1394
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CameraPedModeSpecialCases(CCamera * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16588
   DWARF DIE: 97c2ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CameraPedModeSpecialCases(CCamera * this, CPed * pPed) */

void __thiscall CCamera::CameraPedModeSpecialCases(CCamera *this,CPed *pPed)

{
  CCollision::bCamCollideWithVehicles = true;
  CCollision::bCamCollideWithObjects = true;
  CCollision::bCamCollideWithPeds = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b13b0` | **COPY** | `(ram, 0x95ebec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x5b13b4` | **COPY** | `(ram, 0x95ebed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x5b13b8` | **COPY** | `(ram, 0x95ebef, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x5b13bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x5b13bc` | **COPY** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 5 | `0x5b13bc` | **COPY** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 6 | `0x5b13bc` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CCamera * | 1 |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1394 | — |
| stmt_0 | StmtNode | assignment | 0x5b13b0 | 0 |
| expr_1 | ExprNode | (ram, 0x95ebec, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b13b4 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebed, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b13b8 | 2 |
| expr_5 | ExprNode | (ram, 0x95ebef, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | return | 0x5b13bc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b13bc | 4 |
| expr_9 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b13bc | 5 |
| expr_11 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b13bc | 6 |
| expr_13 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b13b0 | (ram, 0x95ebec, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebec, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x5b13b4 | (ram, 0x95ebed, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebed, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x5b13b8 | (ram, 0x95ebef, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebef, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x5b13bc | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x5b13bc | (ram, 0x95ebec, 1) = copy((ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1) | inferred |
| 5 | 0x5b13bc | (ram, 0x95ebed, 1) = copy((ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1) | inferred |
| 6 | 0x5b13bc | (ram, 0x95ebef, 1) = copy((ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1394\n0x5b13bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1394 | 0x5b13bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1394\n0x5b13bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1394 | 0x5b13bf | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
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
| `0x877a70` | — | — | INDIRECTION | No | Yes |
| `0x8cca38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCamera::CameraPedModeSpecialCases | CCamera | DATA | Yes | Yes |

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
