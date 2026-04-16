# Function: `png_gamma_16bit_correct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38f184` |
| **Signature** | `png_uint_16 png_gamma_16bit_correct(uint value, png_fixed_point gamma_val)` |
| **Return Type** | `typedef png_uint_16 word` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x38f184` .. `0x38f1db` |

## Function Metadata

**Comment:**

png.c:3918
DWARF DIE: 16ba2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38f184
 * Signature: png_uint_16 png_gamma_16bit_correct(uint value, png_fixed_point gamma_val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pow @ 0x329170 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: uint | uint
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* png.c:3918
   DWARF DIE: 16ba2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_16 png_gamma_16bit_correct(uint value,png_fixed_point gamma_val)

{
  double dVar1;
  
  if (value - 1 < 0xfffe) {
                    /* Begin: lexical_block_0
                       Unresolved local var: double r@[???] */
    dVar1 = pow((double)(int)value / 65535.0,(double)gamma_val * 1e-05);
    value = (uint)(dVar1 * 65535.0 + 0.5);
  }
  return (png_uint_16)value;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38f184` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x38f190` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xfffe, 4)` | Unsigned integer less-than (<) |
| 2 | `0x38f190` | **CBRANCH** | `` | `(ram, 0x38f1d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x38f1b0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x10000012, 4)` | P-code operation |
| 4 | `0x38f1b0` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x38f1b4` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4008, 4)` | P-code operation |
| 6 | `0x38f1b8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point division |
| 7 | `0x38f1bc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 8 | `0x38f1c0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5020, 8)` | Direct function call |
| 9 | `0x38f1cc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point multiplication |
| 10 | `0x38f1cc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 11 | `0x38f1d0` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 12 | `0x38f1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 13 | `0x38f1d8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x38f1d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | ? | — | 59 | 70 | 11 |
| value | (register, 0x4000, 4) | ? | — | 118 | 176 | 58 |
| value | (register, 0x4000, 4) | ? | — | 0 | 188 | 188 |
| value | (register, 0x4000, 4) | ? | — | 72 | 176 | 104 |
| gamma_val | (register, 0x4008, 4) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | uint | 3 |
| gamma_val | typedef png_fixed_point png_int_32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x4000, 4) | 0x38f1d8 | SUBPIECE@0x38f1d8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38f184 | — |
| block_1 | BlockNode | B1 | 0x38f194 | — |
| block_2 | BlockNode | B2 | 0x38f1d8 | — |
| stmt_0 | StmtNode | assignment | 0x38f184 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38f190 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xfffe, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x38f190 | 2 |
| expr_5 | ExprNode | None (ram, 0x38f1d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x38f1b0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (unique, 0x10000012, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38f1b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38f1b4 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38f1b8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38f1bc | 7 |
| expr_15 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_16 | StmtNode | call | 0x38f1c0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x38f1cc | 9 |
| expr_19 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38f1cc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38f1d0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x38f1d8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x38f1d8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38f1d8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38f184 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 1 | 0x38f190 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xfffe, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xfffe, 4) | inferred |
| 2 | 0x38f190 | if ((unique, 0x1d00, 1)) goto (ram, 0x38f1d8, 1) |  | (ram, 0x38f1d8, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x38f1b0 | (register, 0x5000, 8) = int2float((unique, 0x10000012, 4)) | (register, 0x5000, 8) | (unique, 0x10000012, 4) | inferred |
| 4 | 0x38f1b0 | (unique, 0x10000012, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x38f1b4 | (register, 0x5040, 8) = int2float((register, 0x4008, 4)) | (register, 0x5040, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x38f1b8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x40efffe000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | inferred |
| 7 | 0x38f1bc | (register, 0x5020, 8) = float_mult((register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 8 | 0x38f1c0 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 9 | 0x38f1cc | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x40efffe000000000, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | inferred |
| 10 | 0x38f1cc | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 11 | 0x38f1d0 | (register, 0x4000, 4) = trunc((register, 0x5000, 8)) | (register, 0x4000, 4) | (register, 0x5000, 8) | inferred |
| 12 | 0x38f1d8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 13 | 0x38f1d8 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x38f1d8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x38f184\n0x38f190"]
    BB1["Block 1\n0x38f194\n0x38f1d4"]
    BB2["Block 2\n0x38f1d8\n0x38f1d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38f184 | 0x38f190 | 0 | 2 |
| 1 | 0x38f194 | 0x38f1d4 | 1 | 1 |
| 2 | 0x38f1d8 | 0x38f1d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x38f184\n0x38f193"]
    BB1["Block 1\n0x38f194\n0x38f1d7"]
    BB2["Block 2\n0x38f1d8\n0x38f1db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38f184 | 0x38f193 | 4 |
| 1 | 0x38f194 | 0x38f1d7 | 17 |
| 2 | 0x38f1d8 | 0x38f1db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | uint |
| parameter | gamma_val | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329170, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_gamma_16bit_correct["png_gamma_16bit_correct"]
    png_gamma_16bit_correct_caller["png_gamma_16bit_correct"]
    png_gamma_16bit_correct_caller --> png_gamma_16bit_correct
    pow_callee["pow"]
    png_gamma_16bit_correct -->|"call"| pow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_gamma_16bit_correct` | `—` | `0x325510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38f1c0` | No | Yes | pow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b38` | — | — | DATA | No | Yes |
| `0x32551c` | png_gamma_16bit_correct | — | COMPUTED_CALL | Yes | Yes |
| `0x869d18` | — | — | INDIRECTION | No | Yes |
| `0x893e70` | — | — | DATA | No | Yes |
