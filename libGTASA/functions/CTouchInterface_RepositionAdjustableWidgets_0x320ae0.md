# Function: `RepositionAdjustableWidgets`

> **Qualified Name:** `CTouchInterface::RepositionAdjustableWidgets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320ae0` |
| **Signature** | `void RepositionAdjustableWidgets(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320ae0` .. `0x320aef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320ae0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void RepositionAdjustableWidgets(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RepositionAdjustableWidgets @ 0x46f1f8 | CTouchInterface
 */

void CTouchInterface::RepositionAdjustableWidgets(void)

{
  RepositionAdjustableWidgets();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320aec` | **CALL** | `` | `(ram, 0x46f1f8, 8)` | Direct function call |
| 1 | `0x320aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320ae0 | — |
| stmt_0 | StmtNode | call | 0x320aec | 0 |
| expr_1 | ExprNode | None (ram, 0x46f1f8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320aec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320aec | (ram, 0x46f1f8, 8)() |  | (ram, 0x46f1f8, 8) | inferred |
| 1 | 0x320aec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ae0\n0x320aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ae0 | 0x320aec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ae0\n0x320aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320ae0 | 0x320aef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46f1f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RepositionAdjustableWidgets["RepositionAdjustableWidgets"]
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> RepositionAdjustableWidgets
    RepositionAdjustableWidgets_callee["RepositionAdjustableWidgets"]
    RepositionAdjustableWidgets -->|"call"| RepositionAdjustableWidgets_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RepositionAdjustableWidgets` | `CTouchInterface` | `0x46f1f8` | `0x320aec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440224` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTouchInterface::RepositionAdjustableWidgets | CTouchInterface | DATA | Yes | Yes |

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

