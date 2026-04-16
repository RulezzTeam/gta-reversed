# Function: `png_write_bKGD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330840` |
| **Signature** | `void png_write_bKGD(png_structrp png_ptr, png_const_color_16p back, int color_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330840` .. `0x33084f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330840
 * Signature: void png_write_bKGD(png_structrp png_ptr, png_const_color_16p back, int color_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_bKGD @ 0x3aab44 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 * TYPE: int | int
 */

void png_write_bKGD(png_structrp png_ptr,png_const_color_16p back,int color_type)

{
  png_write_bKGD(png_ptr,back,color_type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33084c` | **CALL** | `` | `(ram, 0x3aab44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33084c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| back | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| color_type | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| back | typedef png_const_color_16p png_color_16 * | 1 |
| color_type | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330840 | — |
| stmt_0 | StmtNode | call | 0x33084c | 0 |
| expr_1 | ExprNode | None (ram, 0x3aab44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33084c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33084c | (ram, 0x3aab44, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3aab44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33084c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330840\n0x33084c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330840 | 0x33084c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330840\n0x33084f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330840 | 0x33084f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | back | typedef png_const_color_16p png_color... |
| parameter | color_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3aab44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_bKGD["png_write_bKGD"]
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_bKGD
    png_write_bKGD_callee["png_write_bKGD"]
    png_write_bKGD -->|"call"| png_write_bKGD_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_bKGD` | `—` | `0x3aab44` | `0x33084c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5d34` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | png_write_bKGD | — | DATA | Yes | Yes |
