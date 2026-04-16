# Function: `png_gamma_correct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320540` |
| **Signature** | `png_uint_16 png_gamma_correct(png_structrp png_ptr, uint value, png_fixed_point gamma_val)` |
| **Return Type** | `typedef png_uint_16 word` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320540` .. `0x32054f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320540
 * Signature: png_uint_16 png_gamma_correct(png_structrp png_ptr, uint value, png_fixed_point gamma_val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_gamma_correct @ 0x38f1dc | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

png_uint_16 png_gamma_correct(png_structrp png_ptr,uint value,png_fixed_point gamma_val)

{
  png_uint_16 pVar1;
  
  pVar1 = png_gamma_correct(png_ptr,value,gamma_val);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32054c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x38f1dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32054c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32054c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| gamma_val | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pVar1 | (register, 0x4000, 2) | ? | — | 11 | 23 | 12 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | uint | 1 |
| gamma_val | typedef png_fixed_point png_int_32 | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320540 | — |
| stmt_0 | StmtNode | call | 0x32054c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x38f1dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32054c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32054c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32054c | (register, 0x4000, 2) = (ram, 0x38f1dc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 2) | (ram, 0x38f1dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32054c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32054c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320540\n0x32054c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320540 | 0x32054c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320540\n0x32054f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320540 | 0x32054f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | uint |
| parameter | gamma_val | typedef png_fixed_point png_int_32 |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38f1dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_gamma_correct["png_gamma_correct"]
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_gamma_correct
    png_gamma_correct_callee["png_gamma_correct"]
    png_gamma_correct -->|"call"| png_gamma_correct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_init_read_transformations` | `—` | `0x39a2dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_gamma_correct` | `—` | `0x38f1dc` | `0x32054c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39a9f0` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39aa08` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39aa60` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39aa74` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39aa88` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39aaa0` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39aab4` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39aac8` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_gamma_correct | — | DATA | Yes | Yes |
