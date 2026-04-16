# Function: `VisualizeAll`

> **Qualified Name:** `CTouchInterface::VisualizeAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328d10` |
| **Signature** | `void VisualizeAll(bool bShowDisabled)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328d10` .. `0x328d1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328d10
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void VisualizeAll(bool bShowDisabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VisualizeAll @ 0x46fc04 | CTouchInterface
 * TYPE: bool | bool
 */

void CTouchInterface::VisualizeAll(bool bShowDisabled)

{
  VisualizeAll(bShowDisabled);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328d1c` | **CALL** | `` | `(ram, 0x46fc04, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x328d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bShowDisabled | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bShowDisabled | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328d10 | — |
| stmt_0 | StmtNode | call | 0x328d1c | 0 |
| expr_1 | ExprNode | None (ram, 0x46fc04, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x328d1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328d1c | (ram, 0x46fc04, 8)((register, 0x4000, 1)) |  | (ram, 0x46fc04, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x328d1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d10\n0x328d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328d10 | 0x328d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d10\n0x328d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328d10 | 0x328d1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bShowDisabled | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46fc04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VisualizeAll["VisualizeAll"]
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> VisualizeAll
    VisualizeAll_callee["VisualizeAll"]
    VisualizeAll -->|"call"| VisualizeAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VisualizeAll` | `CTouchInterface` | `0x46fc04` | `0x328d1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61fb3c` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTouchInterface::VisualizeAll | CTouchInterface | DATA | Yes | Yes |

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

