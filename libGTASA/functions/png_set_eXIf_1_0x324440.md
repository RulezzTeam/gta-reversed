# Function: `png_set_eXIf_1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324440` |
| **Signature** | `void png_set_eXIf_1(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 num_exif, png_bytep eXIf_buf)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324440` .. `0x32444f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324440
 * Signature: void png_set_eXIf_1(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 num_exif, png_bytep eXIf_buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_eXIf_1 @ 0x3a339c | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

void png_set_eXIf_1(png_const_structrp png_ptr,png_inforp info_ptr,png_uint_32 num_exif,
                   png_bytep eXIf_buf)

{
  png_set_eXIf_1(png_ptr,info_ptr,num_exif,eXIf_buf);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32444c` | **CALL** | `` | `(ram, 0x3a339c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32444c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eXIf_buf | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| num_exif | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eXIf_buf | typedef png_bytep png_byte * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| num_exif | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324440 | — |
| stmt_0 | StmtNode | call | 0x32444c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a339c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32444c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32444c | (ram, 0x3a339c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x3a339c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32444c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324440\n0x32444c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324440 | 0x32444c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324440\n0x32444f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324440 | 0x32444f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eXIf_buf | typedef png_bytep png_byte * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | num_exif | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a339c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_eXIf_1["png_set_eXIf_1"]
    png_handle_eXIf_caller["png_handle_eXIf"]
    png_handle_eXIf_caller --> png_set_eXIf_1
    png_set_eXIf_1_callee["png_set_eXIf_1"]
    png_set_eXIf_1 -->|"call"| png_set_eXIf_1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_eXIf` | `—` | `0x39fd18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_eXIf_1` | `—` | `0x3a339c` | `0x32444c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39fe14` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | png_set_eXIf_1 | — | DATA | Yes | Yes |
