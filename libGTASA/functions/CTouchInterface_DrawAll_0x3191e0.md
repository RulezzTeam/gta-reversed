# Function: `DrawAll`

> **Qualified Name:** `CTouchInterface::DrawAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3191e0` |
| **Signature** | `void DrawAll(bool bAfterFade)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3191e0` .. `0x3191ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3191e0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DrawAll(bool bAfterFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawAll @ 0x46fb00 | CTouchInterface
 * TYPE: bool | bool
 */

void CTouchInterface::DrawAll(bool bAfterFade)

{
  DrawAll(bAfterFade);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3191ec` | **CALL** | `` | `(ram, 0x46fb00, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3191ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAfterFade | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAfterFade | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3191e0 | — |
| stmt_0 | StmtNode | call | 0x3191ec | 0 |
| expr_1 | ExprNode | None (ram, 0x46fb00, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3191ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3191ec | (ram, 0x46fb00, 8)((register, 0x4000, 1)) |  | (ram, 0x46fb00, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3191ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191e0\n0x3191ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3191e0 | 0x3191ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191e0\n0x3191ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3191e0 | 0x3191ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAfterFade | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46fb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAll["DrawAll"]
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> DrawAll
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> DrawAll
    DrawAll_callee["DrawAll"]
    DrawAll -->|"call"| DrawAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render2dStuff` | `—` | `0x5d8994` |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawAll` | `CTouchInterface` | `0x46fb00` | `0x3191ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8a34` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fb44` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTouchInterface::DrawAll | CTouchInterface | DATA | Yes | Yes |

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

