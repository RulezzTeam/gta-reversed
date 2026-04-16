# Function: `RenderTagForPC`

> **Qualified Name:** `CTagManager::RenderTagForPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330dd0` |
| **Signature** | `void RenderTagForPC(RpAtomic * pAtomic)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330dd0` .. `0x330ddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330dd0
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void RenderTagForPC(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderTagForPC @ 0x531300 | CTagManager
 * TYPE: RpAtomic * | RpAtomic
 */

void CTagManager::RenderTagForPC(RpAtomic *pAtomic)

{
  RenderTagForPC(pAtomic);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330ddc` | **CALL** | `` | `(ram, 0x531300, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330dd0 | — |
| stmt_0 | StmtNode | call | 0x330ddc | 0 |
| expr_1 | ExprNode | None (ram, 0x531300, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330ddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330ddc | (ram, 0x531300, 8)((register, 0x4000, 8)) |  | (ram, 0x531300, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330ddc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330dd0\n0x330ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330dd0 | 0x330ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330dd0\n0x330ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330dd0 | 0x330ddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x531300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderTagForPC["RenderTagForPC"]
    Render_caller["Render"]
    Render_caller --> RenderTagForPC
    RenderTagForPC_callee["RenderTagForPC"]
    RenderTagForPC -->|"call"| RenderTagForPC_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CEntity` | `0x5ccf24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderTagForPC` | `CTagManager` | `0x531300` | `0x330ddc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ccf78` | CEntity::Render | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::RenderTagForPC | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

