# Function: `RenderSkyPolys`

> **Qualified Name:** `CClouds::RenderSkyPolys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320830` |
| **Signature** | `void RenderSkyPolys(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320830` .. `0x32083f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320830
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void RenderSkyPolys(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderSkyPolys @ 0x7c37fc | CClouds
 */

void CClouds::RenderSkyPolys(void)

{
  RenderSkyPolys();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32083c` | **CALL** | `` | `(ram, 0x7c37fc, 8)` | Direct function call |
| 1 | `0x32083c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320830 | — |
| stmt_0 | StmtNode | call | 0x32083c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c37fc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32083c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32083c | (ram, 0x7c37fc, 8)() |  | (ram, 0x7c37fc, 8) | inferred |
| 1 | 0x32083c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320830\n0x32083c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320830 | 0x32083c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320830\n0x32083f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320830 | 0x32083f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c37fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderSkyPolys["RenderSkyPolys"]
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> RenderSkyPolys
    RenderSkyPolys_callee["RenderSkyPolys"]
    RenderSkyPolys -->|"call"| RenderSkyPolys_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` | `0x32083c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7e80` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CClouds::RenderSkyPolys | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

