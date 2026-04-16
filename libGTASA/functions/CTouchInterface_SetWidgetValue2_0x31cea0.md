# Function: `SetWidgetValue2`

> **Qualified Name:** `CTouchInterface::SetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cea0` |
| **Signature** | `void SetWidgetValue2(WidgetIDs WidgetID, float fValue0, float fValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cea0` .. `0x31ceaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cea0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetValue2(WidgetIDs WidgetID, float fValue0, float fValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWidgetValue2 @ 0x47139c | CTouchInterface
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: float | float
 */

void CTouchInterface::SetWidgetValue2(WidgetIDs WidgetID,float fValue0,float fValue1)

{
  SetWidgetValue2(WidgetID,fValue0,fValue1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ceac` | **CALL** | `` | `(ram, 0x47139c, 8), (register, 0x4000, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31ceac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fValue1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fValue0 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |
| fValue1 | float | 1 |
| fValue0 | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cea0 | — |
| stmt_0 | StmtNode | call | 0x31ceac | 0 |
| expr_1 | ExprNode | None (ram, 0x47139c, 8), (register, 0x4000, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ceac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ceac | (ram, 0x47139c, 8)((register, 0x4000, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x47139c, 8), (register, 0x4000, 4), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31ceac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cea0\n0x31ceac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cea0 | 0x31ceac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cea0\n0x31ceaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cea0 | 0x31ceaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |
| parameter | fValue1 | float |
| parameter | fValue0 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47139c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetValue2["SetWidgetValue2"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetWidgetValue2
    SetWidgetValue2_callee["SetWidgetValue2"]
    SetWidgetValue2 -->|"call"| SetWidgetValue2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWidgetValue2` | `CTouchInterface` | `0x47139c` | `0x31ceac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d118` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTouchInterface::SetWidgetValue2 | CTouchInterface | DATA | Yes | Yes |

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

