# Function: `SetSliderRange`

> **Qualified Name:** `CTouchInterface::SetSliderRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ca70` |
| **Signature** | `void SetSliderRange(WidgetIDs WidgetID, float fValue0, float fValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ca70` .. `0x32ca7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ca70
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetSliderRange(WidgetIDs WidgetID, float fValue0, float fValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSliderRange @ 0x47165c | CTouchInterface
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: float | float
 */

void CTouchInterface::SetSliderRange(WidgetIDs WidgetID,float fValue0,float fValue1)

{
  SetSliderRange(WidgetID,fValue0,fValue1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ca7c` | **CALL** | `` | `(ram, 0x47165c, 8), (register, 0x4000, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32ca7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ca70 | — |
| stmt_0 | StmtNode | call | 0x32ca7c | 0 |
| expr_1 | ExprNode | None (ram, 0x47165c, 8), (register, 0x4000, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ca7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ca7c | (ram, 0x47165c, 8)((register, 0x4000, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x47165c, 8), (register, 0x4000, 4), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32ca7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca70\n0x32ca7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ca70 | 0x32ca7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca70\n0x32ca7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ca70 | 0x32ca7f | 4 |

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
| call_arg | callee: (ram, 0x47165c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSliderRange["SetSliderRange"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetSliderRange
    SetSliderRange_callee["SetSliderRange"]
    SetSliderRange -->|"call"| SetSliderRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSliderRange` | `CTouchInterface` | `0x47165c` | `0x32ca7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50ca30` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTouchInterface::SetSliderRange | CTouchInterface | DATA | Yes | Yes |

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

