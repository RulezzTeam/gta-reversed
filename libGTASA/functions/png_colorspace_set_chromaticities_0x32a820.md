# Function: `png_colorspace_set_chromaticities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a820` |
| **Signature** | `int png_colorspace_set_chromaticities(png_const_structrp png_ptr, png_colorspacerp colorspace, png_xy * xy, int preferred)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a820` .. `0x32a82f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a820
 * Signature: int png_colorspace_set_chromaticities(png_const_structrp png_ptr, png_colorspacerp colorspace, png_xy * xy, int preferred)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_set_chromaticities @ 0x38c7b4 | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: png_xy * | png_xy
 */

int png_colorspace_set_chromaticities
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_xy *xy,int preferred)

{
  int iVar1;
  
  iVar1 = png_colorspace_set_chromaticities(png_ptr,colorspace,xy,preferred);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a82c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38c7b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a82c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a82c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| xy | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| preferred | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| xy | png_xy * | 1 |
| preferred | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a820 | — |
| stmt_0 | StmtNode | call | 0x32a82c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38c7b4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a82c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a82c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a82c | (register, 0x4000, 4) = (ram, 0x38c7b4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x38c7b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a82c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a82c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a820\n0x32a82c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a820 | 0x32a82c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a820\n0x32a82f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a820 | 0x32a82f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | xy | png_xy * |
| parameter | preferred | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38c7b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_chromaticities["png_colorspace_set_chromaticities"]
    png_set_cHRM_fixed_caller["png_set_cHRM_fixed"]
    png_set_cHRM_fixed_caller --> png_colorspace_set_chromaticities
    png_handle_cHRM_caller["png_handle_cHRM"]
    png_handle_cHRM_caller --> png_colorspace_set_chromaticities
    png_set_cHRM_caller["png_set_cHRM"]
    png_set_cHRM_caller --> png_colorspace_set_chromaticities
    png_colorspace_set_chromaticities_callee["png_colorspace_set_chromaticities"]
    png_colorspace_set_chromaticities -->|"call"| png_colorspace_set_chromaticities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_cHRM_fixed` | `—` | `0x3a2f78` |
| `png_handle_cHRM` | `—` | `0x39eb50` |
| `png_set_cHRM` | `—` | `0x3a3070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_set_chromaticities` | `—` | `0x38c7b4` | `0x32a82c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39ed40` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2fc0` | png_set_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a31a0` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_colorspace_set_chromaticities | — | DATA | Yes | Yes |
