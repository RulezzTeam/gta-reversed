# Function: `png_free_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3203b0` |
| **Signature** | `void png_free_data(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 mask, int num)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3203b0` .. `0x3203bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3203b0
 * Signature: void png_free_data(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 mask, int num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free_data @ 0x38bbe4 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 */

void png_free_data(png_const_structrp png_ptr,png_inforp info_ptr,png_uint_32 mask,int num)

{
  png_free_data(png_ptr,info_ptr,mask,num);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3203bc` | **CALL** | `` | `(ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3203bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| mask | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| mask | typedef png_uint_32 dword | 1 |
| num | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3203b0 | — |
| stmt_0 | StmtNode | call | 0x3203bc | 0 |
| expr_1 | ExprNode | None (ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3203bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3203bc | (ram, 0x38bbe4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3203bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3203b0\n0x3203bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3203b0 | 0x3203bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3203b0\n0x3203bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3203b0 | 0x3203bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | mask | typedef png_uint_32 dword |
| parameter | num | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38bbe4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_free_data["png_free_data"]
    png_set_hIST_caller["png_set_hIST"]
    png_set_hIST_caller --> png_free_data
    png_set_PLTE_caller["png_set_PLTE"]
    png_set_PLTE_caller --> png_free_data
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_free_data
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_free_data
    png_set_rows_caller["png_set_rows"]
    png_set_rows_caller --> png_free_data
    png_set_iCCP_caller["png_set_iCCP"]
    png_set_iCCP_caller --> png_free_data
    png_set_tRNS_caller["png_set_tRNS"]
    png_set_tRNS_caller --> png_free_data
    png_free_data_callee["png_free_data"]
    png_free_data -->|"call"| png_free_data_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_hIST` | `—` | `0x3a3514` |
| `png_set_PLTE` | `—` | `0x3a3cc4` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_read_png` | `—` | `0x395630` |
| `png_set_rows` | `—` | `0x3a4b98` |
| `png_set_iCCP` | `—` | `0x3a3eb8` |
| `png_set_tRNS` | `—` | `0x3a4408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free_data` | `—` | `0x38bbe4` | `0x3203bc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3957b4` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f2e4` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3564` | png_set_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3d3c` | png_set_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3fac` | png_set_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a444c` | png_set_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4bd0` | png_set_rows | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_free_data | — | DATA | Yes | Yes |
