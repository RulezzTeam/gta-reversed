# Function: `png_chunk_report`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319c00` |
| **Signature** | `void png_chunk_report(png_const_structrp png_ptr, png_const_charp message, int error)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319c00` .. `0x319c0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319c00
 * Signature: void png_chunk_report(png_const_structrp png_ptr, png_const_charp message, int error)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_chunk_report @ 0x391114 | (global)
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

void png_chunk_report(png_const_structrp png_ptr,png_const_charp message,int error)

{
  png_chunk_report(png_ptr,message,error);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319c0c` | **CALL** | `` | `(ram, 0x391114, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319c0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| message | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| error | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| message | typedef png_const_charp char * | 1 |
| error | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319c00 | — |
| stmt_0 | StmtNode | call | 0x319c0c | 0 |
| expr_1 | ExprNode | None (ram, 0x391114, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319c0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319c0c | (ram, 0x391114, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x391114, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319c0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c00\n0x319c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319c00 | 0x319c0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c00\n0x319c0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319c00 | 0x319c0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | message | typedef png_const_charp char * |
| parameter | error | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x391114, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_chunk_report["png_chunk_report"]
    png_set_pCAL_caller["png_set_pCAL"]
    png_set_pCAL_caller --> png_chunk_report
    png_colorspace_set_gamma_caller["png_colorspace_set_gamma"]
    png_colorspace_set_gamma_caller --> png_chunk_report
    png_icc_profile_error_caller["png_icc_profile_error"]
    png_icc_profile_error_caller --> png_chunk_report
    png_set_unknown_chunks_caller["png_set_unknown_chunks"]
    png_set_unknown_chunks_caller --> png_chunk_report
    png_icc_set_sRGB_caller["png_icc_set_sRGB"]
    png_icc_set_sRGB_caller --> png_chunk_report
    png_set_text_2_caller["png_set_text_2"]
    png_set_text_2_caller --> png_chunk_report
    png_colorspace_set_sRGB_caller["png_colorspace_set_sRGB"]
    png_colorspace_set_sRGB_caller --> png_chunk_report
    png_set_sPLT_caller["png_set_sPLT"]
    png_set_sPLT_caller --> png_chunk_report
    png_chunk_report_callee["png_chunk_report"]
    png_chunk_report -->|"call"| png_chunk_report_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_pCAL` | `—` | `0x3a36f0` |
| `png_colorspace_set_gamma` | `—` | `0x38c588` |
| `png_icc_profile_error` | `—` | `0x38d664` |
| `png_set_unknown_chunks` | `—` | `0x3a46e8` |
| `png_icc_set_sRGB` | `—` | `0x38de58` |
| `png_set_text_2` | `—` | `0x3a4058` |
| `png_colorspace_set_sRGB` | `—` | `0x38d4b8` |
| `png_set_sPLT` | `—` | `0x3a4548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_chunk_report` | `—` | `0x391114` | `0x319c0c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38c680` | png_colorspace_set_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d53c` | png_colorspace_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d5c4` | png_colorspace_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d824` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38dff8` | png_icc_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4160` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4364` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4834` | png_set_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c5fc` | png_colorspace_set_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38dfd8` | png_icc_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3930` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a46cc` | png_set_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4880` | png_set_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | png_chunk_report | — | DATA | Yes | Yes |
