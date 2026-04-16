# Function: `UpdateLightingFromStoredPolys`

> **Qualified Name:** `CVehicle::UpdateLightingFromStoredPolys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3292e0` |
| **Signature** | `void UpdateLightingFromStoredPolys(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3292e0` .. `0x3292ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3292e0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void UpdateLightingFromStoredPolys(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateLightingFromStoredPolys @ 0x7a5ae0 | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::UpdateLightingFromStoredPolys(CVehicle *this)

{
  UpdateLightingFromStoredPolys(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3292ec` | **CALL** | `` | `(ram, 0x7a5ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3292ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3292e0 | — |
| stmt_0 | StmtNode | call | 0x3292ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7a5ae0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3292ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3292ec | (ram, 0x7a5ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x7a5ae0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3292ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3292e0\n0x3292ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3292e0 | 0x3292ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3292e0\n0x3292ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3292e0 | 0x3292ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a5ae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateLightingFromStoredPolys["UpdateLightingFromStoredPolys"]
    DragCarToPoint_caller["DragCarToPoint"]
    DragCarToPoint_caller --> UpdateLightingFromStoredPolys
    UpdateLightingFromStoredPolys_callee["UpdateLightingFromStoredPolys"]
    UpdateLightingFromStoredPolys -->|"call"| UpdateLightingFromStoredPolys_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateLightingFromStoredPolys` | `CVehicle` | `0x7a5ae0` | `0x3292ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b172c` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CVehicle::UpdateLightingFromStoredPolys | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
