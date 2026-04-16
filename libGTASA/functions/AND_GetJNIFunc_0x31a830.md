# Function: `AND_GetJNIFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a830` |
| **Signature** | `void * AND_GetJNIFunc(void)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a830` .. `0x31a83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a830
 * Signature: void * AND_GetJNIFunc(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AND_GetJNIFunc @ 0x432678 | (global)
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * AND_GetJNIFunc(void)

{
  void *pvVar1;
  
  pvVar1 = AND_GetJNIFunc();
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a83c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x432678, 8)` | Direct function call |
| 1 | `0x31a83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a830 | — |
| stmt_0 | StmtNode | call | 0x31a83c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x432678, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a83c | (register, 0x4000, 8) = (ram, 0x432678, 8)() | (register, 0x4000, 8) | (ram, 0x432678, 8) | inferred |
| 1 | 0x31a83c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a830\n0x31a83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a830 | 0x31a83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a830\n0x31a83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a830 | 0x31a83f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x432678, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_GetJNIFunc["AND_GetJNIFunc"]
    OS_ApplicationPreinit_caller["OS_ApplicationPreinit"]
    OS_ApplicationPreinit_caller --> AND_GetJNIFunc
    AND_GetJNIFunc_callee["AND_GetJNIFunc"]
    AND_GetJNIFunc -->|"call"| AND_GetJNIFunc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationPreinit` | `—` | `0x442008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AND_GetJNIFunc` | `—` | `0x432678` | `0x31a83c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44202c` | OS_ApplicationPreinit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | AND_GetJNIFunc | — | DATA | Yes | Yes |
