# Function: `jpeg_mem_available`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67378c` |
| **Signature** | `long jpeg_mem_available(j_common_ptr cinfo, long min_bytes_needed, long max_bytes_needed, long already_allocated)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x67378c` .. `0x673793` |

## Function Metadata

**Comment:**

JMEMNOBS.C:68
DWARF DIE: caf808
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67378c
 * Signature: long jpeg_mem_available(j_common_ptr cinfo, long min_bytes_needed, long max_bytes_needed, long already_allocated)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: long | long
 */

/* JMEMNOBS.C:68
   DWARF DIE: caf808
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

long jpeg_mem_available(j_common_ptr cinfo,long min_bytes_needed,long max_bytes_needed,
                       long already_allocated)

{
  return max_bytes_needed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67378c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1 | `0x673790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | — | — | — |
| max_bytes_needed | (register, 0x4010, 8) | ? | — | 0 | 0 | 0 |
| min_bytes_needed | (register, 0x4008, 8) | ? | — | — | — | — |
| already_allocated | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| max_bytes_needed | long | 1 |
| min_bytes_needed | long | 1 |
| already_allocated | long | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67378c | — |
| stmt_0 | StmtNode | assignment | 0x67378c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | return | 0x673790 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67378c | (register, 0x4000, 8) = copy((register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8) | inferred |
| 1 | 0x673790 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67378c\n0x673790"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67378c | 0x673790 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67378c\n0x673793"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67378c | 0x673793 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | max_bytes_needed | long |
| parameter | min_bytes_needed | long |
| parameter | already_allocated | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_mem_available["jpeg_mem_available"]
    jpeg_mem_available_caller["jpeg_mem_available"]
    jpeg_mem_available_caller --> jpeg_mem_available
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_mem_available` | `—` | `0x32c1f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471a8` | — | — | DATA | No | Yes |
| `0x32c1fc` | jpeg_mem_available | — | COMPUTED_CALL | Yes | Yes |
| `0x87bd30` | — | — | INDIRECTION | No | Yes |
| `0x8de710` | — | — | DATA | No | Yes |
