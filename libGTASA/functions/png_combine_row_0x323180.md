# Function: `png_combine_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323180` |
| **Signature** | `void png_combine_row(png_const_structrp png_ptr, png_bytep dp, int display)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323180` .. `0x32318f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323180
 * Signature: void png_combine_row(png_const_structrp png_ptr, png_bytep dp, int display)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_combine_row @ 0x3a154c | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

void png_combine_row(png_const_structrp png_ptr,png_bytep dp,int display)

{
  png_combine_row(png_ptr,dp,display);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32318c` | **CALL** | `` | `(ram, 0x3a154c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32318c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dp | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| display | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dp | typedef png_bytep png_byte * | 1 |
| display | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323180 | — |
| stmt_0 | StmtNode | call | 0x32318c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a154c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32318c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32318c | (ram, 0x3a154c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3a154c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32318c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323180\n0x32318c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323180 | 0x32318c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323180\n0x32318f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323180 | 0x32318f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dp | typedef png_bytep png_byte * |
| parameter | display | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a154c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_combine_row["png_combine_row"]
    png_read_row_caller["png_read_row"]
    png_read_row_caller --> png_combine_row
    png_progressive_combine_row_caller["png_progressive_combine_row"]
    png_progressive_combine_row_caller --> png_combine_row
    png_combine_row_callee["png_combine_row"]
    png_combine_row -->|"call"| png_combine_row_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_row` | `—` | `0x3949b0` |
| `png_progressive_combine_row` | `—` | `0x394384` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_combine_row` | `—` | `0x3a154c` | `0x32318c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x394cdc` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394d20` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394d34` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394390` | png_progressive_combine_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394bb4` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | png_combine_row | — | DATA | Yes | Yes |
