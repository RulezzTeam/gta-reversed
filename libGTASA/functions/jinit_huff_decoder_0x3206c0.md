# Function: `jinit_huff_decoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3206c0` |
| **Signature** | `void jinit_huff_decoder(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3206c0` .. `0x3206cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3206c0
 * Signature: void jinit_huff_decoder(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jinit_huff_decoder @ 0x66d23c | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

void jinit_huff_decoder(j_decompress_ptr cinfo)

{
  jinit_huff_decoder(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3206cc` | **CALL** | `` | `(ram, 0x66d23c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3206cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3206c0 | — |
| stmt_0 | StmtNode | call | 0x3206cc | 0 |
| expr_1 | ExprNode | None (ram, 0x66d23c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3206cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3206cc | (ram, 0x66d23c, 8)((register, 0x4000, 8)) |  | (ram, 0x66d23c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3206cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206c0\n0x3206cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3206c0 | 0x3206cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206c0\n0x3206cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3206c0 | 0x3206cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66d23c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_huff_decoder["jinit_huff_decoder"]
    jpeg_read_coefficients_caller["jpeg_read_coefficients"]
    jpeg_read_coefficients_caller --> jinit_huff_decoder
    jinit_master_decompress_caller["jinit_master_decompress"]
    jinit_master_decompress_caller --> jinit_huff_decoder
    jinit_huff_decoder_callee["jinit_huff_decoder"]
    jinit_huff_decoder -->|"call"| jinit_huff_decoder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_read_coefficients` | `—` | `0x67183c` |
| `jinit_master_decompress` | `—` | `0x6704ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jinit_huff_decoder` | `—` | `0x66d23c` | `0x3206cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x670888` | jinit_master_decompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671934` | jpeg_read_coefficients | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | jinit_huff_decoder | — | DATA | Yes | Yes |
