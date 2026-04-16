# Function: `png_init_read_transformations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319130` |
| **Signature** | `void png_init_read_transformations(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319130` .. `0x31913f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319130
 * Signature: void png_init_read_transformations(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_init_read_transformations @ 0x39a2dc | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_init_read_transformations(png_structrp png_ptr)

{
  png_init_read_transformations(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31913c` | **CALL** | `` | `(ram, 0x39a2dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31913c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319130 | — |
| stmt_0 | StmtNode | call | 0x31913c | 0 |
| expr_1 | ExprNode | None (ram, 0x39a2dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31913c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31913c | (ram, 0x39a2dc, 8)((register, 0x4000, 8)) |  | (ram, 0x39a2dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31913c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319130\n0x31913c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319130 | 0x31913c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319130\n0x31913f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319130 | 0x31913f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39a2dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_init_read_transformations["png_init_read_transformations"]
    png_read_start_row_caller["png_read_start_row"]
    png_read_start_row_caller --> png_init_read_transformations
    png_init_read_transformations_callee["png_init_read_transformations"]
    png_init_read_transformations -->|"call"| png_init_read_transformations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_start_row` | `—` | `0x3a2448` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_init_read_transformations` | `—` | `0x39a2dc` | `0x31913c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a2458` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | png_init_read_transformations | — | DATA | Yes | Yes |
