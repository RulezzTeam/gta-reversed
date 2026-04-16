# Function: `StalacTiteAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321ce0` |
| **Signature** | `void * StalacTiteAlloc(RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321ce0` .. `0x321cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321ce0
 * Signature: void * StalacTiteAlloc(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StalacTiteAlloc @ 0x377f44 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void * StalacTiteAlloc(RwUInt32 size)

{
  void *pvVar1;
  
  pvVar1 = StalacTiteAlloc(size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321cec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x377f44, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x321cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321ce0 | — |
| stmt_0 | StmtNode | call | 0x321cec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x377f44, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x321cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321cec | (register, 0x4000, 8) = (ram, 0x377f44, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x377f44, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x321cec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321ce0\n0x321cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321ce0 | 0x321cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321ce0\n0x321cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321ce0 | 0x321cef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x377f44, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StalacTiteAlloc["StalacTiteAlloc"]
    _rxChaseDependencies_caller["_rxChaseDependencies"]
    _rxChaseDependencies_caller --> StalacTiteAlloc
    StalacTiteAlloc_callee["StalacTiteAlloc"]
    StalacTiteAlloc -->|"call"| StalacTiteAlloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxChaseDependencies` | `—` | `0x37a540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StalacTiteAlloc` | `—` | `0x377f44` | `0x321cec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37a5f0` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37a600` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ab34` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37afcc` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | StalacTiteAlloc | — | DATA | Yes | Yes |
