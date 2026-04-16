# Function: `png_reciprocal2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38f0d4` |
| **Signature** | `png_fixed_point png_reciprocal2(png_fixed_point a, png_fixed_point b)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x38f0d4` .. `0x38f12f` |

## Function Metadata

**Comment:**

png.c:3549
DWARF DIE: 16b9b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38f0d4
 * Signature: png_fixed_point png_reciprocal2(png_fixed_point a, png_fixed_point b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double | double
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* png.c:3549
   DWARF DIE: 16b9b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_fixed_point png_reciprocal2(png_fixed_point a,png_fixed_point b)

{
  double dVar1;
  double dVar2;
  
  if ((a != 0) && (b != 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: double r@[???] */
    dVar1 = (1e+15 / (double)a) / (double)b + 0.5;
    dVar2 = (double)(long)dVar1;
    if ((-2147483648.0 <= dVar2) && (dVar2 <= 2147483647.0)) {
      return (int)dVar1;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38f0d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x38f0d4` | **CBRANCH** | `` | `(ram, 0x38f128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38f0d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x38f0d8` | **CBRANCH** | `` | `(ram, 0x38f128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38f0e4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4000, 4)` | P-code operation |
| 5 | `0x38f0ec` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4008, 4)` | P-code operation |
| 6 | `0x38f0f4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x430c6bf526340000, 8), (register, 0x5000, 8)` | Floating-point division |
| 7 | `0x38f0f8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 8 | `0x38f100` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 9 | `0x38f104` | **TRUNC** | `(unique, 0x10000013, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 10 | `0x38f104` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 11 | `0x38f108` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 12 | `0x38f10c` | **CBRANCH** | `` | `(ram, 0x38f128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38f11c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 14 | `0x38f11c` | **CBRANCH** | `` | `(ram, 0x38f128, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x38f120` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 16 | `0x38f124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x38f124` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 18 | `0x38f12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x38f12c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar2 | (register, 0x5020, 8) | ? | — | 78 | 167 | 89 |
| a | (register, 0x4000, 4) | ? | — | 0 | 10 | 10 |
| dVar1 | (register, 0x5000, 8) | ? | — | 36 | 80 | 44 |
| b | (register, 0x4008, 4) | ? | — | 2 | 15 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | typedef png_fixed_point png_int_32 | 1 |
| b | typedef png_fixed_point png_int_32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| a | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38f0d4 | — |
| block_1 | BlockNode | B1 | 0x38f0d8 | — |
| block_2 | BlockNode | B2 | 0x38f0dc | — |
| block_3 | BlockNode | B3 | 0x38f110 | — |
| block_4 | BlockNode | B4 | 0x38f120 | — |
| block_5 | BlockNode | B5 | 0x38f128 | — |
| stmt_0 | StmtNode | assignment | 0x38f0d4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x38f0d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x38f128, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38f0d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x38f0d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x38f128, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38f0e4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38f0ec | 5 |
| expr_11 | ExprNode | (register, 0x5040, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38f0f4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (const, 0x430c6bf526340000, 8), (register, 0x5000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38f0f8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38f100 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38f104 | 9 |
| expr_19 | ExprNode | (unique, 0x10000013, 8) (register, 0x5000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38f104 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 8) (unique, 0x10000013, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38f108 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (const, 0xc1e0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x38f10c | 12 |
| expr_25 | ExprNode | None (ram, 0x38f128, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38f11c | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x38f11c | 14 |
| expr_29 | ExprNode | None (ram, 0x38f128, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x38f120 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x38f124 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38f124 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x38f12c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38f12c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38f0d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x38f0d4 | if ((unique, 0x31500, 1)) goto (ram, 0x38f128, 1) |  | (ram, 0x38f128, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x38f0d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x38f0d8 | if ((unique, 0x31500, 1)) goto (ram, 0x38f128, 1) |  | (ram, 0x38f128, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x38f0e4 | (register, 0x5000, 8) = int2float((register, 0x4000, 4)) | (register, 0x5000, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x38f0ec | (register, 0x5040, 8) = int2float((register, 0x4008, 4)) | (register, 0x5040, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x38f0f4 | (register, 0x5000, 8) = float_div((const, 0x430c6bf526340000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (const, 0x430c6bf526340000, 8), (register, 0x5000, 8) | inferred |
| 7 | 0x38f0f8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 8 | 0x38f100 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 9 | 0x38f104 | (unique, 0x10000013, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000013, 8) | (register, 0x5000, 8) | inferred |
| 10 | 0x38f104 | (register, 0x5020, 8) = cast((unique, 0x10000013, 8)) | (register, 0x5020, 8) | (unique, 0x10000013, 8) | inferred |
| 11 | 0x38f108 | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x5020, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x5020, 8) | inferred |
| 12 | 0x38f10c | if ((register, 0x100, 1)) goto (ram, 0x38f128, 1) |  | (ram, 0x38f128, 1), (register, 0x100, 1) | inferred |
| 13 | 0x38f11c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)) | (unique, 0x2800, 1) | (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 14 | 0x38f11c | if ((unique, 0x2800, 1)) goto (ram, 0x38f128, 1) |  | (ram, 0x38f128, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x38f120 | (register, 0x4000, 4) = trunc((register, 0x5000, 8)) | (register, 0x4000, 4) | (register, 0x5000, 8) | inferred |
| 16 | 0x38f124 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x38f124 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 18 | 0x38f12c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x38f12c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38f0d4\n0x38f0d4"]
    BB1["Block 1\n0x38f0d8\n0x38f0d8"]
    BB2["Block 2\n0x38f0dc\n0x38f10c"]
    BB3["Block 3\n0x38f110\n0x38f11c"]
    BB4["Block 4\n0x38f120\n0x38f124"]
    BB5["Block 5\n0x38f128\n0x38f12c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38f0d4 | 0x38f0d4 | 0 | 2 |
| 1 | 0x38f0d8 | 0x38f0d8 | 1 | 2 |
| 2 | 0x38f0dc | 0x38f10c | 1 | 2 |
| 3 | 0x38f110 | 0x38f11c | 1 | 2 |
| 4 | 0x38f120 | 0x38f124 | 1 | 0 |
| 5 | 0x38f128 | 0x38f12c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38f0d4\n0x38f0d7"]
    BB1["Block 1\n0x38f0d8\n0x38f0db"]
    BB2["Block 2\n0x38f0dc\n0x38f10f"]
    BB3["Block 3\n0x38f110\n0x38f11f"]
    BB4["Block 4\n0x38f120\n0x38f127"]
    BB5["Block 5\n0x38f128\n0x38f12f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38f0d4 | 0x38f0d7 | 1 |
| 1 | 0x38f0d8 | 0x38f0db | 1 |
| 2 | 0x38f0dc | 0x38f10f | 13 |
| 3 | 0x38f110 | 0x38f11f | 4 |
| 4 | 0x38f120 | 0x38f127 | 2 |
| 5 | 0x38f128 | 0x38f12f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | typedef png_fixed_point png_int_32 |
| parameter | b | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_reciprocal2["png_reciprocal2"]
    png_reciprocal2_caller["png_reciprocal2"]
    png_reciprocal2_caller --> png_reciprocal2
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_reciprocal2` | `—` | `0x31d080` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8f0` | — | — | DATA | No | Yes |
| `0x31d08c` | png_reciprocal2 | — | COMPUTED_CALL | Yes | Yes |
| `0x869d08` | — | — | INDIRECTION | No | Yes |
| `0x893e38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38f128` | png_reciprocal2 | png_reciprocal2 | — | CONDITIONAL_JUMP | No | Yes |
