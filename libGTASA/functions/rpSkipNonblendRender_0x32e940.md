# Function: `_rpSkipNonblendRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e940` |
| **Signature** | `void _rpSkipNonblendRender(bool doSkip)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e940` .. `0x32e94f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e940
 * Signature: void _rpSkipNonblendRender(bool doSkip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkipNonblendRender @ 0x3cd6bc | (global)
 * TYPE: bool | bool
 */

void _rpSkipNonblendRender(bool doSkip)

{
  _rpSkipNonblendRender(doSkip);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e94c` | **CALL** | `` | `(ram, 0x3cd6bc, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32e94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| doSkip | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| doSkip | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e940 | — |
| stmt_0 | StmtNode | call | 0x32e94c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cd6bc, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32e94c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e94c | (ram, 0x3cd6bc, 8)((register, 0x4000, 1)) |  | (ram, 0x3cd6bc, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32e94c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e940\n0x32e94c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e940 | 0x32e94c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e940\n0x32e94f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e940 | 0x32e94f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | doSkip | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cd6bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpSkipNonblendRender["_rpSkipNonblendRender"]
    RenderFadingEntities_caller["RenderFadingEntities"]
    RenderFadingEntities_caller --> _rpSkipNonblendRender
    _rpSkipNonblendRender_callee["_rpSkipNonblendRender"]
    _rpSkipNonblendRender -->|"call"| _rpSkipNonblendRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingEntities` | `CVisibilityPlugins` | `0x7fc284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkipNonblendRender` | `—` | `0x3cd6bc` | `0x32e94c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fc2b0` | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc2ec` | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc318` | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rpSkipNonblendRender | — | DATA | Yes | Yes |
