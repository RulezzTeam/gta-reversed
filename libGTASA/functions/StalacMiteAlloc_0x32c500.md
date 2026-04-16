# Function: `StalacMiteAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c500` |
| **Signature** | `void * StalacMiteAlloc(RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c500` .. `0x32c50f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c500
 * Signature: void * StalacMiteAlloc(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StalacMiteAlloc @ 0x377fa8 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 */

void * StalacMiteAlloc(RwUInt32 size)

{
  void *pvVar1;
  
  pvVar1 = StalacMiteAlloc(size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c50c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x377fa8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c50c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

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
| block_0 | BlockNode | B0 | 0x32c500 | — |
| stmt_0 | StmtNode | call | 0x32c50c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x377fa8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c50c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c50c | (register, 0x4000, 8) = (ram, 0x377fa8, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x377fa8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c50c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c500\n0x32c50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c500 | 0x32c50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c500\n0x32c50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c500 | 0x32c50f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x377fa8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StalacMiteAlloc["StalacMiteAlloc"]
    _rxChaseDependencies_caller["_rxChaseDependencies"]
    _rxChaseDependencies_caller --> StalacMiteAlloc
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    StalacMiteAlloc -->|"call"| StalacMiteAlloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxChaseDependencies` | `—` | `0x37a540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StalacMiteAlloc` | `—` | `0x377fa8` | `0x32c50c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37afd8` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b008` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b070` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b0c8` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b0e8` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b108` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b128` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b288` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | StalacMiteAlloc | — | DATA | Yes | Yes |
