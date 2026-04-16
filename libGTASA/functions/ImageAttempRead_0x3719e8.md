# Function: `ImageAttempRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3719e8` |
| **Signature** | `RwChar * ImageAttempRead(RwChar * pathname, void * data)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3719e8` .. `0x371a3b` |

## Function Metadata

**Comment:**

baimage.cpp:1570
DWARF DIE: e3688
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3719e8
 * Signature: RwChar * ImageAttempRead(RwChar * pathname, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: int | int
 */

/* baimage.cpp:1570
   DWARF DIE: e3688
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * ImageAttempRead(RwChar *pathname,void *data)

{
  int iVar1;
  long lVar2;
  
                    /* Unresolved local var: imageReadData * imageData@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x178))();
  if (iVar1 != 0) {
    lVar2 = (**(code **)data)(pathname);
    *(long *)((long)data + 8) = lVar2;
    if (lVar2 != 0) {
      pathname = (RwChar *)0x0;
    }
  }
  return pathname;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371a08` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (const, 0x178, 8)` | Integer addition |
| 1 | `0x371a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x371a08` | **CAST** | `(unique, 0x10000014, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x371a08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 4 | `0x371a0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x371a0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x371a10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x371a10` | **CBRANCH** | `` | `(ram, 0x371a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x371a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 9 | `0x371a14` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x371a1c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x371a1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x371a20` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x371a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x371a20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x371a20` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x371a20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 17 | `0x371a24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x371a24` | **CBRANCH** | `` | `(ram, 0x371a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x371a28` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x371a2c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x371a2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x371a30` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 23 | `0x371a38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x371a38` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pathname | (register, 0x4000, 8) | ? | — | 38 | 92 | 54 |
| pathname | (register, 0x4098, 8) | ? | — | 50 | 92 | 42 |
| pathname | (register, 0x4098, 8) | ? | — | 43 | 92 | 49 |
| data | (register, 0x4008, 8) | ? | — | 116 | 117 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 38 | 41 | 3 |
| iVar1 | (register, 0x4000, 4) | ? | — | 30 | 31 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pathname | RwChar * | 3 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pathname | RwChar * | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pathname | (register, 0x4098, 8) | 0x371a2c | COPY@0x371a30 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3719e8 | — |
| block_1 | BlockNode | B1 | 0x371a14 | — |
| block_2 | BlockNode | B2 | 0x371a28 | — |
| block_3 | BlockNode | B3 | 0x371a2c | — |
| stmt_0 | StmtNode | assignment | 0x371a08 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (const, 0x178, 8) | — | — |
| stmt_2 | StmtNode | load | 0x371a08 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x371a08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x371a08 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x371a0c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x371a0c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x371a10 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x371a10 | 7 |
| expr_15 | ExprNode | None (ram, 0x371a2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x371a14 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x371a14 | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | call | 0x371a1c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x371a1c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x371a20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x371a20 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x371a20 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x371a20 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x371a20 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x371a24 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x371a24 | 18 |
| expr_37 | ExprNode | None (ram, 0x371a2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x371a28 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x371a2c | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x371a2c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x371a30 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | return | 0x371a38 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x371a38 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371a08 | (unique, 0x1000001c, 8) = (unique, 0x10000014, 8) + (const, 0x178, 8) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (const, 0x178, 8) | exact |
| 1 | 0x371a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x371a08 | (unique, 0x10000014, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000014, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x371a08 | (unique, 0xc200, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001c, 8) | inferred |
| 4 | 0x371a0c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 5 | 0x371a0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x371a10 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x371a10 | if ((unique, 0x31500, 1)) goto (ram, 0x371a2c, 1) |  | (ram, 0x371a2c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x371a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 9 | 0x371a14 | (unique, 0x10000024, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x371a1c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x371a1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 12 | 0x371a20 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (const, 0x8, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | exact |
| 13 | 0x371a20 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x371a20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 15 | 0x371a20 | (unique, 0x1000002c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x371a20 | (unique, 0xc200, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8) | inferred |
| 17 | 0x371a24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x371a24 | if ((unique, 0x31600, 1)) goto (ram, 0x371a2c, 1) |  | (ram, 0x371a2c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x371a28 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x371a2c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 21 | 0x371a2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x371a30 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 23 | 0x371a38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x371a38 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3719e8\n0x371a10"]
    BB1["Block 1\n0x371a14\n0x371a24"]
    BB2["Block 2\n0x371a28\n0x371a28"]
    BB3["Block 3\n0x371a2c\n0x371a38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3719e8 | 0x371a10 | 0 | 2 |
| 1 | 0x371a14 | 0x371a24 | 1 | 2 |
| 2 | 0x371a28 | 0x371a28 | 1 | 1 |
| 3 | 0x371a2c | 0x371a38 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3719e8\n0x371a13"]
    BB1["Block 1\n0x371a14\n0x371a27"]
    BB2["Block 2\n0x371a28\n0x371a2b"]
    BB3["Block 3\n0x371a2c\n0x371a3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3719e8 | 0x371a13 | 11 |
| 1 | 0x371a14 | 0x371a27 | 5 |
| 2 | 0x371a28 | 0x371a2b | 1 |
| 3 | 0x371a2c | 0x371a3b | 4 |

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
| parameter | pathname | RwChar * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ImageAttempRead["ImageAttempRead"]
    None_callee[""]
    ImageAttempRead --->|"indirect"| None_callee
    None_callee[""]
    ImageAttempRead --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371a0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371a1c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868b70` | — | — | INDIRECTION | No | Yes |
| `0x88f810` | — | — | DATA | No | Yes |
| `0x371720` | RwImageRead | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ImageAttempRead | — | WRITE | Yes | Yes |
