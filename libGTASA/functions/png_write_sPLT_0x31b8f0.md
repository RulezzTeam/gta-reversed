# Function: `png_write_sPLT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b8f0` |
| **Signature** | `void png_write_sPLT(png_structrp png_ptr, png_const_sPLT_tp spalette)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b8f0` .. `0x31b8ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b8f0
 * Signature: void png_write_sPLT(png_structrp png_ptr, png_const_sPLT_tp spalette)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_sPLT @ 0x3aa270 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_sPLT_tp png_sPLT_t * | typedef png_const_sPLT_tp png_sPLT_t
 */

void png_write_sPLT(png_structrp png_ptr,png_const_sPLT_tp spalette)

{
  png_write_sPLT(png_ptr,spalette);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b8fc` | **CALL** | `` | `(ram, 0x3aa270, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| spalette | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| spalette | typedef png_const_sPLT_tp png_sPLT_t * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b8f0 | — |
| stmt_0 | StmtNode | call | 0x31b8fc | 0 |
| expr_1 | ExprNode | None (ram, 0x3aa270, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b8fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b8fc | (ram, 0x3aa270, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3aa270, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b8fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8f0\n0x31b8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b8f0 | 0x31b8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8f0\n0x31b8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b8f0 | 0x31b8ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | spalette | typedef png_const_sPLT_tp png_sPLT_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3aa270, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_sPLT["png_write_sPLT"]
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_sPLT
    png_write_sPLT_callee["png_write_sPLT"]
    png_write_sPLT -->|"call"| png_write_sPLT_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_sPLT` | `—` | `0x3aa270` | `0x31b8fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5e20` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_write_sPLT | — | DATA | Yes | Yes |
