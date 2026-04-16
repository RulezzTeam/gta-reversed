# Function: `FreeHrtfs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415b38` |
| **Signature** | `void FreeHrtfs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x415b38` .. `0x415b93` |

## Function Metadata

**Comment:**

hrtf.c:787
DWARF DIE: 2256d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415b38
 * Signature: void FreeHrtfs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: Hrtf * | Hrtf
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* hrtf.c:787
   DWARF DIE: 2256d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FreeHrtfs(void)

{
  Hrtf *__ptr;
  
  __ptr = LoadedHrtfs;
  while (__ptr != (Hrtf *)0x0) {
    LoadedHrtfs = __ptr->next;
    free(__ptr->azCount);
    free(__ptr->evOffset);
    free(__ptr->coeffs);
    free(__ptr->delays);
    free(__ptr);
    __ptr = LoadedHrtfs;
  }
  LoadedHrtfs = __ptr;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415b4c` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x415b4c` | **CBRANCH** | `` | `(ram, 0x415b88, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x415b4c` | **MULTIEQUAL** | `(unique, 0x1000002f, 8)` | `(unique, 0x1000005f, 8), (unique, 0x10000067, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x415b4c` | **COPY** | `(unique, 0x1000005f, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 4 | `0x415b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x415b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x415b58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x415b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x415b5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x415b5c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(register, 0x4040, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x415b60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x415b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x415b64` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x415b64` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x415b68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x415b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x415b6c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x415b6c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x415b70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x415b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x415b74` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x415b74` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x415b7c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000002f, 8)` | Direct function call |
| 23 | `0x415b7c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x415b84` | **COPY** | `(unique, 0x10000067, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 25 | `0x415b88` | **COPY** | `(ram, 0x9b4640, 8)` | `(unique, 0x1000002f, 8)` | Direct copy/assignment of a value |
| 26 | `0x415b90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x415b90` | **COPY** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (unique, 0x1000002f, 8) | ? | — | 22 | 176 | 154 |
| __ptr | (unique, 0x1000005f, 8) | ? | — | 171 | 177 | 6 |
| __ptr | (unique, 0x10000067, 8) | ? | — | 171 | 178 | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (unique, 0x1000002f, 8) | 0x415b4c | INT_NOTEQUAL@0x415b4c, PTRSUB@0x415b50, PTRSUB@0x415b58, PTRSUB@0x415b60, PTRSUB@0x415b... |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415b38 | — |
| block_1 | BlockNode | B1 | 0x415b4c | — |
| block_2 | BlockNode | B2 | 0x415b50 | — |
| block_3 | BlockNode | B3 | 0x415b88 | — |
| stmt_0 | StmtNode | assignment | 0x415b4c | 0 |
| expr_1 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x415b4c | 1 |
| expr_3 | ExprNode | None (ram, 0x415b88, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x415b4c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x415b4c | 3 |
| expr_7 | ExprNode | (unique, 0x1000005f, 8) (ram, 0x9b4640, 8) | — | — |
| stmt_8 | StmtNode | load | 0x415b50 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x415b50 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | load | 0x415b58 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x415b58 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x415b5c | 8 |
| expr_17 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x415b5c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4640, 8) (register, 0x4040, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | load | 0x415b60 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x415b60 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | call | 0x415b64 | 12 |
| expr_25 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x415b64 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | load | 0x415b68 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x415b68 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | call | 0x415b6c | 16 |
| expr_33 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x415b6c | 17 |
| expr_35 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | load | 0x415b70 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x415b70 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | call | 0x415b74 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x415b74 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | call | 0x415b7c | 22 |
| expr_45 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000002f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x415b7c | 23 |
| expr_47 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x415b84 | 24 |
| expr_49 | ExprNode | (unique, 0x10000067, 8) (ram, 0x9b4640, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x415b88 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4640, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_52 | StmtNode | return | 0x415b90 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x415b90 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415b4c | (unique, 0x1000002e, 1) = int_notequal((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 1) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 1 | 0x415b4c | if ((unique, 0x1000002e, 1)) goto (ram, 0x415b88, 1) |  | (ram, 0x415b88, 1), (unique, 0x1000002e, 1) | inferred |
| 2 | 0x415b4c | (unique, 0x1000002f, 8) = phi((unique, 0x1000005f, 8), (unique, 0x10000067, 8)) | (unique, 0x1000002f, 8) | (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | inferred |
| 3 | 0x415b4c | (unique, 0x1000005f, 8) = copy((ram, 0x9b4640, 8)) | (unique, 0x1000005f, 8) | (ram, 0x9b4640, 8) | inferred |
| 4 | 0x415b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x415b50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x30, 8) | inferred |
| 6 | 0x415b58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x415b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x10, 8) | inferred |
| 8 | 0x415b5c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x415b5c | (ram, 0x9b4640, 8) = indirect((register, 0x4040, 8), (const, 0x1f, 4)) | (ram, 0x9b4640, 8) | (register, 0x4040, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x415b60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x415b60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x18, 8) | inferred |
| 12 | 0x415b64 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x415b64 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x23, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x23, 4) | inferred |
| 14 | 0x415b68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x415b68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x20, 8) | inferred |
| 16 | 0x415b6c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x415b6c | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x27, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x27, 4) | inferred |
| 18 | 0x415b70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x415b70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x28, 8) | inferred |
| 20 | 0x415b74 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x415b74 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2b, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2b, 4) | inferred |
| 22 | 0x415b7c | (ram, 0x32dd10, 8)((unique, 0x1000002f, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000002f, 8) | inferred |
| 23 | 0x415b7c | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2e, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2e, 4) | inferred |
| 24 | 0x415b84 | (unique, 0x10000067, 8) = copy((ram, 0x9b4640, 8)) | (unique, 0x10000067, 8) | (ram, 0x9b4640, 8) | inferred |
| 25 | 0x415b88 | (ram, 0x9b4640, 8) = copy((unique, 0x1000002f, 8)) | (ram, 0x9b4640, 8) | (unique, 0x1000002f, 8) | inferred |
| 26 | 0x415b90 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x415b90 | (ram, 0x9b4640, 8) = copy((ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x415b38\n0x415b4c"]
    BB1["Block 1\n0x415b4c\n0x415b4c"]
    BB2["Block 2\n0x415b50\n0x415b84"]
    BB3["Block 3\n0x415b88\n0x415b90"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415b38 | 0x415b4c | 0 | 1 |
| 1 | 0x415b4c | 0x415b4c | 2 | 2 |
| 2 | 0x415b50 | 0x415b84 | 1 | 1 |
| 3 | 0x415b88 | 0x415b90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x415b38\n0x415b4f"]
    BB1["Block 1\n0x415b50\n0x415b87"]
    BB2["Block 2\n0x415b88\n0x415b93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415b38 | 0x415b4f | 6 |
| 1 | 0x415b50 | 0x415b87 | 14 |
| 2 | 0x415b88 | 0x415b93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeHrtfs["FreeHrtfs"]
    free_callee["free"]
    FreeHrtfs -->|"call"| free_callee
    free_callee["free"]
    FreeHrtfs -->|"call"| free_callee
    free_callee["free"]
    FreeHrtfs -->|"call"| free_callee
    free_callee["free"]
    FreeHrtfs -->|"call"| free_callee
    free_callee["free"]
    FreeHrtfs -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x415b5c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x415b64` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x415b6c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x415b74` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x415b7c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cb10` | — | — | INDIRECTION | No | Yes |
| `0x89fc08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FreeHrtfs | — | WRITE | Yes | Yes |
