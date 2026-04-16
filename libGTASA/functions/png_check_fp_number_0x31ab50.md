# Function: `png_check_fp_number`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ab50` |
| **Signature** | `int png_check_fp_number(png_const_charp string, png_size_t size, int * statep, png_size_tp whereami)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ab50` .. `0x31ab5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ab50
 * Signature: int png_check_fp_number(png_const_charp string, png_size_t size, int * statep, png_size_tp whereami)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_check_fp_number @ 0x38e57c | (global)
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: int | int
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_size_tp png_size_t * | typedef png_size_tp png_size_t
 */

int png_check_fp_number(png_const_charp string,png_size_t size,int *statep,png_size_tp whereami)

{
  int iVar1;
  
  iVar1 = png_check_fp_number(string,size,statep,whereami);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ab5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38e57c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ab5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ab5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| string | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| statep | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| whereami | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | typedef png_const_charp char * | 1 |
| size | typedef png_size_t size_t | 1 |
| statep | int * | 1 |
| whereami | typedef png_size_tp png_size_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ab50 | — |
| stmt_0 | StmtNode | call | 0x31ab5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38e57c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ab5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ab5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ab5c | (register, 0x4000, 4) = (ram, 0x38e57c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x38e57c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ab5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ab5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab50\n0x31ab5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ab50 | 0x31ab5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab50\n0x31ab5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ab50 | 0x31ab5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | typedef png_const_charp char * |
| parameter | size | typedef png_size_t size_t |
| parameter | statep | int * |
| parameter | whereami | typedef png_size_tp png_size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38e57c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_check_fp_number["png_check_fp_number"]
    png_handle_sCAL_caller["png_handle_sCAL"]
    png_handle_sCAL_caller --> png_check_fp_number
    png_check_fp_number_callee["png_check_fp_number"]
    png_check_fp_number -->|"call"| png_check_fp_number_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_sCAL` | `—` | `0x3a0590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_check_fp_number` | `—` | `0x38e57c` | `0x31ab5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a06c0` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0778` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_check_fp_number | — | DATA | Yes | Yes |
