# Function: `LIB_PointerGetCoordinates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426fec` |
| **Signature** | `int LIB_PointerGetCoordinates(int deviceIndex, int * x, int * y, float * force)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x426fec` .. `0x42703b` |

## Function Metadata

**Comment:**

LIBInput.cpp:313
DWARF DIE: 244c7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426fec
 * Signature: int LIB_PointerGetCoordinates(int deviceIndex, int * x, int * y, float * force)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

/* LIBInput.cpp:313
   DWARF DIE: 244c7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int LIB_PointerGetCoordinates(int deviceIndex,int *x,int *y,float *force)

{
  if (deviceIndex < 2) {
    *x = pointers[deviceIndex].curX;
    *y = pointers[deviceIndex].curY;
    if (force != (float *)0x0) {
      *force = pointers[deviceIndex].curForce;
    }
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426ff0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1 | `0x426ff0` | **CBRANCH** | `` | `(ram, 0x427034, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x427000` | **INT_SEXT** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x427000` | **INT_SEXT** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x427004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x427004` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x427004` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000006, 8), (unique, 0x1000007e, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x427004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x427008` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x42700c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x42700c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x42700c` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000016, 8), (unique, 0x10000086, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x42700c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x427010` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x427014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x427014` | **CBRANCH** | `` | `(ram, 0x42702c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x427018` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x427024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x427024` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x427024` | **PTRADD** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000026, 8), (register, 0x4048, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x427024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x427028` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x427030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x427030` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x427038` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x427038` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deviceIndex | (register, 0x4000, 4) | ? | — | 12 | 101 | 89 |
| x | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| y | (register, 0x4010, 8) | ? | — | 33 | 33 | 0 |
| force | (register, 0x4018, 8) | ? | — | 34 | 46 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |
| x | int * | 1 |
| y | int * | 1 |
| force | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| deviceIndex | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426fec | — |
| block_1 | BlockNode | B1 | 0x427034 | — |
| block_2 | BlockNode | B2 | 0x426ff4 | — |
| block_3 | BlockNode | B3 | 0x427018 | — |
| block_4 | BlockNode | B4 | 0x42702c | — |
| stmt_0 | StmtNode | assignment | 0x426ff0 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x426ff0 | 1 |
| expr_3 | ExprNode | None (ram, 0x427034, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x427000 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x427000 | 3 |
| expr_7 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x427004 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x427004 | 5 |
| expr_11 | ExprNode | (unique, 0x10000006, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x427004 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000006, 8), (unique, 0x1000007e, 8), (co... | — | — |
| stmt_14 | StmtNode | assignment | 0x427004 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | store | 0x427008 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x42700c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42700c | 10 |
| expr_21 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42700c | 11 |
| expr_23 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000016, 8), (unique, 0x10000086, 8), (co... | — | — |
| stmt_24 | StmtNode | assignment | 0x42700c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x427010 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x427014 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x427014 | 15 |
| expr_31 | ExprNode | None (ram, 0x42702c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x427018 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | load | 0x427024 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x427024 | 18 |
| expr_37 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x427024 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000026, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x427024 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | store | 0x427028 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | return | 0x427030 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x427030 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | return | 0x427038 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x427038 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426ff0 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x426ff0 | if ((unique, 0x2800, 1)) goto (ram, 0x427034, 1) |  | (ram, 0x427034, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x427000 | (unique, 0x1000007e, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000007e, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x427000 | (unique, 0x10000086, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000086, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x427004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x427004 | (unique, 0x10000006, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000006, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 6 | 0x427004 | (unique, 0x1000004e, 8) = ptradd((unique, 0x10000006, 8), (unique, 0x1000007e, 8), (const, 0x78, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000006, 8), (unique, 0x1000007e, 8), (const, 0x78, 8) | inferred |
| 7 | 0x427004 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0xc, 8) | inferred |
| 8 | 0x427008 | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x42700c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x42700c | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 11 | 0x42700c | (unique, 0x1000005e, 8) = ptradd((unique, 0x10000016, 8), (unique, 0x10000086, 8), (const, 0x78, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000016, 8), (unique, 0x10000086, 8), (const, 0x78, 8) | inferred |
| 12 | 0x42700c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x10, 8) | inferred |
| 13 | 0x427010 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x427014 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x427014 | if ((unique, 0x31600, 1)) goto (ram, 0x42702c, 1) |  | (ram, 0x42702c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x427018 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x427024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x427024 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 19 | 0x427024 | (unique, 0x1000006e, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4048, 8), (const, 0x78, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000026, 8), (register, 0x4048, 8), (const, 0x78, 8) | inferred |
| 20 | 0x427024 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (const, 0x14, 8) | inferred |
| 21 | 0x427028 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x427030 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x427030 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x427038 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x427038 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x426fec\n0x426ff0"]
    BB1["Block 1\n0x427034\n0x427038"]
    BB2["Block 2\n0x426ff4\n0x427014"]
    BB3["Block 3\n0x427018\n0x427028"]
    BB4["Block 4\n0x42702c\n0x427030"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426fec | 0x426ff0 | 0 | 2 |
| 1 | 0x427034 | 0x427038 | 1 | 0 |
| 2 | 0x426ff4 | 0x427014 | 1 | 2 |
| 3 | 0x427018 | 0x427028 | 1 | 1 |
| 4 | 0x42702c | 0x427030 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x426fec\n0x426ff3"]
    BB1["Block 1\n0x426ff4\n0x427017"]
    BB2["Block 2\n0x427018\n0x42702b"]
    BB3["Block 3\n0x42702c\n0x427033"]
    BB4["Block 4\n0x427034\n0x42703b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426fec | 0x426ff3 | 2 |
| 1 | 0x426ff4 | 0x427017 | 9 |
| 2 | 0x427018 | 0x42702b | 5 |
| 3 | 0x42702c | 0x427033 | 2 |
| 4 | 0x427034 | 0x42703b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |
| parameter | x | int * |
| parameter | y | int * |
| parameter | force | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_PointerGetCoordinates["LIB_PointerGetCoordinates"]
    LIB_PointerGetCoordinates_caller["LIB_PointerGetCoordinates"]
    LIB_PointerGetCoordinates_caller --> LIB_PointerGetCoordinates
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944338` | — | — | DATA | No | Yes |
| `0x32651c` | LIB_PointerGetCoordinates | — | COMPUTED_CALL | Yes | Yes |
| `0x86d718` | — | — | INDIRECTION | No | Yes |
| `0x8a2e80` | — | — | DATA | No | Yes |
