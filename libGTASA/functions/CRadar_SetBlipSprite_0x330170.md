# Function: `SetBlipSprite`

> **Qualified Name:** `CRadar::SetBlipSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330170` |
| **Signature** | `void SetBlipSprite(int32 nIndex, int32 BlipSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330170` .. `0x33017f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330170
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetBlipSprite(int32 nIndex, int32 BlipSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBlipSprite @ 0x627e1c | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CRadar::SetBlipSprite(int32 nIndex,int32 BlipSprite)

{
  SetBlipSprite(nIndex,BlipSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33017c` | **CALL** | `` | `(ram, 0x627e1c, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x33017c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| BlipSprite | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| BlipSprite | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330170 | — |
| stmt_0 | StmtNode | call | 0x33017c | 0 |
| expr_1 | ExprNode | None (ram, 0x627e1c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33017c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33017c | (ram, 0x627e1c, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x627e1c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x33017c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330170\n0x33017c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330170 | 0x33017c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330170\n0x33017f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330170 | 0x33017f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | BlipSprite | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627e1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBlipSprite["SetBlipSprite"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> SetBlipSprite
    PlaceRedMarker_caller["PlaceRedMarker"]
    PlaceRedMarker_caller --> SetBlipSprite
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> SetBlipSprite
    StartDefensiveGangWar_caller["StartDefensiveGangWar"]
    StartDefensiveGangWar_caller --> SetBlipSprite
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> SetBlipSprite
    SetBlipSprite_callee["SetBlipSprite"]
    SetBlipSprite -->|"call"| SetBlipSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `PlaceRedMarker` | `—` | `0x4688a0` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `StartDefensiveGangWar` | `CGangWars` | `0x4d056c` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBlipSprite` | `CRadar` | `0x627e1c` | `0x33017c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0730` | CGangWars::StartDefensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468990` | PlaceRedMarker | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d234` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ef24` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510784` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CRadar::SetBlipSprite | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

