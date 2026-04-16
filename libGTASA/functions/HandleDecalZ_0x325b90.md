# Function: `HandleDecalZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325b90` |
| **Signature** | `void HandleDecalZ(RwUInt16 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325b90` .. `0x325b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325b90
 * Signature: void HandleDecalZ(RwUInt16 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleDecalZ @ 0x341ae0 | (global)
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 */

void HandleDecalZ(RwUInt16 flags)

{
  HandleDecalZ(flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325b9c` | **CALL** | `` | `(ram, 0x341ae0, 8), (register, 0x4000, 2)` | Direct function call |
| 1 | `0x325b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef RwUInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325b90 | — |
| stmt_0 | StmtNode | call | 0x325b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x341ae0, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | return | 0x325b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325b9c | (ram, 0x341ae0, 8)((register, 0x4000, 2)) |  | (ram, 0x341ae0, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x325b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b90\n0x325b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325b90 | 0x325b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b90\n0x325b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325b90 | 0x325b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef RwUInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x341ae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleDecalZ["HandleDecalZ"]
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> HandleDecalZ
    HandleDecalZ_callee["HandleDecalZ"]
    HandleDecalZ -->|"call"| HandleDecalZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleTextureEnhancements` | `—` | `0x341688` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandleDecalZ` | `—` | `0x341ae0` | `0x325b9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3418ec` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3417e8` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | HandleDecalZ | — | DATA | Yes | Yes |
