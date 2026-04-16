# Function: `SetMatrix`

> **Qualified Name:** `CPlaceable::SetMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e300` |
| **Signature** | `void SetMatrix(CPlaceable * this, CMatrix * mat)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e300` .. `0x31e30f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e300
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void SetMatrix(CPlaceable * this, CMatrix * mat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMatrix @ 0x5ebf5c | CPlaceable
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlaceable * | CPlaceable
 */

void __thiscall CPlaceable::SetMatrix(CPlaceable *this,CMatrix *mat)

{
  SetMatrix(this,mat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e30c` | **CALL** | `` | `(ram, 0x5ebf5c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e30c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mat | CMatrix * | 1 |
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e300 | — |
| stmt_0 | StmtNode | call | 0x31e30c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebf5c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e30c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e30c | (ram, 0x5ebf5c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5ebf5c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e30c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e300\n0x31e30c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e300 | 0x31e30c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e300\n0x31e30f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e300 | 0x31e30f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mat | CMatrix * |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebf5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMatrix["SetMatrix"]
    Load_caller["Load"]
    Load_caller --> SetMatrix
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> SetMatrix
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> SetMatrix
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> SetMatrix
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> SetMatrix
    Extract_caller["Extract"]
    Extract_caller --> SetMatrix
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> SetMatrix
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> SetMatrix
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> SetMatrix
    CObject_caller["CObject"]
    CObject_caller --> SetMatrix
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMatrix
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> SetMatrix
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> SetMatrix
    AddObject_caller["AddObject"]
    AddObject_caller --> SetMatrix
    SetMatrix_callee["SetMatrix"]
    SetMatrix -->|"call"| SetMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CVehicle` | `0x6792fc` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |
| `Extract` | `CVehicleSaveStructure` | `0x676ba8` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `CObject` | `CObject` | `0x63bcc4` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMatrix` | `CPlaceable` | `0x5ebf5c` | `0x31e30c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd184` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea224` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d444` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ddc8` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd34` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fbe8` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676bd4` | CVehicleSaveStructure::Extract | CVehicleSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67933c` | CVehicle::Load | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e3ac` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ea70` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a840` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a930` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a9e4` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7780b4` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fecc0` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd3d4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPlaceable::SetMatrix | CPlaceable | DATA | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
