# Function: `png_write_IHDR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f9c0` |
| **Signature** | `void png_write_IHDR(png_structrp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int compression_type, int filter_type, int interlace_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f9c0` .. `0x32f9cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f9c0
 * Signature: void png_write_IHDR(png_structrp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int compression_type, int filter_type, int interlace_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_IHDR @ 0x3a8c44 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 */

void png_write_IHDR(png_structrp png_ptr,png_uint_32 width,png_uint_32 height,int bit_depth,
                   int color_type,int compression_type,int filter_type,int interlace_type)

{
  png_write_IHDR(png_ptr,width,height,bit_depth,color_type,compression_type,filter_type,
                 interlace_type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f9cc` | **CALL** | `` | `(ram, 0x3a8c44, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32f9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bit_depth | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| color_type | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| compression_type | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| filter_type | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| interlace_type | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| width | typedef png_uint_32 dword | 1 |
| height | typedef png_uint_32 dword | 1 |
| bit_depth | int | 1 |
| color_type | int | 1 |
| compression_type | int | 1 |
| filter_type | int | 1 |
| interlace_type | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f9c0 | — |
| stmt_0 | StmtNode | call | 0x32f9cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3a8c44, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f9cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f9cc | (ram, 0x3a8c44, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4)) |  | (ram, 0x3a8c44, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32f9cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f9c0\n0x32f9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f9c0 | 0x32f9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f9c0\n0x32f9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f9c0 | 0x32f9cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | width | typedef png_uint_32 dword |
| parameter | height | typedef png_uint_32 dword |
| parameter | bit_depth | int |
| parameter | color_type | int |
| parameter | compression_type | int |
| parameter | filter_type | int |
| parameter | interlace_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a8c44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_IHDR["png_write_IHDR"]
    png_write_info_before_PLTE_caller["png_write_info_before_PLTE"]
    png_write_info_before_PLTE_caller --> png_write_IHDR
    png_write_IHDR_callee["png_write_IHDR"]
    png_write_IHDR -->|"call"| png_write_IHDR_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info_before_PLTE` | `—` | `0x3a5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_IHDR` | `—` | `0x3a8c44` | `0x32f9cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5a7c` | png_write_info_before_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | png_write_IHDR | — | DATA | Yes | Yes |
