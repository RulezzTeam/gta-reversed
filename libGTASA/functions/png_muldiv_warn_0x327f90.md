# Function: `png_muldiv_warn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327f90` |
| **Signature** | `png_fixed_point png_muldiv_warn(png_const_structrp png_ptr, png_fixed_point a, png_int_32 times, png_int_32 divisor)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327f90` .. `0x327f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327f90
 * Signature: png_fixed_point png_muldiv_warn(png_const_structrp png_ptr, png_fixed_point a, png_int_32 times, png_int_32 divisor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_muldiv_warn @ 0x38eff8 | (global)
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 */

png_fixed_point
png_muldiv_warn(png_const_structrp png_ptr,png_fixed_point a,png_int_32 times,png_int_32 divisor)

{
  png_fixed_point pVar1;
  
  pVar1 = png_muldiv_warn(png_ptr,a,times,divisor);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327f9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38eff8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x327f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327f9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| a | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| times | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| divisor | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| a | typedef png_fixed_point png_int_32 | 1 |
| times | typedef png_int_32 sdword | 1 |
| divisor | typedef png_int_32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327f90 | — |
| stmt_0 | StmtNode | call | 0x327f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38eff8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327f9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327f9c | (register, 0x4000, 4) = (ram, 0x38eff8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x38eff8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x327f9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327f9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f90\n0x327f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327f90 | 0x327f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f90\n0x327f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327f90 | 0x327f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | a | typedef png_fixed_point png_int_32 |
| parameter | times | typedef png_int_32 sdword |
| parameter | divisor | typedef png_int_32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38eff8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_muldiv_warn["png_muldiv_warn"]
    png_get_x_offset_inches_fixed_caller["png_get_x_offset_inches_fixed"]
    png_get_x_offset_inches_fixed_caller --> png_muldiv_warn
    png_get_y_offset_inches_fixed_caller["png_get_y_offset_inches_fixed"]
    png_get_y_offset_inches_fixed_caller --> png_muldiv_warn
    png_muldiv_warn_callee["png_muldiv_warn"]
    png_muldiv_warn -->|"call"| png_muldiv_warn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_x_offset_inches_fixed` | `—` | `0x3919f4` |
| `png_get_y_offset_inches_fixed` | `—` | `0x391a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_muldiv_warn` | `—` | `0x38eff8` | `0x327f9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x391a2c` | png_get_x_offset_inches_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391a68` | png_get_y_offset_inches_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | png_muldiv_warn | — | DATA | Yes | Yes |
