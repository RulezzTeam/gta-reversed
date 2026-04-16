# Function: `GetWidgetValue2`

> **Qualified Name:** `CTouchInterface::GetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328610` |
| **Signature** | `void GetWidgetValue2(WidgetIDs WidgetID, float * pfValue0, float * pfValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328610` .. `0x32861f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328610
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void GetWidgetValue2(WidgetIDs WidgetID, float * pfValue0, float * pfValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWidgetValue2 @ 0x471284 | CTouchInterface
 * TYPE: float * | float
 * TYPE: WidgetIDs | WidgetIDs
 */

void CTouchInterface::GetWidgetValue2(WidgetIDs WidgetID,float *pfValue0,float *pfValue1)

{
  GetWidgetValue2(WidgetID,pfValue0,pfValue1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32861c` | **CALL** | `` | `(ram, 0x471284, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32861c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfValue0 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pfValue1 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pfValue0 | float * | 1 |
| WidgetID | WidgetIDs | 1 |
| pfValue1 | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328610 | — |
| stmt_0 | StmtNode | call | 0x32861c | 0 |
| expr_1 | ExprNode | None (ram, 0x471284, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32861c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32861c | (ram, 0x471284, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x471284, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32861c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328610\n0x32861c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328610 | 0x32861c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328610\n0x32861f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328610 | 0x32861f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pfValue0 | float * |
| parameter | WidgetID | WidgetIDs |
| parameter | pfValue1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471284, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWidgetValue2["GetWidgetValue2"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetWidgetValue2
    GetWidgetValue2_callee["GetWidgetValue2"]
    GetWidgetValue2 -->|"call"| GetWidgetValue2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWidgetValue2` | `CTouchInterface` | `0x471284` | `0x32861c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c944` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTouchInterface::GetWidgetValue2 | CTouchInterface | DATA | Yes | Yes |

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

