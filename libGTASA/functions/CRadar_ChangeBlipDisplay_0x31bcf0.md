# Function: `ChangeBlipDisplay`

> **Qualified Name:** `CRadar::ChangeBlipDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bcf0` |
| **Signature** | `void ChangeBlipDisplay(int32 nIndex, eBlipDisplay DispFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bcf0` .. `0x31bcff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bcf0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ChangeBlipDisplay(int32 nIndex, eBlipDisplay DispFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChangeBlipDisplay @ 0x627dd4 | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eBlipDisplay | eBlipDisplay
 */

void CRadar::ChangeBlipDisplay(int32 nIndex,eBlipDisplay DispFlag)

{
  ChangeBlipDisplay(nIndex,DispFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bcfc` | **CALL** | `` | `(ram, 0x627dd4, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31bcfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| DispFlag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| DispFlag | eBlipDisplay | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bcf0 | — |
| stmt_0 | StmtNode | call | 0x31bcfc | 0 |
| expr_1 | ExprNode | None (ram, 0x627dd4, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bcfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bcfc | (ram, 0x627dd4, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x627dd4, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31bcfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bcf0\n0x31bcfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bcf0 | 0x31bcfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bcf0\n0x31bcff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bcf0 | 0x31bcff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | DispFlag | eBlipDisplay |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627dd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeBlipDisplay["ChangeBlipDisplay"]
    Update_caller["Update"]
    Update_caller --> ChangeBlipDisplay
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> ChangeBlipDisplay
    ChangeBlipDisplay_callee["ChangeBlipDisplay"]
    ChangeBlipDisplay -->|"call"| ChangeBlipDisplay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChangeBlipDisplay` | `CRadar` | `0x627dd4` | `0x31bcfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d1d34` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e34c` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CRadar::ChangeBlipDisplay | CRadar | DATA | Yes | Yes |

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

