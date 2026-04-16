# Function: `mpg123_supported_decoders`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1cb4` |
| **Signature** | `char * * mpg123_supported_decoders(void)` |
| **Return Type** | `char * *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3e1cb4` .. `0x3e1cbf` |

## Function Metadata

**Comment:**

optimize.c:955
DWARF DIE: 1f70d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1cb4
 * Signature: char * * mpg123_supported_decoders(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* optimize.c:955
   DWARF DIE: 1f70d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char ** mpg123_supported_decoders(void)

{
  return mpg123_decoder_list;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1cb8` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x95c120, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e1cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1cb4 | — |
| stmt_0 | StmtNode | assignment | 0x3e1cb8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x95c120, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3e1cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1cb8 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x95c120, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x95c120, 8) | inferred |
| 1 | 0x3e1cbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1cb4\n0x3e1cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1cb4 | 0x3e1cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1cb4\n0x3e1cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1cb4 | 0x3e1cbf | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bdb0` | — | — | INDIRECTION | No | Yes |
| `0x89c120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95c000` | — | mpg123_supported_decoders | — | DATA | Yes | Yes |
