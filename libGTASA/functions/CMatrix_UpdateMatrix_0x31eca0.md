# Function: `UpdateMatrix`

> **Qualified Name:** `CMatrix::UpdateMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eca0` |
| **Signature** | `void UpdateMatrix(CMatrix * this, RwMatrix * pMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eca0` .. `0x31ecaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eca0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void UpdateMatrix(CMatrix * this, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateMatrix @ 0x637624 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 */

void __thiscall CMatrix::UpdateMatrix(CMatrix *this,RwMatrix *pMatrix)

{
  UpdateMatrix(this,pMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ecac` | **CALL** | `` | `(ram, 0x637624, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ecac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| pMatrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eca0 | — |
| stmt_0 | StmtNode | call | 0x31ecac | 0 |
| expr_1 | ExprNode | None (ram, 0x637624, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ecac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ecac | (ram, 0x637624, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x637624, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ecac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eca0\n0x31ecac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eca0 | 0x31ecac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eca0\n0x31ecaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eca0 | 0x31ecaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | pMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637624, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateMatrix["UpdateMatrix"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> UpdateMatrix
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> UpdateMatrix
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> UpdateMatrix
    CopyCameraMatrixToRWCam_caller["CopyCameraMatrixToRWCam"]
    CopyCameraMatrixToRWCam_caller --> UpdateMatrix
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> UpdateMatrix
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> UpdateMatrix
    UpdateMatrix_callee["UpdateMatrix"]
    UpdateMatrix -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `AttachToRwObject` | `CEntity` | `0x5cb494` |
| `CopyCameraMatrixToRWCam` | `CCamera` | `0x5bca24` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateMatrix` | `CMatrix` | `0x637624` | `0x31ecac` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bca58` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcdac` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb4e0` | CEntity::AttachToRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea0fc` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea1e0` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eabac` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a828` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a918` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f8c0` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CMatrix::UpdateMatrix | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

