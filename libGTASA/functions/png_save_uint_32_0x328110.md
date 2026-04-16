# Function: `png_save_uint_32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328110` |
| **Signature** | `void png_save_uint_32(png_bytep buf, png_uint_32 i)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328110` .. `0x32811f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328110
 * Signature: void png_save_uint_32(png_bytep buf, png_uint_32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_save_uint_32 @ 0x3a8870 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

void png_save_uint_32(png_bytep buf,png_uint_32 i)

{
  png_save_uint_32(buf,i);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32811c` | **CALL** | `` | `(ram, 0x3a8870, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32811c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| i | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef png_bytep png_byte * | 1 |
| i | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328110 | — |
| stmt_0 | StmtNode | call | 0x32811c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a8870, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32811c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32811c | (ram, 0x3a8870, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3a8870, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32811c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328110\n0x32811c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328110 | 0x32811c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328110\n0x32811f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328110 | 0x32811f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef png_bytep png_byte * |
| parameter | i | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a8870, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_save_uint_32["png_save_uint_32"]
    png_save_uint_32_callee["png_save_uint_32"]
    png_save_uint_32 -->|"call"| png_save_uint_32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_save_uint_32` | `—` | `0x3a8870` | `0x32811c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38c0e4` | png_save_int_32 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | png_save_uint_32 | — | DATA | Yes | Yes |
