# Function: `RpAnimBlendClumpGetFirstAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ad68` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump * pClump, uint32 flag)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x56ad68` .. `0x56adab` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:735
DWARF DIE: 85d048
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ad68
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump * pClump, uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long * | long
 */

/* RpAnimBlendClump.cpp:735
   DWARF DIE: 85d048
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump *pClump,uint32 flag)

{
  long *plVar1;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???] */
  plVar1 = (long *)**(long **)(&(pClump->object).type + ClumpOffset);
  if (plVar1 == (long *)0x0) {
    return (CAnimBlendAssociation *)0x0;
  }
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
    if ((*(ushort *)((long)plVar1 + 0x3e) & flag) != 0) {
      return (CAnimBlendAssociation *)(plVar1 + -1);
    }
    plVar1 = (long *)*plVar1;
  } while (plVar1 != (long *)0x0);
  return (CAnimBlendAssociation *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ad70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ad74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 2 | `0x56ad74` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ad74` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ad74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56ad74` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56ad78` | **LOAD** | `(unique, 0x10000038, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56ad78` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 8 | `0x56ad7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x56ad7c` | **CBRANCH** | `` | `(ram, 0x56ad9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56ad80` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x3e, 8)` | Integer addition |
| 11 | `0x56ad80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x56ad80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x56ad80` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x56ad80` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 15 | `0x56ad84` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Bitwise AND |
| 16 | `0x56ad84` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x56ad88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x56ad88` | **CBRANCH** | `` | `(ram, 0x56ada4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56ad8c` | **LOAD** | `(unique, 0x10000058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 20 | `0x56ad8c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 21 | `0x56ad90` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x56ad90` | **CBRANCH** | `` | `(ram, 0x56ad80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56ad94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x56ad98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x56ad98` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 26 | `0x56ad9c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x56ada0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x56ada0` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 29 | `0x56ada4` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x56ada4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 31 | `0x56ada8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x56ada8` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| flag | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| plVar1 | (register, 0x4040, 8) | ? | — | 23 | 61 | 38 |
| plVar1 | (register, 0x4040, 8) | ? | — | 13 | 60 | 47 |
| plVar1 | (register, 0x4040, 8) | ? | — | 24 | 64 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| flag | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar1 | (register, 0x4040, 8) | 0x56ad80 | CAST@0x56ad80, PTRADD@0x56ada4, LOAD@0x56ad8c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ad68 | — |
| block_1 | BlockNode | B1 | 0x56ad9c | — |
| block_2 | BlockNode | B2 | 0x56ad80 | — |
| block_3 | BlockNode | B3 | 0x56ada4 | — |
| block_4 | BlockNode | B4 | 0x56ad8c | — |
| block_5 | BlockNode | B5 | 0x56ad94 | — |
| stmt_0 | StmtNode | assignment | 0x56ad70 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56ad74 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ad74 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ad74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ad74 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ad74 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56ad78 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ad78 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000038, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ad7c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56ad7c | 9 |
| expr_19 | ExprNode | None (ram, 0x56ad9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ad80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x3e, 8) | — | — |
| stmt_22 | StmtNode | load | 0x56ad80 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56ad80 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ad80 | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ad80 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ad84 | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 4) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56ad84 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x56ad88 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x56ad88 | 18 |
| expr_37 | ExprNode | None (ram, 0x56ada4, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | load | 0x56ad8c | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56ad8c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56ad90 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x56ad90 | 22 |
| expr_45 | ExprNode | None (ram, 0x56ad80, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56ad94 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x56ad98 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56ad98 | 25 |
| expr_51 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56ad9c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x56ada0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56ada0 | 28 |
| expr_57 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56ada4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x56ada4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000050, 8) | — | — |
| stmt_62 | StmtNode | return | 0x56ada8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56ada8 | 32 |
| expr_65 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ad70 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56ad74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 2 | 0x56ad74 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56ad74 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ad74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56ad74 | (unique, 0x10000030, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000030, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56ad78 | (unique, 0x10000038, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000038, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56ad78 | (register, 0x4040, 8) = cast((unique, 0x10000038, 8)) | (register, 0x4040, 8) | (unique, 0x10000038, 8) | inferred |
| 8 | 0x56ad7c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56ad7c | if ((unique, 0x31600, 1)) goto (ram, 0x56ad9c, 1) |  | (ram, 0x56ad9c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x56ad80 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x3e, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x3e, 8) | exact |
| 11 | 0x56ad80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x56ad80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x56ad80 | (unique, 0x10000040, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x56ad80 | (unique, 0xbe00, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000048, 8) | inferred |
| 15 | 0x56ad84 | (unique, 0x24900, 4) = int_and((register, 0x4048, 4), (register, 0x4008, 4)) | (unique, 0x24900, 4) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x56ad84 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 17 | 0x56ad88 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 18 | 0x56ad88 | if ((unique, 0x31300, 1)) goto (ram, 0x56ada4, 1) |  | (ram, 0x56ada4, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x56ad8c | (unique, 0x10000058, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 20 | 0x56ad8c | (register, 0x4040, 8) = cast((unique, 0x10000058, 8)) | (register, 0x4040, 8) | (unique, 0x10000058, 8) | inferred |
| 21 | 0x56ad90 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x56ad90 | if ((unique, 0x31400, 1)) goto (ram, 0x56ad80, 1) |  | (ram, 0x56ad80, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x56ad94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x56ad98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x56ad98 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 26 | 0x56ad9c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x56ada0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x56ada0 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 29 | 0x56ada4 | (unique, 0x10000050, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 30 | 0x56ada4 | (register, 0x4000, 8) = cast((unique, 0x10000050, 8)) | (register, 0x4000, 8) | (unique, 0x10000050, 8) | inferred |
| 31 | 0x56ada8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x56ada8 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56ad68\n0x56ad7c"]
    BB1["Block 1\n0x56ad9c\n0x56ada0"]
    BB2["Block 2\n0x56ad80\n0x56ad88"]
    BB3["Block 3\n0x56ada4\n0x56ada8"]
    BB4["Block 4\n0x56ad8c\n0x56ad90"]
    BB5["Block 5\n0x56ad94\n0x56ad98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ad68 | 0x56ad7c | 0 | 2 |
| 1 | 0x56ad9c | 0x56ada0 | 1 | 0 |
| 2 | 0x56ad80 | 0x56ad88 | 2 | 2 |
| 3 | 0x56ada4 | 0x56ada8 | 1 | 0 |
| 4 | 0x56ad8c | 0x56ad90 | 1 | 2 |
| 5 | 0x56ad94 | 0x56ad98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56ad68\n0x56ad7f"]
    BB1["Block 1\n0x56ad80\n0x56ad8b"]
    BB2["Block 2\n0x56ad8c\n0x56ad93"]
    BB3["Block 3\n0x56ad94\n0x56ad9b"]
    BB4["Block 4\n0x56ad9c\n0x56ada3"]
    BB5["Block 5\n0x56ada4\n0x56adab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ad68 | 0x56ad7f | 6 |
| 1 | 0x56ad80 | 0x56ad8b | 3 |
| 2 | 0x56ad8c | 0x56ad93 | 2 |
| 3 | 0x56ad94 | 0x56ad9b | 2 |
| 4 | 0x56ad9c | 0x56ada3 | 2 |
| 5 | 0x56ada4 | 0x56adab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | flag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGetFirstAssociation["RpAnimBlendClumpGetFirstAssociation"]
    RpAnimBlendClumpGetFirstAssociation_caller["RpAnimBlendClumpGetFirstAssociation"]
    RpAnimBlendClumpGetFirstAssociation_caller --> RpAnimBlendClumpGetFirstAssociation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941068` | — | — | DATA | No | Yes |
| `0x31ff7c` | RpAnimBlendClumpGetFirstAssociation | — | COMPUTED_CALL | Yes | Yes |
| `0x876170` | — | — | INDIRECTION | No | Yes |
| `0x8c6380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpGetFirstAssociation | — | DATA | Yes | Yes |
