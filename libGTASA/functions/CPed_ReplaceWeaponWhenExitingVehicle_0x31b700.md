# Function: `ReplaceWeaponWhenExitingVehicle`

> **Qualified Name:** `CPed::ReplaceWeaponWhenExitingVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b700` |
| **Signature** | `void ReplaceWeaponWhenExitingVehicle(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b700` .. `0x31b70f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b700
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ReplaceWeaponWhenExitingVehicle(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReplaceWeaponWhenExitingVehicle @ 0x69bbc4 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::ReplaceWeaponWhenExitingVehicle(CPed *this)

{
  ReplaceWeaponWhenExitingVehicle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b70c` | **CALL** | `` | `(ram, 0x69bbc4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b70c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b700 | — |
| stmt_0 | StmtNode | call | 0x31b70c | 0 |
| expr_1 | ExprNode | None (ram, 0x69bbc4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b70c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b70c | (ram, 0x69bbc4, 8)((register, 0x4000, 8)) |  | (ram, 0x69bbc4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b70c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b700\n0x31b70c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b700 | 0x31b70c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b700\n0x31b70f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b700 | 0x31b70f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69bbc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReplaceWeaponWhenExitingVehicle["ReplaceWeaponWhenExitingVehicle"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ReplaceWeaponWhenExitingVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ReplaceWeaponWhenExitingVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ReplaceWeaponWhenExitingVehicle
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ReplaceWeaponWhenExitingVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ReplaceWeaponWhenExitingVehicle
    ReplaceWeaponWhenExitingVehicle_callee["ReplaceWeaponWhenExitingVehicle"]
    ReplaceWeaponWhenExitingVehicle -->|"call"| ReplaceWeaponWhenExitingVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `MakeAbortable` | `CTaskSimpleJetPack` | `0x74aba8` |
| `ProcessPed` | `CTaskSimpleCarGetOut` | `0x71178c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x69bbc4` | `0x31b70c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x710ff4` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7118a8` | CTaskSimpleCarGetOut::ProcessPed | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713ab4` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ac58` | CTaskSimpleJetPack::MakeAbortable | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74acdc` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPed::ReplaceWeaponWhenExitingVehicle | CPed | DATA | Yes | Yes |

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
