# Function: `RemoveDriver`

> **Qualified Name:** `CVehicle::RemoveDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326220` |
| **Signature** | `void RemoveDriver(CVehicle * this, bool bDontTurnOffEngine)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326220` .. `0x32622f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326220
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemoveDriver(CVehicle * this, bool bDontTurnOffEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveDriver @ 0x7a842c | CVehicle
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::RemoveDriver(CVehicle *this,bool bDontTurnOffEngine)

{
  RemoveDriver(this,bDontTurnOffEngine);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32622c` | **CALL** | `` | `(ram, 0x7a842c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32622c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDontTurnOffEngine | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontTurnOffEngine | bool | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326220 | — |
| stmt_0 | StmtNode | call | 0x32622c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a842c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32622c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32622c | (ram, 0x7a842c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7a842c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32622c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326220\n0x32622c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326220 | 0x32622c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326220\n0x32622f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326220 | 0x32622f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontTurnOffEngine | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a842c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveDriver["RemoveDriver"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveDriver
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> RemoveDriver
    RemoveThisPed_caller["RemoveThisPed"]
    RemoveThisPed_caller --> RemoveDriver
    RemoveDriver_callee["RemoveDriver"]
    RemoveDriver -->|"call"| RemoveDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `CreateSubTask` | `CTaskComplexShuffleSeats` | `0x708084` |
| `RemoveThisPed` | `CTheScripts` | `0x519eb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveDriver` | `CVehicle` | `0x7a842c` | `0x32622c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x519efc` | CTheScripts::RemoveThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710eb0` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7139c0` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708188` | CTaskComplexShuffleSeats::CreateSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicle::RemoveDriver | CVehicle | DATA | Yes | Yes |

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
