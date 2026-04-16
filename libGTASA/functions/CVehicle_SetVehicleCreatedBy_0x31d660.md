# Function: `SetVehicleCreatedBy`

> **Qualified Name:** `CVehicle::SetVehicleCreatedBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d660` |
| **Signature** | `void SetVehicleCreatedBy(CVehicle * this, Int32 NewVehicleCreatedBy, bool DontAdd)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d660` .. `0x31d66f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d660
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetVehicleCreatedBy(CVehicle * this, Int32 NewVehicleCreatedBy, bool DontAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVehicleCreatedBy @ 0x7b5dd4 | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::SetVehicleCreatedBy(CVehicle *this,Int32 NewVehicleCreatedBy,bool DontAdd)

{
  SetVehicleCreatedBy(this,NewVehicleCreatedBy,DontAdd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d66c` | **CALL** | `` | `(ram, 0x7b5dd4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewVehicleCreatedBy | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| DontAdd | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewVehicleCreatedBy | typedef Int32 sdword | 1 |
| DontAdd | bool | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d660 | — |
| stmt_0 | StmtNode | call | 0x31d66c | 0 |
| expr_1 | ExprNode | None (ram, 0x7b5dd4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d66c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d66c | (ram, 0x7b5dd4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x7b5dd4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d66c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d660\n0x31d66c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d660 | 0x31d66c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d660\n0x31d66f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d660 | 0x31d66f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewVehicleCreatedBy | typedef Int32 sdword |
| parameter | DontAdd | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b5dd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVehicleCreatedBy["SetVehicleCreatedBy"]
    Load_caller["Load"]
    Load_caller --> SetVehicleCreatedBy
    TakeRemoteControlledCarFromPlayer_caller["TakeRemoteControlledCarFromPlayer"]
    TakeRemoteControlledCarFromPlayer_caller --> SetVehicleCreatedBy
    Update_caller["Update"]
    Update_caller --> SetVehicleCreatedBy
    ReleaseCarsInAttackWave_caller["ReleaseCarsInAttackWave"]
    ReleaseCarsInAttackWave_caller --> SetVehicleCreatedBy
    CleanUpThisVehicle_caller["CleanUpThisVehicle"]
    CleanUpThisVehicle_caller --> SetVehicleCreatedBy
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> SetVehicleCreatedBy
    Extract_caller["Extract"]
    Extract_caller --> SetVehicleCreatedBy
    DoStuffWhenPlayerVictorious_caller["DoStuffWhenPlayerVictorious"]
    DoStuffWhenPlayerVictorious_caller --> SetVehicleCreatedBy
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> SetVehicleCreatedBy
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> SetVehicleCreatedBy
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> SetVehicleCreatedBy
    EndGangWar_caller["EndGangWar"]
    EndGangWar_caller --> SetVehicleCreatedBy
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> SetVehicleCreatedBy
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    SetVehicleCreatedBy -->|"call"| SetVehicleCreatedBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CVehicle` | `0x6792fc` |
| `TakeRemoteControlledCarFromPlayer` | `CRemote` | `0x4ecab0` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `ReleaseCarsInAttackWave` | `CGangWars` | `0x4d0d1c` |
| `CleanUpThisVehicle` | `CTheScripts` | `0x51a2b0` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `Extract` | `CVehicleSaveStructure` | `0x676ba8` |
| `DoStuffWhenPlayerVictorious` | `CGangWars` | `0x4d09b4` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `EndGangWar` | `CGangWars` | `0x4d1dbc` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVehicleCreatedBy` | `CVehicle` | `0x7b5dd4` | `0x31d66c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0a2c` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0d84` | CGangWars::ReleaseCarsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1554` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1f54` | CGangWars::EndGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d37a0` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecb00` | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676c3c` | CVehicleSaveStructure::Extract | CVehicleSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6793a4` | CVehicle::Load | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fa44` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a310` | CTheScripts::CleanUpThisVehicle | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d11a0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d12fc` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6dd4` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f71c4` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7218` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbebc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512224` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicle::SetVehicleCreatedBy | CVehicle | DATA | Yes | Yes |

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
