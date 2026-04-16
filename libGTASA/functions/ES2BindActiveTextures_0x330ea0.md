# Function: `ES2BindActiveTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ea0` |
| **Signature** | `void ES2BindActiveTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ea0` .. `0x330eaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ea0
 * Signature: void ES2BindActiveTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ES2BindActiveTextures @ 0x365434 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ES2BindActiveTextures(void)

{
  ES2BindActiveTextures();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330eac` | **CALL** | `` | `(ram, 0x365434, 8)` | Direct function call |
| 1 | `0x330eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330ea0 | — |
| stmt_0 | StmtNode | call | 0x330eac | 0 |
| expr_1 | ExprNode | None (ram, 0x365434, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330eac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330eac | (ram, 0x365434, 8)() |  | (ram, 0x365434, 8) | inferred |
| 1 | 0x330eac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ea0\n0x330eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ea0 | 0x330eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ea0\n0x330eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ea0 | 0x330eaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x365434, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ES2BindActiveTextures["ES2BindActiveTextures"]
    RQ_Command_rqDrawIndexed_caller["RQ_Command_rqDrawIndexed"]
    RQ_Command_rqDrawIndexed_caller --> ES2BindActiveTextures
    RQ_Command_rqDrawNonIndexed_caller["RQ_Command_rqDrawNonIndexed"]
    RQ_Command_rqDrawNonIndexed_caller --> ES2BindActiveTextures
    ES2BindActiveTextures_callee["ES2BindActiveTextures"]
    ES2BindActiveTextures -->|"call"| ES2BindActiveTextures_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqDrawIndexed` | `—` | `0x360d54` |
| `RQ_Command_rqDrawNonIndexed` | `—` | `0x360fe8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ES2BindActiveTextures` | `—` | `0x365434` | `0x330eac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x360da0` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361020` | RQ_Command_rqDrawNonIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | ES2BindActiveTextures | — | DATA | Yes | Yes |
