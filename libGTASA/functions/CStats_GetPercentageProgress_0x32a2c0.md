# Function: `GetPercentageProgress`

> **Qualified Name:** `CStats::GetPercentageProgress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a2c0` |
| **Signature** | `float GetPercentageProgress(void)` |
| **Return Type** | `float` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a2c0` .. `0x32a2cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a2c0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: float GetPercentageProgress(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPercentageProgress @ 0x5fbf94 | CStats
 * TYPE: float | float
 */

float CStats::GetPercentageProgress(void)

{
  float fVar1;
  
  fVar1 = GetPercentageProgress();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a2cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5fbf94, 8)` | Direct function call |
| 1 | `0x32a2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a2c0 | — |
| stmt_0 | StmtNode | call | 0x32a2cc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5fbf94, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a2cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a2cc | (register, 0x5000, 4) = (ram, 0x5fbf94, 8)() | (register, 0x5000, 4) | (ram, 0x5fbf94, 8) | inferred |
| 1 | 0x32a2cc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a2c0\n0x32a2cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a2c0 | 0x32a2cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a2c0\n0x32a2cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a2c0 | 0x32a2cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fbf94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetPercentageProgress["GetPercentageProgress"]
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> GetPercentageProgress
    DoProfileStats_caller["DoProfileStats"]
    DoProfileStats_caller --> GetPercentageProgress
    ReduceVehicleDamage_caller["ReduceVehicleDamage"]
    ReduceVehicleDamage_caller --> GetPercentageProgress
    FireFromCar_caller["FireFromCar"]
    FireFromCar_caller --> GetPercentageProgress
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> GetPercentageProgress
    Fire_caller["Fire"]
    Fire_caller --> GetPercentageProgress
    GetPercentageProgress_callee["GetPercentageProgress"]
    GetPercentageProgress -->|"call"| GetPercentageProgress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `DoProfileStats` | `—` | `0x46b330` |
| `ReduceVehicleDamage` | `CVehicle` | `0x7a7644` |
| `FireFromCar` | `CWeapon` | `0x8042d4` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `Fire` | `CWeapon` | `0x800c64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPercentageProgress` | `CStats` | `0x5fbf94` | `0x32a2cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b5a8` | DoProfileStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7694` | CVehicle::ReduceVehicleDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a78d4` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801314` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804378` | CWeapon::FireFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f88c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStats::GetPercentageProgress | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

