# Function: `png_chunk_warning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ba0` |
| **Signature** | `void png_chunk_warning(png_const_structrp png_ptr, png_const_charp warning_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ba0` .. `0x328baf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ba0
 * Signature: void png_chunk_warning(png_const_structrp png_ptr, png_const_charp warning_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_chunk_warning @ 0x390dd0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_chunk_warning(png_const_structrp png_ptr,png_const_charp warning_message)

{
  png_chunk_warning(png_ptr,warning_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328bac` | **CALL** | `` | `(ram, 0x390dd0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| warning_message | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| warning_message | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ba0 | — |
| stmt_0 | StmtNode | call | 0x328bac | 0 |
| expr_1 | ExprNode | None (ram, 0x390dd0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328bac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328bac | (ram, 0x390dd0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390dd0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ba0\n0x328bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ba0 | 0x328bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ba0\n0x328baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ba0 | 0x328baf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | warning_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x390dd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_chunk_warning["png_chunk_warning"]
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_chunk_warning
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_chunk_warning
    png_handle_unknown_caller["png_handle_unknown"]
    png_handle_unknown_caller --> png_chunk_warning
    png_crc_finish_caller["png_crc_finish"]
    png_crc_finish_caller --> png_chunk_warning
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_chunk_warning
    png_inflate_claim_caller["png_inflate_claim"]
    png_inflate_claim_caller --> png_chunk_warning
    png_chunk_warning_callee["png_chunk_warning"]
    png_chunk_warning -->|"call"| png_chunk_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_handle_unknown` | `—` | `0x3a1274` |
| `png_crc_finish` | `—` | `0x39e2b8` |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `png_inflate_claim` | `—` | `0x39f3b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_chunk_warning` | `—` | `0x390dd0` | `0x328bac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39e3ac` | png_crc_finish | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f2ac` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f420` | png_inflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0a84` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a10cc` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1334` | png_handle_unknown | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | png_chunk_warning | — | DATA | Yes | Yes |
