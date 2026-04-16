# Function: `png_app_warning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321e90` |
| **Signature** | `void png_app_warning(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321e90` .. `0x321e9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321e90
 * Signature: void png_app_warning(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_warning @ 0x390e88 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_app_warning(png_const_structrp png_ptr,png_const_charp error_message)

{
  png_app_warning(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321e9c` | **CALL** | `` | `(ram, 0x390e88, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x321e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| error_message | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| error_message | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321e90 | — |
| stmt_0 | StmtNode | call | 0x321e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x390e88, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321e9c | (ram, 0x390e88, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390e88, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x321e9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321e90\n0x321e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321e90 | 0x321e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321e90\n0x321e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321e90 | 0x321e9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x390e88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_app_warning["png_app_warning"]
    png_handle_unknown_caller["png_handle_unknown"]
    png_handle_unknown_caller --> png_app_warning
    png_set_unknown_chunks_caller["png_set_unknown_chunks"]
    png_set_unknown_chunks_caller --> png_app_warning
    png_set_rgb_to_gray_fixed_caller["png_set_rgb_to_gray_fixed"]
    png_set_rgb_to_gray_fixed_caller --> png_app_warning
    png_set_filter_caller["png_set_filter"]
    png_set_filter_caller --> png_app_warning
    png_write_info_before_PLTE_caller["png_write_info_before_PLTE"]
    png_write_info_before_PLTE_caller --> png_app_warning
    png_write_tRNS_caller["png_write_tRNS"]
    png_write_tRNS_caller --> png_app_warning
    png_process_data_skip_caller["png_process_data_skip"]
    png_process_data_skip_caller --> png_app_warning
    png_set_unknown_chunk_location_caller["png_set_unknown_chunk_location"]
    png_set_unknown_chunk_location_caller --> png_app_warning
    png_app_warning_callee["png_app_warning"]
    png_app_warning -->|"call"| png_app_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_unknown` | `—` | `0x3a1274` |
| `png_set_unknown_chunks` | `—` | `0x3a46e8` |
| `png_set_rgb_to_gray_fixed` | `—` | `0x39a148` |
| `png_set_filter` | `—` | `0x3a6768` |
| `png_write_info_before_PLTE` | `—` | `0x3a5a10` |
| `png_write_tRNS` | `—` | `0x3aa860` |
| `png_process_data_skip` | `—` | `0x392d24` |
| `png_set_unknown_chunk_location` | `—` | `0x3a4894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_warning` | `—` | `0x390e88` | `0x321e9c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5ae8` | png_write_info_before_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392d34` | png_process_data_skip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a220` | png_set_rgb_to_gray_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1344` | png_handle_unknown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a47b4` | png_set_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a48f8` | png_set_unknown_chunk_location | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a684c` | png_set_filter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaa44` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_app_warning | — | DATA | Yes | Yes |
