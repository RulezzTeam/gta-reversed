# Function: `RenderBottomFromHeight`

> **Qualified Name:** `CClouds::RenderBottomFromHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3274e0` |
| **Signature** | `void RenderBottomFromHeight(CClouds * this)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3274e0` .. `0x3274ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3274e0
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void RenderBottomFromHeight(CClouds * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderBottomFromHeight @ 0x7c3e80 | CClouds
 * TYPE: CClouds * | CClouds
 */

void __thiscall CClouds::RenderBottomFromHeight(CClouds *this)

{
  RenderBottomFromHeight(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3274ec` | **CALL** | `` | `(ram, 0x7c3e80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3274ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClouds * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3274e0 | — |
| stmt_0 | StmtNode | call | 0x3274ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7c3e80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3274ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3274ec | (ram, 0x7c3e80, 8)((register, 0x4000, 8)) |  | (ram, 0x7c3e80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3274ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274e0\n0x3274ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3274e0 | 0x3274ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274e0\n0x3274ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3274e0 | 0x3274ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClouds * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c3e80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBottomFromHeight["RenderBottomFromHeight"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderBottomFromHeight
    RenderBottomFromHeight_callee["RenderBottomFromHeight"]
    RenderBottomFromHeight -->|"call"| RenderBottomFromHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderBottomFromHeight` | `CClouds` | `0x7c3e80` | `0x3274ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8838` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CClouds::RenderBottomFromHeight | CClouds | DATA | Yes | Yes |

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

