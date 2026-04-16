# Function: `png_gamma_significant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38f0b8` |
| **Signature** | `int png_gamma_significant(png_fixed_point gamma_val)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x38f0b8` .. `0x38f0d3` |

## Function Metadata

**Comment:**

png.c:3515
DWARF DIE: 16b99a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38f0b8
 * Signature: int png_gamma_significant(png_fixed_point gamma_val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* png.c:3515
   DWARF DIE: 16b99a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_gamma_significant(png_fixed_point gamma_val)

{
  return (int)(10000 < gamma_val - 95000U);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38f0c0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x17318, 4)` | Integer subtraction |
| 1 | `0x38f0cc` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x2710, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 2 | `0x38f0d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x38f0d0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4f00, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| gamma_val | (register, 0x4000, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gamma_val | typedef png_fixed_point png_int_32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| gamma_val | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38f0b8 | — |
| stmt_0 | StmtNode | assignment | 0x38f0c0 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x17318, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38f0cc | 1 |
| expr_3 | ExprNode | (unique, 0x4f00, 1) (const, 0x2710, 4), (unique, 0x23d00, 4) | — | — |
| stmt_4 | StmtNode | return | 0x38f0d0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38f0d0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x4f00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38f0c0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x17318, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x17318, 4) | exact |
| 1 | 0x38f0cc | (unique, 0x4f00, 1) = int_less((const, 0x2710, 4), (unique, 0x23d00, 4)) | (unique, 0x4f00, 1) | (const, 0x2710, 4), (unique, 0x23d00, 4) | inferred |
| 2 | 0x38f0d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x38f0d0 | (register, 0x4000, 4) = int_zext((unique, 0x4f00, 1)) | (register, 0x4000, 4) | (unique, 0x4f00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38f0b8\n0x38f0d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38f0b8 | 0x38f0d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38f0b8\n0x38f0d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38f0b8 | 0x38f0d3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gamma_val | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_gamma_significant["png_gamma_significant"]
    png_gamma_significant_caller["png_gamma_significant"]
    png_gamma_significant_caller --> png_gamma_significant
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_gamma_significant` | `—` | `0x31cf40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f850` | — | — | DATA | No | Yes |
| `0x31cf4c` | png_gamma_significant | — | COMPUTED_CALL | Yes | Yes |
| `0x869d00` | — | — | INDIRECTION | No | Yes |
| `0x893e20` | — | — | DATA | No | Yes |
