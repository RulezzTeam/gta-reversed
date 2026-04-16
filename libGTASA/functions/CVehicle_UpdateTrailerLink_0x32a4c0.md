# Function: `UpdateTrailerLink`

> **Qualified Name:** `CVehicle::UpdateTrailerLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a4c0` |
| **Signature** | `void UpdateTrailerLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a4c0` .. `0x32a4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a4c0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void UpdateTrailerLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTrailerLink @ 0x7b161c | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CVehicle::UpdateTrailerLink(CVehicle *this,bool bApplyFullVelocityAtHookUp,bool bApplyDistToSpeed)

{
  UpdateTrailerLink(this,bApplyFullVelocityAtHookUp,bApplyDistToSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a4cc` | **CALL** | `` | `(ram, 0x7b161c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32a4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a4c0 | — |
| stmt_0 | StmtNode | call | 0x32a4cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7b161c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a4cc | (ram, 0x7b161c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x7b161c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32a4cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a4c0\n0x32a4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a4c0 | 0x32a4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a4c0\n0x32a4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a4c0 | 0x32a4cf | 4 |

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
| call_arg | callee: (ram, 0x7b161c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTrailerLink["UpdateTrailerLink"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdateTrailerLink
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> UpdateTrailerLink
    UpdateTrailerLink_callee["UpdateTrailerLink"]
    UpdateTrailerLink -->|"call"| UpdateTrailerLink_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `SetTowLink` | `CAutomobile` | `0x77f474` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTrailerLink` | `CVehicle` | `0x7b161c` | `0x32a4cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x775fb4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775fec` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f5bc` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVehicle::UpdateTrailerLink | CVehicle | DATA | Yes | Yes |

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
