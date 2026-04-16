# Function: `RpAnimBlendClumpGetAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ab48` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump * pClump, uint32 id)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x56ab48` .. `0x56ab7b` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:550
DWARF DIE: 85cc4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ab48
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump * pClump, uint32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RpClump * | RpClump
 * TYPE: long * | long
 */

/* RpAnimBlendClump.cpp:550
   DWARF DIE: 85cc4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump *pClump,uint32 id)

{
  long *plVar1;
  
                    /* Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  plVar1 = *(long **)(&(pClump->object).type + ClumpOffset);
  do {
    plVar1 = (long *)*plVar1;
    if (plVar1 == (long *)0x0) {
      return (CAnimBlendAssociation *)0x0;
    }
  } while ((int)*(short *)((long)plVar1 + 0x3c) != id);
  return (CAnimBlendAssociation *)(plVar1 + -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ab50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ab54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 2 | `0x56ab54` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ab54` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000000c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ab54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56ab54` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56ab58` | **LOAD** | `(unique, 0x1000003c, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56ab58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x56ab58` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 9 | `0x56ab5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x56ab5c` | **CBRANCH** | `` | `(ram, 0x56ab74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x56ab60` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x3c, 8)` | Integer addition |
| 12 | `0x56ab60` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x56ab60` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x56ab60` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 15 | `0x56ab64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 16 | `0x56ab64` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x56ab68` | **CBRANCH** | `` | `(ram, 0x56ab58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x56ab6c` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x56ab6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 20 | `0x56ab70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x56ab70` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 22 | `0x56ab74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x56ab78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x56ab78` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |
| plVar1 | (register, 0x4040, 8) | ? | — | 12 | 54 | 42 |
| plVar1 | (register, 0x4040, 8) | ? | — | 10 | 54 | 44 |
| plVar1 | (register, 0x4040, 8) | ? | — | 13 | 71 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint32 dword | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar1 | (register, 0x4040, 8) | 0x56ab58 | LOAD@0x56ab58 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ab48 | — |
| block_1 | BlockNode | B1 | 0x56ab58 | — |
| block_2 | BlockNode | B2 | 0x56ab74 | — |
| block_3 | BlockNode | B3 | 0x56ab60 | — |
| block_4 | BlockNode | B4 | 0x56ab6c | — |
| stmt_0 | StmtNode | assignment | 0x56ab50 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56ab54 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ab54 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ab54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000000c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ab54 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ab54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56ab58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ab58 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ab58 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56ab5c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x56ab5c | 10 |
| expr_21 | ExprNode | None (ram, 0x56ab74, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ab60 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x3c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x56ab60 | 12 |
| expr_25 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ab60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ab60 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ab64 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56ab64 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x56ab68 | 17 |
| expr_35 | ExprNode | None (ram, 0x56ab58, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x56ab6c | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_38 | StmtNode | assignment | 0x56ab6c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000054, 8) | — | — |
| stmt_40 | StmtNode | return | 0x56ab70 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56ab70 | 21 |
| expr_43 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56ab74 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x56ab78 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56ab78 | 24 |
| expr_49 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ab50 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56ab54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 2 | 0x56ab54 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56ab54 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000000c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ab54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56ab54 | (unique, 0x10000034, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000034, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56ab58 | (unique, 0x1000003c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003c, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56ab58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x56ab58 | (register, 0x4040, 8) = cast((unique, 0x1000003c, 8)) | (register, 0x4040, 8) | (unique, 0x1000003c, 8) | inferred |
| 9 | 0x56ab5c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56ab5c | if ((unique, 0x31600, 1)) goto (ram, 0x56ab74, 1) |  | (ram, 0x56ab74, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x56ab60 | (unique, 0x1000004c, 8) = (unique, 0x10000044, 8) + (const, 0x3c, 8) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x3c, 8) | exact |
| 12 | 0x56ab60 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x56ab60 | (unique, 0x10000044, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000044, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x56ab60 | (unique, 0xbe00, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004c, 8) | inferred |
| 15 | 0x56ab64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x56ab64 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 17 | 0x56ab68 | if ((register, 0x108, 1)) goto (ram, 0x56ab58, 1) |  | (ram, 0x56ab58, 1), (register, 0x108, 1) | inferred |
| 18 | 0x56ab6c | (unique, 0x10000054, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 19 | 0x56ab6c | (register, 0x4000, 8) = cast((unique, 0x10000054, 8)) | (register, 0x4000, 8) | (unique, 0x10000054, 8) | inferred |
| 20 | 0x56ab70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x56ab70 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 22 | 0x56ab74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x56ab78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x56ab78 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56ab48\n0x56ab54"]
    BB1["Block 1\n0x56ab58\n0x56ab5c"]
    BB2["Block 2\n0x56ab74\n0x56ab78"]
    BB3["Block 3\n0x56ab60\n0x56ab68"]
    BB4["Block 4\n0x56ab6c\n0x56ab70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ab48 | 0x56ab54 | 0 | 1 |
| 1 | 0x56ab58 | 0x56ab5c | 2 | 2 |
| 2 | 0x56ab74 | 0x56ab78 | 1 | 0 |
| 3 | 0x56ab60 | 0x56ab68 | 1 | 2 |
| 4 | 0x56ab6c | 0x56ab70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56ab48\n0x56ab57"]
    BB1["Block 1\n0x56ab58\n0x56ab5f"]
    BB2["Block 2\n0x56ab60\n0x56ab6b"]
    BB3["Block 3\n0x56ab6c\n0x56ab73"]
    BB4["Block 4\n0x56ab74\n0x56ab7b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ab48 | 0x56ab57 | 4 |
| 1 | 0x56ab58 | 0x56ab5f | 2 |
| 2 | 0x56ab60 | 0x56ab6b | 3 |
| 3 | 0x56ab6c | 0x56ab73 | 2 |
| 4 | 0x56ab74 | 0x56ab7b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint32 dword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGetAssociation["RpAnimBlendClumpGetAssociation"]
    RpAnimBlendClumpGetAssociation_caller["RpAnimBlendClumpGetAssociation"]
    RpAnimBlendClumpGetAssociation_caller --> RpAnimBlendClumpGetAssociation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f00` | — | — | DATA | No | Yes |
| `0x32fcac` | RpAnimBlendClumpGetAssociation | — | COMPUTED_CALL | Yes | Yes |
| `0x876140` | — | — | INDIRECTION | No | Yes |
| `0x8c62f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpGetAssociation | — | DATA | Yes | Yes |
