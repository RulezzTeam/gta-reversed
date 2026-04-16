# Function: `png_colorspace_set_endpoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ad40` |
| **Signature** | `int png_colorspace_set_endpoints(png_const_structrp png_ptr, png_colorspacerp colorspace, png_XYZ * XYZ_in, int preferred)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ad40` .. `0x31ad4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ad40
 * Signature: int png_colorspace_set_endpoints(png_const_structrp png_ptr, png_colorspacerp colorspace, png_XYZ * XYZ_in, int preferred)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_set_endpoints @ 0x38cff8 | (global)
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: png_XYZ * | png_XYZ
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

int png_colorspace_set_endpoints
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_XYZ *XYZ_in,int preferred)

{
  int iVar1;
  
  iVar1 = png_colorspace_set_endpoints(png_ptr,colorspace,XYZ_in,preferred);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ad4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38cff8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ad4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ad4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colorspace | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| XYZ_in | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| preferred | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| XYZ_in | png_XYZ * | 1 |
| preferred | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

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
| block_0 | BlockNode | B0 | 0x31ad40 | — |
| stmt_0 | StmtNode | call | 0x31ad4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38cff8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ad4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ad4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ad4c | (register, 0x4000, 4) = (ram, 0x38cff8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x38cff8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ad4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ad4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad40\n0x31ad4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ad40 | 0x31ad4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad40\n0x31ad4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ad40 | 0x31ad4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | XYZ_in | png_XYZ * |
| parameter | preferred | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38cff8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_endpoints["png_colorspace_set_endpoints"]
    png_set_cHRM_XYZ_caller["png_set_cHRM_XYZ"]
    png_set_cHRM_XYZ_caller --> png_colorspace_set_endpoints
    png_set_cHRM_XYZ_fixed_caller["png_set_cHRM_XYZ_fixed"]
    png_set_cHRM_XYZ_fixed_caller --> png_colorspace_set_endpoints
    png_colorspace_set_endpoints_callee["png_colorspace_set_endpoints"]
    png_colorspace_set_endpoints -->|"call"| png_colorspace_set_endpoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_cHRM_XYZ` | `—` | `0x3a31f0` |
| `png_set_cHRM_XYZ_fixed` | `—` | `0x3a2ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_set_endpoints` | `—` | `0x38cff8` | `0x31ad4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a3040` | png_set_cHRM_XYZ_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3340` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_colorspace_set_endpoints | — | DATA | Yes | Yes |
