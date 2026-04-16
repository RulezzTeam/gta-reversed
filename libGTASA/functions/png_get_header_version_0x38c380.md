# Function: `png_get_header_version`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c380` |
| **Signature** | `png_const_charp png_get_header_version(png_const_structrp png_ptr)` |
| **Return Type** | `typedef png_const_charp char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x38c380` .. `0x38c38b` |

## Function Metadata

**Comment:**

png.c:858
DWARF DIE: 168c4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c380
 * Signature: png_const_charp png_get_header_version(png_const_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* png.c:858
   DWARF DIE: 168c4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_const_charp png_get_header_version(png_const_structrp png_ptr)

{
  return " libpng version 1.6.34 - September 29, 2017\n\n";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c384` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x815465, 8)` | Direct copy/assignment of a value |
| 1 | `0x38c388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c380 | — |
| stmt_0 | StmtNode | assignment | 0x38c384 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x815465, 8) | — | — |
| stmt_2 | StmtNode | return | 0x38c388 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c384 | (register, 0x4000, 8) = copy((const, 0x815465, 8)) | (register, 0x4000, 8) | (const, 0x815465, 8) | inferred |
| 1 | 0x38c388 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38c380\n0x38c388"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c380 | 0x38c388 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38c380\n0x38c38b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c380 | 0x38c38b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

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
| `0x869c08` | — | — | INDIRECTION | No | Yes |
| `0x893a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x815000` | — | png_get_header_version | — | DATA | Yes | Yes |
