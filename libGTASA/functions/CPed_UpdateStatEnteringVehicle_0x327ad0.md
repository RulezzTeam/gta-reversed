# Function: `UpdateStatEnteringVehicle`

> **Qualified Name:** `CPed::UpdateStatEnteringVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327ad0` |
| **Signature** | `void UpdateStatEnteringVehicle(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327ad0` .. `0x327adf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327ad0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void UpdateStatEnteringVehicle(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatEnteringVehicle @ 0x69ecfc | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::UpdateStatEnteringVehicle(CPed *this)

{
  UpdateStatEnteringVehicle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327adc` | **CALL** | `` | `(ram, 0x69ecfc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327ad0 | — |
| stmt_0 | StmtNode | call | 0x327adc | 0 |
| expr_1 | ExprNode | None (ram, 0x69ecfc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327adc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327adc | (ram, 0x69ecfc, 8)((register, 0x4000, 8)) |  | (ram, 0x69ecfc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327adc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ad0\n0x327adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327ad0 | 0x327adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ad0\n0x327adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327ad0 | 0x327adf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69ecfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatEnteringVehicle["UpdateStatEnteringVehicle"]
    SetUpDriverAndPassengersForVehicle_caller["SetUpDriverAndPassengersForVehicle"]
    SetUpDriverAndPassengersForVehicle_caller --> UpdateStatEnteringVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> UpdateStatEnteringVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> UpdateStatEnteringVehicle
    UpdateStatEnteringVehicle_callee["UpdateStatEnteringVehicle"]
    UpdateStatEnteringVehicle -->|"call"| UpdateStatEnteringVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatEnteringVehicle` | `CPed` | `0x69ecfc` | `0x327adc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4afa1c` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710c94` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711440` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPed::UpdateStatEnteringVehicle | CPed | DATA | Yes | Yes |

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
