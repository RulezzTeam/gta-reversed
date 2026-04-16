# Function: `png_colorspace_sync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ddb0` |
| **Signature** | `void png_colorspace_sync(png_const_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ddb0` .. `0x32ddbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ddb0
 * Signature: void png_colorspace_sync(png_const_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_sync @ 0x38c714 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

void png_colorspace_sync(png_const_structrp png_ptr,png_inforp info_ptr)

{
  png_colorspace_sync(png_ptr,info_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ddbc` | **CALL** | `` | `(ram, 0x38c714, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ddbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ddb0 | — |
| stmt_0 | StmtNode | call | 0x32ddbc | 0 |
| expr_1 | ExprNode | None (ram, 0x38c714, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ddbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ddbc | (ram, 0x38c714, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x38c714, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ddbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ddb0\n0x32ddbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ddb0 | 0x32ddbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ddb0\n0x32ddbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ddb0 | 0x32ddbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38c714, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_sync["png_colorspace_sync"]
    png_handle_sRGB_caller["png_handle_sRGB"]
    png_handle_sRGB_caller --> png_colorspace_sync
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_colorspace_sync
    png_handle_cHRM_caller["png_handle_cHRM"]
    png_handle_cHRM_caller --> png_colorspace_sync
    png_handle_gAMA_caller["png_handle_gAMA"]
    png_handle_gAMA_caller --> png_colorspace_sync
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_colorspace_sync -->|"call"| png_colorspace_sync_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_sRGB` | `—` | `0x39edd4` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_handle_cHRM` | `—` | `0x39eb50` |
| `png_handle_gAMA` | `—` | `0x39e8b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_sync` | `—` | `0x38c714` | `0x32ddbc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39e950` | png_handle_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ed4c` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39edb0` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ee70` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39eeb4` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f068` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f334` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f37c` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_colorspace_sync | — | DATA | Yes | Yes |
