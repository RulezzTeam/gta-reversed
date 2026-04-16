# Function: `GangWarGoingOn`

> **Qualified Name:** `CGangWars::GangWarGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3209e0` |
| **Signature** | `bool GangWarGoingOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3209e0` .. `0x3209ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3209e0
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool GangWarGoingOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GangWarGoingOn @ 0x4d3cc8 | CGangWars
 * TYPE: bool | bool
 */

bool CGangWars::GangWarGoingOn(void)

{
  bool bVar1;
  
  bVar1 = GangWarGoingOn();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d3cc8, 8)` | Direct function call |
| 1 | `0x3209ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209e0 | — |
| stmt_0 | StmtNode | call | 0x3209ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4d3cc8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ec | (register, 0x4000, 1) = (ram, 0x4d3cc8, 8)() | (register, 0x4000, 1) | (ram, 0x4d3cc8, 8) | inferred |
| 1 | 0x3209ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209e0\n0x3209ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209e0 | 0x3209ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209e0\n0x3209ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3209e0 | 0x3209ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3cc8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GangWarGoingOn["GangWarGoingOn"]
    Update_caller["Update"]
    Update_caller --> GangWarGoingOn
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> GangWarGoingOn
    GangWarGoingOn_callee["GangWarGoingOn"]
    GangWarGoingOn -->|"call"| GangWarGoingOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GangWarGoingOn` | `CGangWars` | `0x4d3cc8` | `0x3209ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dbb74` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502aa4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CGangWars::GangWarGoingOn | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

