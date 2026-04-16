# Function: `png_icc_check_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c740` |
| **Signature** | `int png_icc_check_header(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length, png_const_bytep profile, int color_type)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c740` .. `0x32c74f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c740
 * Signature: int png_icc_check_header(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length, png_const_bytep profile, int color_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_icc_check_header @ 0x38da54 | (global)
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

int png_icc_check_header
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_const_charp name,
              png_uint_32 profile_length,png_const_bytep profile,int color_type)

{
  int iVar1;
  
  iVar1 = png_icc_check_header(png_ptr,colorspace,name,profile_length,profile,color_type);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c74c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38da54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c74c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| name | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| profile_length | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| profile | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| color_type | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| name | typedef png_const_charp char * | 1 |
| profile_length | typedef png_uint_32 dword | 1 |
| profile | typedef png_const_bytep png_byte * | 1 |
| color_type | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c740 | — |
| stmt_0 | StmtNode | call | 0x32c74c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38da54, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c74c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c74c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c74c | (register, 0x4000, 4) = (ram, 0x38da54, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x38da54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c74c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c74c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c740\n0x32c74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c740 | 0x32c74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c740\n0x32c74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c740 | 0x32c74f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | name | typedef png_const_charp char * |
| parameter | profile_length | typedef png_uint_32 dword |
| parameter | profile | typedef png_const_bytep png_byte * |
| parameter | color_type | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38da54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_icc_check_header["png_icc_check_header"]
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_icc_check_header
    png_icc_check_header_callee["png_icc_check_header"]
    png_icc_check_header -->|"call"| png_icc_check_header_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_iCCP` | `—` | `0x39eed4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_icc_check_header` | `—` | `0x38da54` | `0x32c74c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39f13c` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_icc_check_header | — | DATA | Yes | Yes |
