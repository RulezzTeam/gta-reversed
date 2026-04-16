# Function: `abort`

> **Qualified Name:** `<EXTERNAL>::abort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319990` |
| **Signature** | `void abort(void)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 4 |
| **Body Range** | `0x319990` .. `0x31999f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319990
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void abort(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: abort @ 0xe3e038 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31999c` | **CALL** | `` | `(ram, 0xe3e038, 8)` | Direct function call |
| 1 | `0x31999c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319990 | — |
| stmt_0 | StmtNode | call | 0x31999c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e038, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31999c | 1 |
| expr_3 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31999c | (ram, 0xe3e038, 8)() |  | (ram, 0xe3e038, 8) | inferred |
| 1 | 0x31999c | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319990\n0x31999c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319990 | 0x31999c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319990\n0x31999f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319990 | 0x31999f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e038, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    abort["abort"]
    png_longjmp_caller["png_longjmp"]
    png_longjmp_caller --> abort
    png_safe_error_caller["png_safe_error"]
    png_safe_error_caller --> abort
    abort_callee["abort"]
    abort -->|"call"| abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_longjmp` | `—` | `0x391370` |
| `png_safe_error` | `—` | `0x3913b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `abort` | `<EXTERNAL>` | `0xe3e038` | `0x31999c` | No | Yes | abort |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x391390` | png_longjmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391490` | png_safe_error | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::abort | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

