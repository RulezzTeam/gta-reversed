# Function: `png_check_fp_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b990` |
| **Signature** | `int png_check_fp_string(png_const_charp string, png_size_t size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b990` .. `0x31b99f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b990
 * Signature: int png_check_fp_string(png_const_charp string, png_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_check_fp_string @ 0x38e698 | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

int png_check_fp_string(png_const_charp string,png_size_t size)

{
  int iVar1;
  
  iVar1 = png_check_fp_string(string,size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b99c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38e698, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31b99c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| string | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | typedef png_const_charp char * | 1 |
| size | typedef png_size_t size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b990 | — |
| stmt_0 | StmtNode | call | 0x31b99c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38e698, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b99c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b99c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b99c | (register, 0x4000, 4) = (ram, 0x38e698, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x38e698, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b99c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31b99c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b990\n0x31b99c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b990 | 0x31b99c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b990\n0x31b99f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b990 | 0x31b99f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | typedef png_const_charp char * |
| parameter | size | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38e698, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_check_fp_string["png_check_fp_string"]
    png_set_pCAL_caller["png_set_pCAL"]
    png_set_pCAL_caller --> png_check_fp_string
    png_set_sCAL_s_caller["png_set_sCAL_s"]
    png_set_sCAL_s_caller --> png_check_fp_string
    png_check_fp_string_callee["png_check_fp_string"]
    png_check_fp_string -->|"call"| png_check_fp_string_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_pCAL` | `—` | `0x3a36f0` |
| `png_set_sCAL_s` | `—` | `0x3a3978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_check_fp_string` | `—` | `0x38e698` | `0x31b99c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a37d4` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a39e0` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3a10` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_check_fp_string | — | DATA | Yes | Yes |
