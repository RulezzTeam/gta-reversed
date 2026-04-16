# Function: `bad_fullread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ea3e0` |
| **Signature** | `ssize_t bad_fullread(mpg123_handle * mh, uchar * data, ssize_t count)` |
| **Return Type** | `typedef ssize_t __kernel_ssize_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3ea3e0` .. `0x3ea3f7` |

## Function Metadata

**Comment:**

readers.c:791
DWARF DIE: 1f900f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ea3e0
 * Signature: ssize_t bad_fullread(mpg123_handle * mh, uchar * data, ssize_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 */

/* readers.c:791
   DWARF DIE: 1f900f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ssize_t bad_fullread(mpg123_handle *mh,uchar *data,ssize_t count)

{
  mh->err = 0x18;
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ea3ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x3ea3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x18, 4)` | Store value to memory address |
| 2 | `0x3ea3f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ea3f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| count | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| data | uchar * | 1 |
| count | typedef ssize_t __kernel_ssize_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ea3e0 | — |
| stmt_0 | StmtNode | assignment | 0x3ea3ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3ea3f0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ea3f0 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_6 | StmtNode | return | 0x3ea3f4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ea3ec | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x3ea3f0 | *((unique, 0xe300, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x18, 4) | exact |
| 2 | 0x3ea3f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 3 | 0x3ea3f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea3e0\n0x3ea3f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ea3e0 | 0x3ea3f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea3e0\n0x3ea3f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ea3e0 | 0x3ea3f7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | data | uchar * |
| parameter | count | typedef ssize_t __kernel_ssize_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d728` | — | — | DATA | No | Yes |
| `0x86bfe8` | — | — | INDIRECTION | No | Yes |
| `0x89cb38` | — | — | DATA | No | Yes |
