# Function: `_rwResourcesPurge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e720` |
| **Signature** | `void _rwResourcesPurge(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e720` .. `0x32e72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e720
 * Signature: void _rwResourcesPurge(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwResourcesPurge @ 0x3802bc | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rwResourcesPurge(void)

{
  _rwResourcesPurge();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e72c` | **CALL** | `` | `(ram, 0x3802bc, 8)` | Direct function call |
| 1 | `0x32e72c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e720 | — |
| stmt_0 | StmtNode | call | 0x32e72c | 0 |
| expr_1 | ExprNode | None (ram, 0x3802bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e72c | (ram, 0x3802bc, 8)() |  | (ram, 0x3802bc, 8) | inferred |
| 1 | 0x32e72c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e720\n0x32e72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e720 | 0x32e72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e720\n0x32e72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e720 | 0x32e72f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3802bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwResourcesPurge["_rwResourcesPurge"]
    RwRasterShowRaster_caller["RwRasterShowRaster"]
    RwRasterShowRaster_caller --> _rwResourcesPurge
    _rwResourcesPurge_callee["_rwResourcesPurge"]
    _rwResourcesPurge -->|"call"| _rwResourcesPurge_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterShowRaster` | `—` | `0x372d4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwResourcesPurge` | `—` | `0x3802bc` | `0x32e72c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x372d78` | RwRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwResourcesPurge | — | DATA | Yes | Yes |
