# Function: `RenderEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321a10` |
| **Signature** | `void RenderEnd(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321a10` .. `0x321a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321a10
 * Signature: void RenderEnd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderEnd @ 0x536e20 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RenderEnd(void)

{
  RenderEnd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321a1c` | **CALL** | `` | `(ram, 0x536e20, 8)` | Direct function call |
| 1 | `0x321a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321a10 | — |
| stmt_0 | StmtNode | call | 0x321a1c | 0 |
| expr_1 | ExprNode | None (ram, 0x536e20, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321a1c | (ram, 0x536e20, 8)() |  | (ram, 0x536e20, 8) | inferred |
| 1 | 0x321a1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a10\n0x321a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321a10 | 0x321a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a10\n0x321a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321a10 | 0x321a1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536e20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderEnd["RenderEnd"]
    Render_caller["Render"]
    Render_caller --> RenderEnd
    RenderEnd_callee["RenderEnd"]
    RenderEnd -->|"call"| RenderEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `BreakObject_c` | `0x63adc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderEnd` | `—` | `0x536e20` | `0x321a1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63ae44` | BreakObject_c::Render | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ae64` | BreakObject_c::Render | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63af8c` | BreakObject_c::Render | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RenderEnd | — | DATA | Yes | Yes |
