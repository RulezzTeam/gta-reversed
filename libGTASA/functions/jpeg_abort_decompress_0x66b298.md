# Function: `jpeg_abort_decompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b298` |
| **Signature** | `void jpeg_abort_decompress(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x66b298` .. `0x66b29b` |

## Function Metadata

**Comment:**

Jdapimin.c:103
DWARF DIE: c6f603
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b298
 * Signature: void jpeg_abort_decompress(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_abort @ 0x66918c | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* Jdapimin.c:103
   DWARF DIE: c6f603
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jpeg_abort_decompress(j_decompress_ptr cinfo)

{
  jpeg_abort((j_common_ptr)cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3200cc` | **CALL** | `` | `(ram, 0x66918c, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x3200cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3200cc` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3200c0 | — |
| stmt_0 | StmtNode | call | 0x3200cc | 0 |
| expr_1 | ExprNode | None (ram, 0x66918c, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3200cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3200cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3200cc | (ram, 0x66918c, 8)((unique, 0x10000009, 8)) |  | (ram, 0x66918c, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x3200cc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3200cc | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200c0\n0x66b298"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3200c0 | 0x66b298 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66b298\n0x66b29b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b298 | 0x66b29b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66918c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_abort_decompress["jpeg_abort_decompress"]
    jpeg_abort_callee["jpeg_abort"]
    jpeg_abort_decompress -->|"call"| jpeg_abort_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_abort` | `—` | `0x66918c` | `0x3200cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ba18` | — | — | INDIRECTION | No | Yes |
| `0x8dd9b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3200c0` | jpeg_abort | jpeg_abort_decompress | — | UNCONDITIONAL_JUMP | No | Yes |
