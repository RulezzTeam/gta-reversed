# Function: `png_check_IHDR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319e80` |
| **Signature** | `void png_check_IHDR(png_const_structrp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319e80` .. `0x319e8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319e80
 * Signature: void png_check_IHDR(png_const_structrp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_check_IHDR @ 0x38e330 | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

void png_check_IHDR(png_const_structrp png_ptr,png_uint_32 width,png_uint_32 height,int bit_depth,
                   int color_type,int interlace_type,int compression_type,int filter_type)

{
  png_check_IHDR(png_ptr,width,height,bit_depth,color_type,interlace_type,compression_type,
                 filter_type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319e8c` | **CALL** | `` | `(ram, 0x38e330, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x319e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filter_type | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bit_depth | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| color_type | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| interlace_type | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| compression_type | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter_type | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| width | typedef png_uint_32 dword | 1 |
| height | typedef png_uint_32 dword | 1 |
| bit_depth | int | 1 |
| color_type | int | 1 |
| interlace_type | int | 1 |
| compression_type | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319e80 | — |
| stmt_0 | StmtNode | call | 0x319e8c | 0 |
| expr_1 | ExprNode | None (ram, 0x38e330, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319e8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319e8c | (ram, 0x38e330, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4)) |  | (ram, 0x38e330, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x319e8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e80\n0x319e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319e80 | 0x319e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e80\n0x319e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319e80 | 0x319e8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filter_type | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | width | typedef png_uint_32 dword |
| parameter | height | typedef png_uint_32 dword |
| parameter | bit_depth | int |
| parameter | color_type | int |
| parameter | interlace_type | int |
| parameter | compression_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38e330, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_check_IHDR["png_check_IHDR"]
    png_get_IHDR_caller["png_get_IHDR"]
    png_get_IHDR_caller --> png_check_IHDR
    png_set_IHDR_caller["png_set_IHDR"]
    png_set_IHDR_caller --> png_check_IHDR
    png_check_IHDR_callee["png_check_IHDR"]
    png_check_IHDR -->|"call"| png_check_IHDR_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_IHDR` | `—` | `0x392150` |
| `png_set_IHDR` | `—` | `0x3a3600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_check_IHDR` | `—` | `0x38e330` | `0x319e8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3921d4` | png_get_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3658` | png_set_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | png_check_IHDR | — | DATA | Yes | Yes |
