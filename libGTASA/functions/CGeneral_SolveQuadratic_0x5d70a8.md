# Function: `SolveQuadratic`

> **Qualified Name:** `CGeneral::SolveQuadratic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d70a8` |
| **Signature** | `bool SolveQuadratic(float a, float b, float c, float * xminus, float * xplus)` |
| **Return Type** | `bool` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5d70a8` .. `0x5d70fb` |

## Function Metadata

**Comment:**

General.cpp:214
DWARF DIE: 9e130c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d70a8
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: bool SolveQuadratic(float a, float b, float c, float * xminus, float * xplus)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* General.cpp:214
   DWARF DIE: 9e130c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGeneral::SolveQuadratic(float a,float b,float c,float *xminus,float *xplus)

{
  float fVar1;
  
                    /* Unresolved local var: float alpha@[???] */
  fVar1 = a * -4.0 * c + b * b;
  if (fVar1 < 0.0) {
    return false;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: float beta@[???] */
  fVar1 = SQRT(fVar1);
  *xplus = ((fVar1 - b) * 0.5) / a;
  *xminus = ((-b - fVar1) * 0.5) / a;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d70ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 1 | `0x5d70b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2 | `0x5d70b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3 | `0x5d70b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4 | `0x5d70b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 5 | `0x5d70bc` | **CBRANCH** | `` | `(ram, 0x5d70c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d70c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5d70c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5d70c8` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 9 | `0x5d70cc` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 10 | `0x5d70d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 11 | `0x5d70d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 12 | `0x5d70dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 13 | `0x5d70e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 14 | `0x5d70e4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 15 | `0x5d70e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 16 | `0x5d70ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x5d70f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x5d70f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x5d70f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5040, 4) | ? | — | 36 | 56 | 20 |
| fVar1 | (register, 0x5040, 4) | ? | — | 16 | 95 | 79 |
| a | (register, 0x5000, 4) | ? | — | 5 | 76 | 71 |
| c | (register, 0x5040, 4) | ? | — | 10 | 10 | 0 |
| b | (register, 0x5020, 4) | ? | — | 15 | 51 | 36 |
| xplus | (register, 0x4008, 8) | ? | — | 82 | 82 | 0 |
| xminus | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | float | 1 |
| c | float | 1 |
| b | float | 1 |
| xplus | float * | 1 |
| xminus | float * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d70a8 | — |
| block_1 | BlockNode | B1 | 0x5d70c8 | — |
| block_2 | BlockNode | B2 | 0x5d70c0 | — |
| stmt_0 | StmtNode | assignment | 0x5d70ac | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d70b0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d70b4 | 2 |
| expr_5 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d70b4 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d70b8 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5d70bc | 5 |
| expr_11 | ExprNode | None (ram, 0x5d70c8, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5d70c4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d70c4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d70c8 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d70cc | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d70d4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d70d8 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d70dc | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d70e0 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d70e4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d70e8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5d70ec | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5d70f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x5d70f8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d70f8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d70ac | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 1 | 0x5d70b0 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 2 | 0x5d70b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x5d70b4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 4 | 0x5d70b8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5d70bc | if ((register, 0x100, 1)) goto (ram, 0x5d70c8, 1) |  | (ram, 0x5d70c8, 1), (register, 0x100, 1) | inferred |
| 6 | 0x5d70c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5d70c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5d70c8 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 9 | 0x5d70cc | (register, 0x5060, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x5d70d4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x5d70d8 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x5d70dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 13 | 0x5d70e0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 14 | 0x5d70e4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5d70e8 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x5d70ec | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 17 | 0x5d70f0 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x5d70f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x5d70f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d70a8\n0x5d70bc"]
    BB1["Block 1\n0x5d70c8\n0x5d70f8"]
    BB2["Block 2\n0x5d70c0\n0x5d70c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d70a8 | 0x5d70bc | 0 | 2 |
| 1 | 0x5d70c8 | 0x5d70f8 | 1 | 0 |
| 2 | 0x5d70c0 | 0x5d70c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d70a8\n0x5d70bf"]
    BB1["Block 1\n0x5d70c0\n0x5d70c7"]
    BB2["Block 2\n0x5d70c8\n0x5d70fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d70a8 | 0x5d70bf | 6 |
| 1 | 0x5d70c0 | 0x5d70c7 | 2 |
| 2 | 0x5d70c8 | 0x5d70fb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | float |
| parameter | c | float |
| parameter | b | float |
| parameter | xplus | float * |
| parameter | xminus | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SolveQuadratic["SolveQuadratic"]
    SolveQuadratic_caller["SolveQuadratic"]
    SolveQuadratic_caller --> SolveQuadratic
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SolveQuadratic` | `CGeneral` | `0x31ec40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9406d0` | — | — | DATA | No | Yes |
| `0x31ec4c` | CGeneral::SolveQuadratic | CGeneral | COMPUTED_CALL | Yes | Yes |
| `0x878778` | — | — | INDIRECTION | No | Yes |
| `0x8cff40` | — | — | DATA | No | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

