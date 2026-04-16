# Function: `ProcessShaderCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319980` |
| **Signature** | `void ProcessShaderCache(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319980` .. `0x31998f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319980
 * Signature: void ProcessShaderCache(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessShaderCache @ 0x468158 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProcessShaderCache(void)

{
  ProcessShaderCache();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31998c` | **CALL** | `` | `(ram, 0x468158, 8)` | Direct function call |
| 1 | `0x31998c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319980 | — |
| stmt_0 | StmtNode | call | 0x31998c | 0 |
| expr_1 | ExprNode | None (ram, 0x468158, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31998c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31998c | (ram, 0x468158, 8)() |  | (ram, 0x468158, 8) | inferred |
| 1 | 0x31998c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319980\n0x31998c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319980 | 0x31998c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319980\n0x31998f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319980 | 0x31998f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x468158, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessShaderCache["ProcessShaderCache"]
    InitialiseGame_caller["InitialiseGame"]
    InitialiseGame_caller --> ProcessShaderCache
    ProcessShaderCache_callee["ProcessShaderCache"]
    ProcessShaderCache -->|"call"| ProcessShaderCache_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseGame` | `—` | `0x5d93f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessShaderCache` | `—` | `0x468158` | `0x31998c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d93fc` | InitialiseGame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | ProcessShaderCache | — | DATA | Yes | Yes |
