# Function: `emu_ArraysReset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35022c` |
| **Signature** | `void emu_ArraysReset(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x35022c` .. `0x35023f` |

## Function Metadata

**Comment:**

ImplArrays.cpp:333
DWARF DIE: 56a33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35022c
 * Signature: void emu_ArraysReset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplArrays.cpp:333
   DWARF DIE: 56a33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ArraysReset(void)

{
                    /* Begin: inline void Reset(ArrayState * this) */
  memset(&staticState,0,0xe0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35023c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x35023c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x35023c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x35022c | — |
| stmt_0 | StmtNode | call | 0x35023c | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x35023c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35023c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35023c | (ram, 0x31fff0, 8)((unique, 0x10000009, 8), (const, 0x0, 4), (const, 0xe0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x35023c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x35023c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35022c\n0x35023c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35022c | 0x35023c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35022c\n0x35023f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35022c | 0x35023f | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysReset["emu_ArraysReset"]
    emu_ArraysReset_caller["emu_ArraysReset"]
    emu_ArraysReset_caller --> emu_ArraysReset
    memset_callee["memset"]
    emu_ArraysReset -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysReset` | `—` | `0x320e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35023c` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417c0` | — | — | DATA | No | Yes |
| `0x320e2c` | emu_ArraysReset | — | COMPUTED_CALL | Yes | Yes |
| `0x8677a0` | — | — | INDIRECTION | No | Yes |
| `0x88aad8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_ArraysReset | — | DATA | Yes | Yes |
