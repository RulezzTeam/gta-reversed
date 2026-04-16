# Function: `RemoveWeaponWhenEnteringVehicle`

> **Qualified Name:** `CPed::RemoveWeaponWhenEnteringVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e790` |
| **Signature** | `void RemoveWeaponWhenEnteringVehicle(CPed * this, int32 nVehicleType)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e790` .. `0x32e79f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e790
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveWeaponWhenEnteringVehicle(CPed * this, int32 nVehicleType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveWeaponWhenEnteringVehicle @ 0x69ba8c | CPed
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::RemoveWeaponWhenEnteringVehicle(CPed *this,int32 nVehicleType)

{
  RemoveWeaponWhenEnteringVehicle(this,nVehicleType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e79c` | **CALL** | `` | `(ram, 0x69ba8c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32e79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nVehicleType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| nVehicleType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e790 | — |
| stmt_0 | StmtNode | call | 0x32e79c | 0 |
| expr_1 | ExprNode | None (ram, 0x69ba8c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e79c | (ram, 0x69ba8c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x69ba8c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32e79c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e790\n0x32e79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e790 | 0x32e79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e790\n0x32e79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e790 | 0x32e79f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | nVehicleType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69ba8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWeaponWhenEnteringVehicle["RemoveWeaponWhenEnteringVehicle"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> RemoveWeaponWhenEnteringVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveWeaponWhenEnteringVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveWeaponWhenEnteringVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveWeaponWhenEnteringVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveWeaponWhenEnteringVehicle
    RemoveWeaponWhenEnteringVehicle_callee["RemoveWeaponWhenEnteringVehicle"]
    RemoveWeaponWhenEnteringVehicle -->|"call"| RemoveWeaponWhenEnteringVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `ProcessPed` | `CTaskSimpleCarGetIn` | `0x70fb54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x69ba8c` | `0x32e79c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70fb80` | CTaskSimpleCarGetIn::ProcessPed | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710d14` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71154c` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ad20` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528a34` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPed::RemoveWeaponWhenEnteringVehicle | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
