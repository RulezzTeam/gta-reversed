# Function: `HashString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382e88` |
| **Signature** | `uint HashString(char * name)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x382e88` .. `0x382ecb` |

## Function Metadata

**Comment:**

batexdb.cpp:50
DWARF DIE: 14cc9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382e88
 * Signature: uint HashString(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* batexdb.cpp:50
   DWARF DIE: 14cc9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint HashString(char *name)

{
  size_t sVar1;
  uint uVar2;
  ulong uVar3;
  
  sVar1 = strlen(name);
  uVar2 = 0;
                    /* Begin: inline uint HashMem(uchar * mem, uint size)
                       Unresolved local var: uint h@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uchar * p@[???] */
  if ((int)sVar1 != 0) {
    uVar3 = sVar1 & 0xffffffff;
    do {
      uVar3 = uVar3 - 1;
      uVar2 = uVar2 * 0x21 + (uint)(byte)*name;
      name = name + 1;
    } while (uVar3 != 0);
  }
  return uVar2 + (uVar2 >> 5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x382e9c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x382ea0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x382ea0` | **CBRANCH** | `` | `(ram, 0x382ebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x382ea0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x382ea4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 6 | `0x382ea4` | **COPY** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x382ea8` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x382ea8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 9 | `0x382ea8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x382ea8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000016, 8), (unique, 0x1000001e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x382ea8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x382eac` | **INT_MULT** | `(unique, 0x10000011, 4)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Integer multiplication |
| 13 | `0x382eb0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 14 | `0x382eb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000011, 4), (register, 0x4050, 4)` | Integer addition |
| 15 | `0x382eb4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000026, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x382eb4` | **CAST** | `(unique, 0x10000026, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 17 | `0x382eb8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x382eb8` | **CBRANCH** | `` | `(ram, 0x382ea8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x382eb8` | **COPY** | `(unique, 0x1000001e, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 20 | `0x382ebc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x382ec0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x382ec0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 23 | `0x382ec8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x382ec8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (unique, 0x10000016, 8) | ? | — | 116 | 129 | 13 |
| name | (unique, 0x1000001e, 8) | ? | — | 116 | 130 | 14 |
| name | (register, 0x4000, 8) | ? | — | 18 | 129 | 111 |
| name | (register, 0x4098, 8) | ? | — | 25 | 116 | 91 |
| sVar1 | (register, 0x4000, 8) | ? | — | 18 | 92 | 74 |
| uVar3 | (register, 0x4048, 8) | ? | — | 36 | 110 | 74 |
| uVar3 | (register, 0x4048, 8) | ? | — | 23 | 110 | 87 |
| uVar3 | (register, 0x4048, 8) | ? | — | 36 | 110 | 74 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 40 | 119 | 79 |
| uVar2 | (register, 0x4040, 4) | ? | — | 119 | 124 | 5 |
| uVar2 | (register, 0x4040, 4) | ? | — | 52 | 118 | 66 |
| uVar2 | (register, 0x4040, 4) | ? | — | 117 | 119 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| name | (register, 0x4098, 8) | 0x382ea8 | PTRADD@0x382ea8, LOAD@0x382ea8 |
| uVar3 | (register, 0x4048, 8) | 0x382ea8 | INT_SUB@0x382eb0 |
| uVar2 | (register, 0x4040, 4) | 0x382ea8 | INT_MULT@0x382eac |
| uVar2 | (register, 0x4040, 4) | 0x382ebc | INT_RIGHT@0x382ec0, INT_ADD@0x382ec0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382e88 | — |
| block_1 | BlockNode | B1 | 0x382ea4 | — |
| block_2 | BlockNode | B2 | 0x382ea8 | — |
| block_3 | BlockNode | B3 | 0x382ebc | — |
| stmt_0 | StmtNode | call | 0x382e98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x382e9c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x382ea0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x382ea0 | 3 |
| expr_7 | ExprNode | None (ram, 0x382ebc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x382ea0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x382ea4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x382ea4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382ea8 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x382ea8 | 8 |
| expr_17 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x382ea8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x382ea8 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (unique, 0x10000016, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x382ea8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x382eac | 12 |
| expr_25 | ExprNode | (unique, 0x10000011, 4) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x382eb0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x382eb4 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000011, 4), (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x382eb4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (unique, 0x10000026, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x382eb4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 1) (unique, 0x49f00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x382eb8 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x382eb8 | 18 |
| expr_37 | ExprNode | None (ram, 0x382ea8, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x382eb8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x382ebc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x382ec0 | 21 |
| expr_43 | ExprNode | (unique, 0x7f00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x382ec0 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_46 | StmtNode | return | 0x382ec8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x382ec8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382e98 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x382e9c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x382ea0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x382ea0 | if ((unique, 0x31500, 1)) goto (ram, 0x382ebc, 1) |  | (ram, 0x382ebc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x382ea0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x382ea4 | (register, 0x4048, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 6 | 0x382ea4 | (unique, 0x10000016, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x382ea8 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 8 | 0x382ea8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 9 | 0x382ea8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 10 | 0x382ea8 | (register, 0x4098, 8) = phi((unique, 0x10000016, 8), (unique, 0x1000001e, 8)) | (register, 0x4098, 8) | (unique, 0x10000016, 8), (unique, 0x1000001e, 8) | inferred |
| 11 | 0x382ea8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x382eac | (unique, 0x10000011, 4) = int_mult((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x10000011, 4) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 13 | 0x382eb0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 14 | 0x382eb4 | (unique, 0x23d00, 4) = (unique, 0x10000011, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x10000011, 4), (register, 0x4050, 4) | exact |
| 15 | 0x382eb4 | (register, 0x4050, 4) = int_zext((unique, 0x10000026, 1)) | (register, 0x4050, 4) | (unique, 0x10000026, 1) | inferred |
| 16 | 0x382eb4 | (unique, 0x10000026, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x10000026, 1) | (unique, 0x49f00, 1) | inferred |
| 17 | 0x382eb8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x382eb8 | if ((unique, 0x31400, 1)) goto (ram, 0x382ea8, 1) |  | (ram, 0x382ea8, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x382eb8 | (unique, 0x1000001e, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000001e, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x382ebc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 21 | 0x382ec0 | (unique, 0x7f00, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x7f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 22 | 0x382ec0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 23 | 0x382ec8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x382ec8 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x382e88\n0x382ea0"]
    BB1["Block 1\n0x382ea4\n0x382ea4"]
    BB2["Block 2\n0x382ea8\n0x382eb8"]
    BB3["Block 3\n0x382ebc\n0x382ec8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382e88 | 0x382ea0 | 0 | 2 |
| 1 | 0x382ea4 | 0x382ea4 | 1 | 1 |
| 2 | 0x382ea8 | 0x382eb8 | 2 | 2 |
| 3 | 0x382ebc | 0x382ec8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x382e88\n0x382ea3"]
    BB1["Block 1\n0x382ea4\n0x382ea7"]
    BB2["Block 2\n0x382ea8\n0x382ebb"]
    BB3["Block 3\n0x382ebc\n0x382ecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382e88 | 0x382ea3 | 7 |
| 1 | 0x382ea4 | 0x382ea7 | 1 |
| 2 | 0x382ea8 | 0x382ebb | 5 |
| 3 | 0x382ebc | 0x382ecb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HashString["HashString"]
    HashString_caller["HashString"]
    HashString_caller --> HashString
    strlen_callee["strlen"]
    HashString -->|"call"| strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HashString` | `—` | `0x31d100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x382e98` | No | Yes | strlen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f930` | — | — | DATA | No | Yes |
| `0x31d10c` | HashString | — | COMPUTED_CALL | Yes | Yes |
| `0x869778` | — | — | INDIRECTION | No | Yes |
| `0x892660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | HashString | — | WRITE | Yes | Yes |
