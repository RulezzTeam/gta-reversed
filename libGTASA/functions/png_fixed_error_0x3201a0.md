# Function: `png_fixed_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3201a0` |
| **Signature** | `void png_fixed_error(png_const_structrp png_ptr, png_const_charp name)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 4 |
| **Body Range** | `0x3201a0` .. `0x3201af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3201a0
 * Signature: void png_fixed_error(png_const_structrp png_ptr, png_const_charp name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_fixed_error @ 0x3911d0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_fixed_error(png_const_structrp png_ptr,png_const_charp name)

{
                    /* WARNING: Subroutine does not return */
  png_fixed_error(png_ptr,name);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3201ac` | **CALL** | `` | `(ram, 0x3911d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3201ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| name | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| name | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3201a0 | — |
| stmt_0 | StmtNode | call | 0x3201ac | 0 |
| expr_1 | ExprNode | None (ram, 0x3911d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3201ac | 1 |
| expr_3 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3201ac | (ram, 0x3911d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3911d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3201ac | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3201a0\n0x3201ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3201a0 | 0x3201ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3201a0\n0x3201af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3201a0 | 0x3201af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | name | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3911d0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_fixed_error["png_fixed_error"]
    png_set_alpha_mode_caller["png_set_alpha_mode"]
    png_set_alpha_mode_caller --> png_fixed_error
    png_set_gamma_caller["png_set_gamma"]
    png_set_gamma_caller --> png_fixed_error
    png_fixed_caller["png_fixed"]
    png_fixed_caller --> png_fixed_error
    png_fixed_error_callee["png_fixed_error"]
    png_fixed_error -->|"call"| png_fixed_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_alpha_mode` | `—` | `0x399470` |
| `png_set_gamma` | `—` | `0x399e4c` |
| `png_fixed` | `—` | `0x38efb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_fixed_error` | `—` | `0x3911d0` | `0x3201ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38eff4` | png_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3994d8` | png_set_alpha_mode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399fe8` | png_set_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_fixed_error | — | DATA | Yes | Yes |
