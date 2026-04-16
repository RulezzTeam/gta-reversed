# Function: `SetWidgetValue3`

> **Qualified Name:** `CTouchInterface::SetWidgetValue3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325650` |
| **Signature** | `void SetWidgetValue3(WidgetIDs WidgetID, float fValue0, float fValue1, float fValue2)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325650` .. `0x32565f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325650
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetValue3(WidgetIDs WidgetID, float fValue0, float fValue1, float fValue2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWidgetValue3 @ 0x471420 | CTouchInterface
 * TYPE: float | float
 * TYPE: WidgetIDs | WidgetIDs
 */

void CTouchInterface::SetWidgetValue3(WidgetIDs WidgetID,float fValue0,float fValue1,float fValue2)

{
  SetWidgetValue3(WidgetID,fValue0,fValue1,fValue2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32565c` | **CALL** | `` | `(ram, 0x471420, 8), (register, 0x4000, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32565c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fValue0 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fValue2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| fValue1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue0 | float | 1 |
| WidgetID | WidgetIDs | 1 |
| fValue2 | float | 1 |
| fValue1 | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325650 | — |
| stmt_0 | StmtNode | call | 0x32565c | 0 |
| expr_1 | ExprNode | None (ram, 0x471420, 8), (register, 0x4000, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32565c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32565c | (ram, 0x471420, 8)((register, 0x4000, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x471420, 8), (register, 0x4000, 4), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32565c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325650\n0x32565c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325650 | 0x32565c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325650\n0x32565f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325650 | 0x32565f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fValue0 | float |
| parameter | WidgetID | WidgetIDs |
| parameter | fValue2 | float |
| parameter | fValue1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetValue3["SetWidgetValue3"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetWidgetValue3
    SetWidgetValue3_callee["SetWidgetValue3"]
    SetWidgetValue3 -->|"call"| SetWidgetValue3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWidgetValue3` | `CTouchInterface` | `0x471420` | `0x32565c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d008` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTouchInterface::SetWidgetValue3 | CTouchInterface | DATA | Yes | Yes |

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

