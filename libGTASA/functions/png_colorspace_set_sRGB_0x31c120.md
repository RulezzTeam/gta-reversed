# Function: `png_colorspace_set_sRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c120` |
| **Signature** | `int png_colorspace_set_sRGB(png_const_structrp png_ptr, png_colorspacerp colorspace, int intent)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c120` .. `0x31c12f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c120
 * Signature: int png_colorspace_set_sRGB(png_const_structrp png_ptr, png_colorspacerp colorspace, int intent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_set_sRGB @ 0x38d4b8 | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 */

int png_colorspace_set_sRGB(png_const_structrp png_ptr,png_colorspacerp colorspace,int intent)

{
  int iVar1;
  
  iVar1 = png_colorspace_set_sRGB(png_ptr,colorspace,intent);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c12c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38d4b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31c12c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| colorspace | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| intent | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| intent | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c120 | — |
| stmt_0 | StmtNode | call | 0x31c12c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38d4b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c12c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c12c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c12c | (register, 0x4000, 4) = (ram, 0x38d4b8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x38d4b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c12c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31c12c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c120\n0x31c12c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c120 | 0x31c12c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c120\n0x31c12f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c120 | 0x31c12f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | intent | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38d4b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_sRGB["png_colorspace_set_sRGB"]
    png_handle_sRGB_caller["png_handle_sRGB"]
    png_handle_sRGB_caller --> png_colorspace_set_sRGB
    png_set_sRGB_caller["png_set_sRGB"]
    png_set_sRGB_caller --> png_colorspace_set_sRGB
    png_set_sRGB_gAMA_and_cHRM_caller["png_set_sRGB_gAMA_and_cHRM"]
    png_set_sRGB_gAMA_and_cHRM_caller --> png_colorspace_set_sRGB
    png_colorspace_set_sRGB_callee["png_colorspace_set_sRGB"]
    png_colorspace_set_sRGB -->|"call"| png_colorspace_set_sRGB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_sRGB` | `—` | `0x39edd4` |
| `png_set_sRGB` | `—` | `0x3a3e18` |
| `png_set_sRGB_gAMA_and_cHRM` | `—` | `0x3a3e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_set_sRGB` | `—` | `0x38d4b8` | `0x31c12c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39ee64` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3e3c` | png_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3e84` | png_set_sRGB_gAMA_and_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_colorspace_set_sRGB | — | DATA | Yes | Yes |
