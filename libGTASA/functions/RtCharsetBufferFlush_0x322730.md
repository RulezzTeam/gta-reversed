# Function: `RtCharsetBufferFlush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322730` |
| **Signature** | `RwBool RtCharsetBufferFlush(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322730` .. `0x32273f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322730
 * Signature: RwBool RtCharsetBufferFlush(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtCharsetBufferFlush @ 0x38a1b4 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool RtCharsetBufferFlush(void)

{
  RwBool RVar1;
  
  RVar1 = RtCharsetBufferFlush();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32273c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38a1b4, 8)` | Direct function call |
| 1 | `0x32273c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322730 | — |
| stmt_0 | StmtNode | call | 0x32273c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38a1b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32273c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32273c | (register, 0x4000, 4) = (ram, 0x38a1b4, 8)() | (register, 0x4000, 4) | (ram, 0x38a1b4, 8) | inferred |
| 1 | 0x32273c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322730\n0x32273c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322730 | 0x32273c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322730\n0x32273f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322730 | 0x32273f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38a1b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtCharsetBufferFlush["RtCharsetBufferFlush"]
    RtCharsetSetColors_caller["RtCharsetSetColors"]
    RtCharsetSetColors_caller --> RtCharsetBufferFlush
    RtCharsetDestroy_caller["RtCharsetDestroy"]
    RtCharsetDestroy_caller --> RtCharsetBufferFlush
    RtCharsetCreate_caller["RtCharsetCreate"]
    RtCharsetCreate_caller --> RtCharsetBufferFlush
    RtCharsetBufferFlush_callee["RtCharsetBufferFlush"]
    RtCharsetBufferFlush -->|"call"| RtCharsetBufferFlush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtCharsetSetColors` | `—` | `0x38aa94` |
| `RtCharsetDestroy` | `—` | `0x38ac08` |
| `RtCharsetCreate` | `—` | `0x38ac78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtCharsetBufferFlush` | `—` | `0x38a1b4` | `0x32273c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38aadc` | RtCharsetSetColors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ac38` | RtCharsetDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ace4` | RtCharsetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RtCharsetBufferFlush | — | DATA | Yes | Yes |
