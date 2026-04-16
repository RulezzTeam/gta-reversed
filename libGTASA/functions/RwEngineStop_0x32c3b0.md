# Function: `RwEngineStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c3b0` |
| **Signature** | `RwBool RwEngineStop(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c3b0` .. `0x32c3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c3b0
 * Signature: RwBool RwEngineStop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineStop @ 0x36ed28 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool RwEngineStop(void)

{
  RwBool RVar1;
  
  RVar1 = RwEngineStop();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c3bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36ed28, 8)` | Direct function call |
| 1 | `0x32c3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32c3b0 | — |
| stmt_0 | StmtNode | call | 0x32c3bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36ed28, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c3bc | (register, 0x4000, 4) = (ram, 0x36ed28, 8)() | (register, 0x4000, 4) | (ram, 0x36ed28, 8) | inferred |
| 1 | 0x32c3bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3b0\n0x32c3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c3b0 | 0x32c3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3b0\n0x32c3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c3b0 | 0x32c3bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36ed28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineStop["RwEngineStop"]
    RsEventHandler_caller["RsEventHandler"]
    RsEventHandler_caller --> RwEngineStop
    RsRwTerminate_caller["RsRwTerminate"]
    RsRwTerminate_caller --> RwEngineStop
    RwEngineStop_callee["RwEngineStop"]
    RwEngineStop -->|"call"| RwEngineStop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsEventHandler` | `—` | `0x6d49a4` |
| `RsRwTerminate` | `—` | `0x6d4ab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineStop` | `—` | `0x36ed28` | `0x32c3bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4abc` | RsRwTerminate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4a24` | RsEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwEngineStop | — | DATA | Yes | Yes |
