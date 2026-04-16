# Function: `RenderStoredShadows`

> **Qualified Name:** `CShadows::RenderStoredShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3227c0` |
| **Signature** | `void RenderStoredShadows(bool renderAdditive)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3227c0` .. `0x3227cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3227c0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RenderStoredShadows(bool renderAdditive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderStoredShadows @ 0x7def10 | CShadows
 * TYPE: bool | bool
 */

void CShadows::RenderStoredShadows(bool renderAdditive)

{
  RenderStoredShadows(renderAdditive);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3227cc` | **CALL** | `` | `(ram, 0x7def10, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3227cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| renderAdditive | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| renderAdditive | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3227c0 | — |
| stmt_0 | StmtNode | call | 0x3227cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7def10, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3227cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3227cc | (ram, 0x7def10, 8)((register, 0x4000, 1)) |  | (ram, 0x7def10, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3227cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3227c0\n0x3227cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3227c0 | 0x3227cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3227c0\n0x3227cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3227c0 | 0x3227cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | renderAdditive | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7def10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderStoredShadows["RenderStoredShadows"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderStoredShadows
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RenderStoredShadows
    RenderStoredShadows_callee["RenderStoredShadows"]
    RenderStoredShadows -->|"call"| RenderStoredShadows_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderStoredShadows` | `CShadows` | `0x7def10` | `0x3227cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d84d0` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d84d8` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d87b4` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8800` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CShadows::RenderStoredShadows | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

