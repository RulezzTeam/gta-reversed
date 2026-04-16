# Function: `png_handle_sBIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b2e0` |
| **Signature** | `void png_handle_sBIT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b2e0` .. `0x31b2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b2e0
 * Signature: void png_handle_sBIT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_handle_sBIT @ 0x39e994 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

void png_handle_sBIT(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  png_handle_sBIT(png_ptr,info_ptr,length);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b2ec` | **CALL** | `` | `(ram, 0x39e994, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| length | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b2e0 | — |
| stmt_0 | StmtNode | call | 0x31b2ec | 0 |
| expr_1 | ExprNode | None (ram, 0x39e994, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b2ec | (ram, 0x39e994, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x39e994, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b2ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2e0\n0x31b2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b2e0 | 0x31b2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2e0\n0x31b2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b2e0 | 0x31b2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39e994, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_sBIT["png_handle_sBIT"]
    png_push_read_chunk_caller["png_push_read_chunk"]
    png_push_read_chunk_caller --> png_handle_sBIT
    png_read_info_caller["png_read_info"]
    png_read_info_caller --> png_handle_sBIT
    png_read_end_caller["png_read_end"]
    png_read_end_caller --> png_handle_sBIT
    png_handle_sBIT_callee["png_handle_sBIT"]
    png_handle_sBIT -->|"call"| png_handle_sBIT_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_push_read_chunk` | `—` | `0x392ea8` |
| `png_read_info` | `—` | `0x394478` |
| `png_read_end` | `—` | `0x394f38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_handle_sBIT` | `—` | `0x39e994` | `0x31b2ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x393298` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394734` | png_read_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39528c` | png_read_end | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_handle_sBIT | — | DATA | Yes | Yes |
