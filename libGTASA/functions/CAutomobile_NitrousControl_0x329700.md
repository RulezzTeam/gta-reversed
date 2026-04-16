# Function: `NitrousControl`

> **Qualified Name:** `CAutomobile::NitrousControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329700` |
| **Signature** | `void NitrousControl(CAutomobile * this, int8 nGiveBoosts)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329700` .. `0x32970f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329700
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void NitrousControl(CAutomobile * this, int8 nGiveBoosts)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NitrousControl @ 0x777034 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::NitrousControl(CAutomobile *this,int8 nGiveBoosts)

{
  NitrousControl(this,nGiveBoosts);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32970c` | **CALL** | `` | `(ram, 0x777034, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32970c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nGiveBoosts | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| nGiveBoosts | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329700 | — |
| stmt_0 | StmtNode | call | 0x32970c | 0 |
| expr_1 | ExprNode | None (ram, 0x777034, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32970c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32970c | (ram, 0x777034, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x777034, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32970c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329700\n0x32970c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329700 | 0x32970c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329700\n0x32970f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329700 | 0x32970f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | nGiveBoosts | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x777034, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NitrousControl["NitrousControl"]
    SetVehicleUpgradeFlags_caller["SetVehicleUpgradeFlags"]
    SetVehicleUpgradeFlags_caller --> NitrousControl
    ClearVehicleUpgradeFlags_caller["ClearVehicleUpgradeFlags"]
    ClearVehicleUpgradeFlags_caller --> NitrousControl
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> NitrousControl
    NitrousControl_callee["NitrousControl"]
    NitrousControl -->|"call"| NitrousControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVehicleUpgradeFlags` | `CVehicle` | `0x7b01e8` |
| `ClearVehicleUpgradeFlags` | `CVehicle` | `0x7b0b08` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NitrousControl` | `CAutomobile` | `0x777034` | `0x32970c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b02d8` | CVehicle::SetVehicleUpgradeFlags | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0b98` | CVehicle::ClearVehicleUpgradeFlags | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b9ac` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAutomobile::NitrousControl | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
