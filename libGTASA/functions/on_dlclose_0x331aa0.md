# Function: `__on_dlclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331aa0` |
| **Signature** | `undefined __on_dlclose(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x331aa0` .. `0x331aab` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331aa0
 * Signature: undefined __on_dlclose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_finalize @ 0x330740 | <EXTERNAL>
 */

void __on_dlclose(void)

{
  __cxa_finalize(&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331aa8` | **CALL** | `` | `(ram, 0x330740, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x331aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x331aa8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331aa0 | — |
| stmt_0 | StmtNode | call | 0x331aa8 | 0 |
| expr_1 | ExprNode | None (ram, 0x330740, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x331aa8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x331aa8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331aa8 | (ram, 0x330740, 8)((unique, 0x10000009, 8)) |  | (ram, 0x330740, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x331aa8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x331aa8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331aa0\n0x331aa8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331aa0 | 0x331aa8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331aa0\n0x331aab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331aa0 | 0x331aab | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330740, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __on_dlclose["__on_dlclose"]
    __cxa_finalize_callee["__cxa_finalize"]
    __on_dlclose -->|"call"| __cxa_finalize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_finalize` | `<EXTERNAL>` | `0x330740` | `0x331aa8` | No | Yes | __cxa_finalize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x250` | — | — | DATA | No | Yes |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x100018` | — | — | DATA | No | Yes |
| `0x921e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x952000` | — | __on_dlclose | — | DATA | Yes | Yes |
