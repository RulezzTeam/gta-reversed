# Function: `png_format_number`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a050` |
| **Signature** | `png_charp png_format_number(png_const_charp start, png_charp end, int format, png_alloc_size_t number)` |
| **Return Type** | `typedef png_charp char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a050` .. `0x32a05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a050
 * Signature: png_charp png_format_number(png_const_charp start, png_charp end, int format, png_alloc_size_t number)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_format_number @ 0x3904f0 | (global)
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: int | int
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

png_charp png_format_number(png_const_charp start,png_charp end,int format,png_alloc_size_t number)

{
  png_charp pcVar1;
  
  pcVar1 = png_format_number(start,end,format,number);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a05c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3904f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| start | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| end | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| format | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| number | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| start | typedef png_const_charp char * | 1 |
| end | typedef png_charp char * | 1 |
| format | int | 1 |
| number | typedef png_alloc_size_t png_size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | typedef png_charp char * | (register, 0x4000, 8) |
| start | typedef png_const_charp char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a050 | — |
| stmt_0 | StmtNode | call | 0x32a05c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3904f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a05c | (register, 0x4000, 8) = (ram, 0x3904f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x3904f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a05c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a050\n0x32a05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a050 | 0x32a05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a050\n0x32a05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a050 | 0x32a05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | start | typedef png_const_charp char * |
| parameter | end | typedef png_charp char * |
| parameter | format | int |
| parameter | number | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3904f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_format_number["png_format_number"]
    png_icc_profile_error_caller["png_icc_profile_error"]
    png_icc_profile_error_caller --> png_format_number
    png_convert_to_rfc1123_buffer_caller["png_convert_to_rfc1123_buffer"]
    png_convert_to_rfc1123_buffer_caller --> png_format_number
    png_format_number_callee["png_format_number"]
    png_format_number -->|"call"| png_format_number_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_icc_profile_error` | `—` | `0x38d664` |
| `png_convert_to_rfc1123_buffer` | `—` | `0x38c0e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_format_number` | `—` | `0x3904f0` | `0x32a05c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38c18c` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c210` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c254` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c298` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c2dc` | png_convert_to_rfc1123_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d7cc` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_format_number | — | DATA | Yes | Yes |
