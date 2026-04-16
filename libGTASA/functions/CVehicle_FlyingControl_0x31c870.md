# Function: `FlyingControl`

> **Qualified Name:** `CVehicle::FlyingControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c870` |
| **Signature** | `void FlyingControl(CVehicle * this, eFlightModel nType, float fYawControl, float fPitchControl, float fRollControl, float fThrottleControl)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c870` .. `0x31c87f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c870
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FlyingControl(CVehicle * this, eFlightModel nType, float fYawControl, float fPitchControl, float fRollControl, float fThrottleControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlyingControl @ 0x7a96c4 | CVehicle
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: eFlightModel | eFlightModel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CVehicle::FlyingControl
          (CVehicle *this,eFlightModel nType,float fYawControl,float fPitchControl,
          float fRollControl,float fThrottleControl)

{
  FlyingControl(this,nType,fYawControl,fPitchControl,fRollControl,fThrottleControl);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c87c` | **CALL** | `` | `(ram, 0x7a96c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31c87c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fThrottleControl | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fYawControl | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fRollControl | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| fPitchControl | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fThrottleControl | float | 1 |
| this | CVehicle * | 1 |
| fYawControl | float | 1 |
| nType | eFlightModel | 1 |
| fRollControl | float | 1 |
| fPitchControl | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c870 | — |
| stmt_0 | StmtNode | call | 0x31c87c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a96c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c87c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c87c | (ram, 0x7a96c4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x7a96c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31c87c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c870\n0x31c87c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c870 | 0x31c87c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c870\n0x31c87f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c870 | 0x31c87f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fThrottleControl | float |
| parameter | this | CVehicle * |
| parameter | fYawControl | float |
| parameter | nType | eFlightModel |
| parameter | fRollControl | float |
| parameter | fPitchControl | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a96c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlyingControl["FlyingControl"]
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> FlyingControl
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> FlyingControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FlyingControl
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> FlyingControl
    FlyingControl_callee["FlyingControl"]
    FlyingControl -->|"call"| FlyingControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |
| `ProcessFlyingCarStuff` | `CAutomobile` | `0x772964` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlyingControl` | `CVehicle` | `0x7a96c4` | `0x31c87c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78e468` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794c24` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a914` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aa08` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7729e4` | CAutomobile::ProcessFlyingCarStuff | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicle::FlyingControl | CVehicle | DATA | Yes | Yes |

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
