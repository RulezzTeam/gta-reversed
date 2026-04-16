# Function: `zcfree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b684c` |
| **Signature** | `void zcfree(voidpf opaque, voidpf ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3b684c` .. `0x3b6853` |

## Function Metadata

**Comment:**

zutil.c:217
DWARF DIE: 19a9d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b684c
 * Signature: void zcfree(voidpf opaque, voidpf ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef voidpf void * | typedef voidpf void
 */

/* zutil.c:217
   DWARF DIE: 19a9d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void zcfree(voidpf opaque,voidpf ptr)

{
  free(ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6850` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3b6850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| opaque | (register, 0x4000, 8) | ? | — | — | — | — |
| ptr | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| opaque | typedef voidpf void * | 1 |
| ptr | typedef voidpf void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b684c | — |
| stmt_0 | StmtNode | call | 0x3b6850 | 0 |
| expr_1 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3b6850 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6850 | (ram, 0x32dd10, 8)((register, 0x4008, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3b6850 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b684c\n0x3b6850"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b684c | 0x3b6850 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b684c\n0x3b6853"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b684c | 0x3b6853 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | opaque | typedef voidpf void * |
| parameter | ptr | typedef voidpf void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    zcfree["zcfree"]
    deflateInit2__caller["deflateInit2_"]
    deflateInit2__caller --> zcfree
    free_callee["free"]
    zcfree -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateInit2_` | `—` | `0x3ae1ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3b6850` | No | Yes | free |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951570` | — | — | DATA | No | Yes |
| `0x86aba0` | — | — | INDIRECTION | No | Yes |
| `0x897930` | — | — | DATA | No | Yes |
| `0x3b3850` | inflateInit2_ | — | DATA | No | Yes |
| `0x3ae260` | deflateInit2_ | — | DATA | No | Yes |
| `0x3ae42c` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae444` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae45c` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae474` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x3ae480` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
