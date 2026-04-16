# Function: `SetWidgetValue`

> **Qualified Name:** `CTouchInterface::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320720` |
| **Signature** | `void SetWidgetValue(WidgetIDs WidgetID, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320720` .. `0x32072f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320720
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetValue(WidgetIDs WidgetID, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWidgetValue @ 0x471320 | CTouchInterface
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: float | float
 */

void CTouchInterface::SetWidgetValue(WidgetIDs WidgetID,float fValue)

{
  SetWidgetValue(WidgetID,fValue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32072c` | **CALL** | `` | `(ram, 0x471320, 8), (register, 0x4000, 4), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32072c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fValue | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |
| fValue | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320720 | — |
| stmt_0 | StmtNode | call | 0x32072c | 0 |
| expr_1 | ExprNode | None (ram, 0x471320, 8), (register, 0x4000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32072c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32072c | (ram, 0x471320, 8)((register, 0x4000, 4), (register, 0x5000, 4)) |  | (ram, 0x471320, 8), (register, 0x4000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x32072c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320720\n0x32072c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320720 | 0x32072c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320720\n0x32072f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320720 | 0x32072f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471320, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetValue["SetWidgetValue"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetWidgetValue
    SetWidgetValue_callee["SetWidgetValue"]
    SetWidgetValue -->|"call"| SetWidgetValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWidgetValue` | `CTouchInterface` | `0x471320` | `0x32072c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50bec4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTouchInterface::SetWidgetValue | CTouchInterface | DATA | Yes | Yes |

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

