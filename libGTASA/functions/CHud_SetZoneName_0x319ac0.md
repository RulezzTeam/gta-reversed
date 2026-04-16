# Function: `SetZoneName`

> **Qualified Name:** `CHud::SetZoneName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ac0` |
| **Signature** | `void SetZoneName(GxtChar * pZoneName, bool8 forced)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ac0` .. `0x319acf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ac0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetZoneName(GxtChar * pZoneName, bool8 forced)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetZoneName @ 0x61c3a4 | CHud
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: GxtChar * | GxtChar
 */

void CHud::SetZoneName(GxtChar *pZoneName,bool8 forced)

{
  SetZoneName(pZoneName,forced);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319acc` | **CALL** | `` | `(ram, 0x61c3a4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x319acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| forced | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pZoneName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forced | typedef bool8 uchar | 1 |
| pZoneName | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319ac0 | — |
| stmt_0 | StmtNode | call | 0x319acc | 0 |
| expr_1 | ExprNode | None (ram, 0x61c3a4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x319acc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319acc | (ram, 0x61c3a4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x61c3a4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x319acc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ac0\n0x319acc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ac0 | 0x319acc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ac0\n0x319acf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ac0 | 0x319acf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forced | typedef bool8 uchar |
| parameter | pZoneName | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c3a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetZoneName["SetZoneName"]
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> SetZoneName
    Process_caller["Process"]
    Process_caller --> SetZoneName
    Display_caller["Display"]
    Display_caller --> SetZoneName
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> SetZoneName
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> SetZoneName
    SetZoneName_callee["SetZoneName"]
    SetZoneName -->|"call"| SetZoneName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |
| `Process` | `CPlaceName` | `0x604a40` |
| `Display` | `CPlaceName` | `0x604b78` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetZoneName` | `CHud` | `0x61c3a4` | `0x319acc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467aac` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cad64` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604b64` | CPlaceName::Process | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604b94` | CPlaceName::Display | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b4ac` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CHud::SetZoneName | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

