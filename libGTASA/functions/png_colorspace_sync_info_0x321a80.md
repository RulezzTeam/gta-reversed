# Function: `png_colorspace_sync_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321a80` |
| **Signature** | `void png_colorspace_sync_info(png_const_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321a80` .. `0x321a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321a80
 * Signature: void png_colorspace_sync_info(png_const_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_sync_info @ 0x38c6b4 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

void png_colorspace_sync_info(png_const_structrp png_ptr,png_inforp info_ptr)

{
  png_colorspace_sync_info(png_ptr,info_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321a8c` | **CALL** | `` | `(ram, 0x38c6b4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x321a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321a80 | — |
| stmt_0 | StmtNode | call | 0x321a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x38c6b4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321a8c | (ram, 0x38c6b4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x38c6b4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x321a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a80\n0x321a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321a80 | 0x321a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a80\n0x321a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321a80 | 0x321a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38c6b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_sync_info["png_colorspace_sync_info"]
    png_set_gAMA_fixed_caller["png_set_gAMA_fixed"]
    png_set_gAMA_fixed_caller --> png_colorspace_sync_info
    png_set_cHRM_fixed_caller["png_set_cHRM_fixed"]
    png_set_cHRM_fixed_caller --> png_colorspace_sync_info
    png_set_sRGB_caller["png_set_sRGB"]
    png_set_sRGB_caller --> png_colorspace_sync_info
    png_set_gAMA_caller["png_set_gAMA"]
    png_set_gAMA_caller --> png_colorspace_sync_info
    png_set_cHRM_XYZ_caller["png_set_cHRM_XYZ"]
    png_set_cHRM_XYZ_caller --> png_colorspace_sync_info
    png_set_sRGB_gAMA_and_cHRM_caller["png_set_sRGB_gAMA_and_cHRM"]
    png_set_sRGB_gAMA_and_cHRM_caller --> png_colorspace_sync_info
    png_set_cHRM_caller["png_set_cHRM"]
    png_set_cHRM_caller --> png_colorspace_sync_info
    png_set_cHRM_XYZ_fixed_caller["png_set_cHRM_XYZ_fixed"]
    png_set_cHRM_XYZ_fixed_caller --> png_colorspace_sync_info
    png_set_iCCP_caller["png_set_iCCP"]
    png_set_iCCP_caller --> png_colorspace_sync_info
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_colorspace_sync_info -->|"call"| png_colorspace_sync_info_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_gAMA_fixed` | `—` | `0x3a3474` |
| `png_set_cHRM_fixed` | `—` | `0x3a2f78` |
| `png_set_sRGB` | `—` | `0x3a3e18` |
| `png_set_gAMA` | `—` | `0x3a34bc` |
| `png_set_cHRM_XYZ` | `—` | `0x3a31f0` |
| `png_set_sRGB_gAMA_and_cHRM` | `—` | `0x3a3e60` |
| `png_set_cHRM` | `—` | `0x3a3070` |
| `png_set_cHRM_XYZ_fixed` | `—` | `0x3a2ff0` |
| `png_set_iCCP` | `—` | `0x3a3eb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_sync_info` | `—` | `0x38c6b4` | `0x321a8c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a2fdc` | png_set_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a305c` | png_set_cHRM_XYZ_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a31bc` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a335c` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3f30` | png_set_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a34ac` | png_set_gAMA_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3504` | png_set_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3e50` | png_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3ea8` | png_set_sRGB_gAMA_and_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_colorspace_sync_info | — | DATA | Yes | Yes |
