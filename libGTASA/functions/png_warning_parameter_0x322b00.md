# Function: `png_warning_parameter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322b00` |
| **Signature** | `void png_warning_parameter(char[32] * p, int number, png_const_charp string)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322b00` .. `0x322b0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322b00
 * Signature: void png_warning_parameter(char[32] * p, int number, png_const_charp string)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning_parameter @ 0x3907fc | (global)
 * TYPE: char[32] * | char[32
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_warning_parameter(char (*p) [32],int number,png_const_charp string)

{
  png_warning_parameter(p,number,string);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322b0c` | **CALL** | `` | `(ram, 0x3907fc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x322b0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| number | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| string | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | char[32] * | 1 |
| number | int | 1 |
| string | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322b00 | — |
| stmt_0 | StmtNode | call | 0x322b0c | 0 |
| expr_1 | ExprNode | None (ram, 0x3907fc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322b0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322b0c | (ram, 0x3907fc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x3907fc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x322b0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b00\n0x322b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322b00 | 0x322b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b00\n0x322b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322b00 | 0x322b0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | char[32] * |
| parameter | number | int |
| parameter | string | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3907fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_warning_parameter["png_warning_parameter"]
    png_check_keyword_caller["png_check_keyword"]
    png_check_keyword_caller --> png_warning_parameter
    png_warning_parameter_callee["png_warning_parameter"]
    png_warning_parameter -->|"call"| png_warning_parameter_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_check_keyword` | `—` | `0x3a4d04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning_parameter` | `—` | `0x3907fc` | `0x322b0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a4e30` | png_check_keyword | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | png_warning_parameter | — | DATA | Yes | Yes |
