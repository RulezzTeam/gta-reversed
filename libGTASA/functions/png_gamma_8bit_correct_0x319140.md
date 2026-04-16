# Function: `png_gamma_8bit_correct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319140` |
| **Signature** | `png_byte png_gamma_8bit_correct(uint value, png_fixed_point gamma_val)` |
| **Return Type** | `typedef png_byte uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319140` .. `0x31914f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319140
 * Signature: png_byte png_gamma_8bit_correct(uint value, png_fixed_point gamma_val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_gamma_8bit_correct @ 0x38f130 | (global)
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: uint | uint
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

png_byte png_gamma_8bit_correct(uint value,png_fixed_point gamma_val)

{
  png_byte pVar1;
  
  pVar1 = png_gamma_8bit_correct(value,gamma_val);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31914c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x38f130, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31914c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31914c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| value | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| gamma_val | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | uint | 1 |
| gamma_val | typedef png_fixed_point png_int_32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_byte uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319140 | — |
| stmt_0 | StmtNode | call | 0x31914c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x38f130, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31914c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31914c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31914c | (register, 0x4000, 1) = (ram, 0x38f130, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x38f130, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31914c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31914c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319140\n0x31914c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319140 | 0x31914c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319140\n0x31914f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319140 | 0x31914f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | uint |
| parameter | gamma_val | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38f130, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_gamma_8bit_correct["png_gamma_8bit_correct"]
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_gamma_8bit_correct
    png_gamma_8bit_correct_callee["png_gamma_8bit_correct"]
    png_gamma_8bit_correct -->|"call"| png_gamma_8bit_correct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_init_read_transformations` | `—` | `0x39a2dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_gamma_8bit_correct` | `—` | `0x38f130` | `0x31914c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39ab20` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ab34` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ab48` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ab74` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ab88` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ab9c` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | png_gamma_8bit_correct | — | DATA | Yes | Yes |
