# Function: `png_set_packing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3224c0` |
| **Signature** | `void png_set_packing(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3224c0` .. `0x3224cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3224c0
 * Signature: void png_set_packing(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_packing @ 0x3a4e94 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_set_packing(png_structrp png_ptr)

{
  png_set_packing(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3224cc` | **CALL** | `` | `(ram, 0x3a4e94, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3224cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3224c0 | — |
| stmt_0 | StmtNode | call | 0x3224cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3a4e94, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3224cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3224cc | (ram, 0x3a4e94, 8)((register, 0x4000, 8)) |  | (ram, 0x3a4e94, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3224cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3224c0\n0x3224cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3224c0 | 0x3224cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3224c0\n0x3224cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3224c0 | 0x3224cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a4e94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_packing["png_set_packing"]
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> png_set_packing
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_set_packing
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_set_packing
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_set_packing
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> png_set_packing
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> png_set_packing
    png_set_packing_callee["png_set_packing"]
    png_set_packing -->|"call"| png_set_packing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` |
| `png_read_png` | `—` | `0x395630` |
| `png_write_png` | `—` | `0x3a6ad0` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `png_image_read_colormap` | `—` | `0x395f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_packing` | `—` | `0x3a4e94` | `0x3224cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ad75c` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3956e0` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6b90` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7778` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396d20` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3adad4` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | png_set_packing | — | DATA | Yes | Yes |
