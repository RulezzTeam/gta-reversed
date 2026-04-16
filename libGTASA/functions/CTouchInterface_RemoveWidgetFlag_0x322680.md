# Function: `RemoveWidgetFlag`

> **Qualified Name:** `CTouchInterface::RemoveWidgetFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322680` |
| **Signature** | `void RemoveWidgetFlag(WidgetIDs WidgetID, int nFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322680` .. `0x32268f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322680
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void RemoveWidgetFlag(WidgetIDs WidgetID, int nFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveWidgetFlag @ 0x471700 | CTouchInterface
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 */

void CTouchInterface::RemoveWidgetFlag(WidgetIDs WidgetID,int nFlag)

{
  RemoveWidgetFlag(WidgetID,nFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32268c` | **CALL** | `` | `(ram, 0x471700, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32268c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nFlag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFlag | int | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322680 | — |
| stmt_0 | StmtNode | call | 0x32268c | 0 |
| expr_1 | ExprNode | None (ram, 0x471700, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32268c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32268c | (ram, 0x471700, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x471700, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32268c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322680\n0x32268c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322680 | 0x32268c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322680\n0x32268f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322680 | 0x32268f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFlag | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWidgetFlag["RemoveWidgetFlag"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> RemoveWidgetFlag
    RemoveWidgetFlag_callee["RemoveWidgetFlag"]
    RemoveWidgetFlag -->|"call"| RemoveWidgetFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveWidgetFlag` | `CTouchInterface` | `0x471700` | `0x32268c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50ca70` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTouchInterface::RemoveWidgetFlag | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

