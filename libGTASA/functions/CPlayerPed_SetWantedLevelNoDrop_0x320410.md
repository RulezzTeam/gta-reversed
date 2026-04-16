# Function: `SetWantedLevelNoDrop`

> **Qualified Name:** `CPlayerPed::SetWantedLevelNoDrop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320410` |
| **Signature** | `void SetWantedLevelNoDrop(CPlayerPed * this, Int32 NewLevel)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320410` .. `0x32041f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320410
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void SetWantedLevelNoDrop(CPlayerPed * this, Int32 NewLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWantedLevelNoDrop @ 0x6c76e8 | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::SetWantedLevelNoDrop(CPlayerPed *this,Int32 NewLevel)

{
  SetWantedLevelNoDrop(this,NewLevel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32041c` | **CALL** | `` | `(ram, 0x6c76e8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32041c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewLevel | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewLevel | typedef Int32 sdword | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320410 | — |
| stmt_0 | StmtNode | call | 0x32041c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c76e8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32041c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32041c | (ram, 0x6c76e8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6c76e8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32041c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320410\n0x32041c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320410 | 0x32041c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320410\n0x32041f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320410 | 0x32041f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewLevel | typedef Int32 sdword |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c76e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWantedLevelNoDrop["SetWantedLevelNoDrop"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> SetWantedLevelNoDrop
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> SetWantedLevelNoDrop
    LookForCarAlarms_caller["LookForCarAlarms"]
    LookForCarAlarms_caller --> SetWantedLevelNoDrop
    ScanForCrimes_caller["ScanForCrimes"]
    ScanForCrimes_caller --> SetWantedLevelNoDrop
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> SetWantedLevelNoDrop
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> SetWantedLevelNoDrop
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> SetWantedLevelNoDrop
    LookForStolenCopCars_caller["LookForStolenCopCars"]
    LookForStolenCopCars_caller --> SetWantedLevelNoDrop
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> SetWantedLevelNoDrop
    Update_caller["Update"]
    Update_caller --> SetWantedLevelNoDrop
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    SetWantedLevelNoDrop -->|"call"| SetWantedLevelNoDrop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `ScanForStuff` | `CTaskComplexWanderCop` | `0x73a614` |
| `LookForCarAlarms` | `CTaskComplexWanderCop` | `0x73a75c` |
| `ScanForCrimes` | `CAutomobile` | `0x779188` |
| `VehicleDamage` | `CBike` | `0x782288` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `ReportCrime` | `CCrime` | `0x5c9e00` |
| `LookForStolenCopCars` | `CTaskComplexWanderCop` | `0x73a850` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `Update` | `CCullZones` | `0x7f3b98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x6c76e8` | `0x32041c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9fec` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a754` | CTaskComplexWanderCop::ScanForStuff | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771c94` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782470` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7eb4` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a84c` | CTaskComplexWanderCop::LookForCarAlarms | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a8ac` | CTaskComplexWanderCop::LookForStolenCopCars | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779290` | CAutomobile::ScanForCrimes | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3c38` | CCullZones::Update | CCullZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f699c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPlayerPed::SetWantedLevelNoDrop | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
