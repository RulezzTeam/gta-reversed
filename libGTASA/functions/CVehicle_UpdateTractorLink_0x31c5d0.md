# Function: `UpdateTractorLink`

> **Qualified Name:** `CVehicle::UpdateTractorLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c5d0` |
| **Signature** | `void UpdateTractorLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c5d0` .. `0x31c5df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c5d0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void UpdateTractorLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTractorLink @ 0x7b1978 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CVehicle::UpdateTractorLink(CVehicle *this,bool bApplyFullVelocityAtHookUp,bool bApplyDistToSpeed)

{
  UpdateTractorLink(this,bApplyFullVelocityAtHookUp,bApplyDistToSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c5dc` | **CALL** | `` | `(ram, 0x7b1978, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31c5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bApplyDistToSpeed | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bApplyFullVelocityAtHookUp | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| bApplyDistToSpeed | bool | 1 |
| bApplyFullVelocityAtHookUp | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c5d0 | — |
| stmt_0 | StmtNode | call | 0x31c5dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7b1978, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c5dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c5dc | (ram, 0x7b1978, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x7b1978, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31c5dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c5d0\n0x31c5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c5d0 | 0x31c5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c5d0\n0x31c5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c5d0 | 0x31c5df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | bApplyDistToSpeed | bool |
| parameter | bApplyFullVelocityAtHookUp | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b1978, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTractorLink["UpdateTractorLink"]
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> UpdateTractorLink
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdateTractorLink
    UpdateTractorLink_callee["UpdateTractorLink"]
    UpdateTractorLink -->|"call"| UpdateTractorLink_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTowLink` | `CTrailer` | `0x79f6bc` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTractorLink` | `CVehicle` | `0x7b1978` | `0x31c5dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x775fa0` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775fdc` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f7a0` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicle::UpdateTractorLink | CVehicle | DATA | Yes | Yes |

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
