# Function: `RwResourcesGetArenaUsage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380670` |
| **Signature** | `RwInt32 RwResourcesGetArenaUsage(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x380670` .. `0x3806b7` |

## Function Metadata

**Comment:**

baresour.cpp:688
DWARF DIE: 1359df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380670
 * Signature: RwInt32 RwResourcesGetArenaUsage(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long * | long
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baresour.cpp:688
   DWARF DIE: 1359df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RwResourcesGetArenaUsage(void)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwInt32 usage@[???] */
  plVar2 = *(long **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x40);
  iVar1 = *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 8);
  for (plVar3 = (long *)*plVar2; plVar3 != plVar2; plVar3 = (long *)*plVar3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwResEntry * entry@[???] */
    iVar1 = *(int *)(plVar3 + 2) + iVar1;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380684` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x380684` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x38068c` | **INT_ADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (unique, 0x1000001e, 8)` | Integer addition |
| 3 | `0x38068c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x38068c` | **INT_ADD** | `(unique, 0x1000001e, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 5 | `0x38068c` | **CAST** | `(unique, 0x10000036, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x38068c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 7 | `0x380690` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (unique, 0x10000026, 8)` | Integer addition |
| 8 | `0x380690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x380690` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 10 | `0x380690` | **CAST** | `(unique, 0x10000046, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x380690` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 12 | `0x380694` | **LOAD** | `(unique, 0x10000056, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 13 | `0x380694` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 14 | `0x380698` | **INT_NOTEQUAL** | `(unique, 0x1000001d, 1)` | `(unique, 0x10000015, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 15 | `0x38069c` | **CBRANCH** | `` | `(ram, 0x3806b4, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38069c` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x38069c` | **MULTIEQUAL** | `(unique, 0x10000015, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3806a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 19 | `0x3806a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000015, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3806a0` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x3806a4` | **LOAD** | `(unique, 0x10000066, 8)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 22 | `0x3806a4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 23 | `0x3806a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000011, 4)` | Integer addition |
| 24 | `0x3806b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x3806b4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000011, 4)` | Direct copy/assignment of a value |
| 26 | `0x3806b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 27 | `0x3806b4` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar2 | (register, 0x4040, 8) | ? | — | 19 | 29 | 10 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 43 | 109 | 66 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 109 | 88 |
| iVar1 | (unique, 0x10000011, 4) | ? | — | 43 | 109 | 66 |
| plVar3 | (unique, 0x10000015, 8) | ? | — | 29 | 118 | 89 |
| plVar3 | (register, 0x4048, 8) | ? | — | 110 | 123 | 13 |
| plVar3 | (register, 0x4048, 8) | ? | — | 110 | 125 | 15 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x10000011, 4) | 0x38069c | INT_ADD@0x3806a8, COPY@0x3806b4 |
| plVar3 | (unique, 0x10000015, 8) | 0x38069c | INT_NOTEQUAL@0x380698, PTRADD@0x3806a0, LOAD@0x3806a4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380670 | — |
| block_1 | BlockNode | B1 | 0x38069c | — |
| block_2 | BlockNode | B2 | 0x3806a0 | — |
| block_3 | BlockNode | B3 | 0x3806b4 | — |
| stmt_0 | StmtNode | assignment | 0x380684 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x380684 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38068c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_6 | StmtNode | load | 0x38068c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38068c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38068c | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38068c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x380690 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (unique, 0x10000026, 8) | — | — |
| stmt_16 | StmtNode | load | 0x380690 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x380690 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x380690 | 10 |
| expr_21 | ExprNode | (unique, 0x10000046, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x380690 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_24 | StmtNode | load | 0x380694 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x380694 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x10000056, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x380698 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x10000015, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x38069c | 15 |
| expr_31 | ExprNode | None (ram, 0x3806b4, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38069c | 16 |
| expr_33 | ExprNode | (unique, 0x10000011, 4) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38069c | 17 |
| expr_35 | ExprNode | (unique, 0x10000015, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3806a0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3806a0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000015, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3806a0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3806a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000066, 8) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3806a4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x10000066, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3806a8 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000011, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3806b4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3806b4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (unique, 0x10000011, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3806b4 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3806b4 | 27 |
| expr_55 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380684 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 1 | 0x380684 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 2 | 0x38068c | (unique, 0x1000003e, 8) = (unique, 0x10000036, 8) + (unique, 0x1000001e, 8) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (unique, 0x1000001e, 8) | exact |
| 3 | 0x38068c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x38068c | (unique, 0x1000001e, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x1000001e, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 5 | 0x38068c | (unique, 0x10000036, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000036, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x38068c | (unique, 0xc200, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8) | inferred |
| 7 | 0x380690 | (unique, 0x1000004e, 8) = (unique, 0x10000046, 8) + (unique, 0x10000026, 8) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (unique, 0x10000026, 8) | exact |
| 8 | 0x380690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x380690 | (unique, 0x10000026, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000026, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 10 | 0x380690 | (unique, 0x10000046, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000046, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x380690 | (unique, 0xc000, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8) | inferred |
| 12 | 0x380694 | (unique, 0x10000056, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000056, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 13 | 0x380694 | (register, 0x4048, 8) = cast((unique, 0x10000056, 8)) | (register, 0x4048, 8) | (unique, 0x10000056, 8) | inferred |
| 14 | 0x380698 | (unique, 0x1000001d, 1) = int_notequal((unique, 0x10000015, 8), (register, 0x4040, 8)) | (unique, 0x1000001d, 1) | (unique, 0x10000015, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x38069c | if ((unique, 0x1000001d, 1)) goto (ram, 0x3806b4, 1) |  | (ram, 0x3806b4, 1), (unique, 0x1000001d, 1) | inferred |
| 16 | 0x38069c | (unique, 0x10000011, 4) = phi((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x10000011, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 17 | 0x38069c | (unique, 0x10000015, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000015, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x3806a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 19 | 0x3806a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000015, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000015, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3806a0 | (unique, 0x1000005e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000005e, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x3806a4 | (unique, 0x10000066, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000066, 8) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 22 | 0x3806a4 | (register, 0x4048, 8) = cast((unique, 0x10000066, 8)) | (register, 0x4048, 8) | (unique, 0x10000066, 8) | inferred |
| 23 | 0x3806a8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000011, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000011, 4) | exact |
| 24 | 0x3806b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x3806b4 | (register, 0x4000, 4) = copy((unique, 0x10000011, 4)) | (register, 0x4000, 4) | (unique, 0x10000011, 4) | inferred |
| 26 | 0x3806b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x3806b4 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x380670\n0x38069c"]
    BB1["Block 1\n0x38069c\n0x38069c"]
    BB2["Block 2\n0x3806a0\n0x3806b0"]
    BB3["Block 3\n0x3806b4\n0x3806b4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380670 | 0x38069c | 0 | 1 |
| 1 | 0x38069c | 0x38069c | 2 | 2 |
| 2 | 0x3806a0 | 0x3806b0 | 1 | 1 |
| 3 | 0x3806b4 | 0x3806b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x380670\n0x38069f"]
    BB1["Block 1\n0x3806a0\n0x3806b3"]
    BB2["Block 2\n0x3806b4\n0x3806b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380670 | 0x38069f | 12 |
| 1 | 0x3806a0 | 0x3806b3 | 5 |
| 2 | 0x3806b4 | 0x3806b7 | 1 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869578` | — | — | INDIRECTION | No | Yes |
| `0x891f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwResourcesGetArenaUsage | — | DATA | Yes | Yes |
