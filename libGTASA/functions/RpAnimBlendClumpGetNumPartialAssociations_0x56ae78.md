# Function: `RpAnimBlendClumpGetNumPartialAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ae78` |
| **Signature** | `int32 RpAnimBlendClumpGetNumPartialAssociations(RpClump * pClump)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x56ae78` .. `0x56aeb3` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:853
DWARF DIE: 85d2e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ae78
 * Signature: int32 RpAnimBlendClumpGetNumPartialAssociations(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long * | long
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: RpClump * | RpClump
 */

/* RpAnimBlendClump.cpp:853
   DWARF DIE: 85d2e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 RpAnimBlendClumpGetNumPartialAssociations(RpClump *pClump)

{
  ushort *puVar1;
  int iVar2;
  long *plVar3;
  
                    /* Unresolved local var: int32 count@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  plVar3 = (long *)**(long **)(&(pClump->object).type + ClumpOffset);
  if (plVar3 != (long *)0x0) {
    iVar2 = 0;
    do {
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
      puVar1 = (ushort *)((long)plVar3 + 0x3e);
      plVar3 = (long *)*plVar3;
      iVar2 = iVar2 + (*puVar1 >> 4 & 1);
    } while (plVar3 != (long *)0x0);
    return iVar2;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ae80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ae84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 2 | `0x56ae84` | **PTRSUB** | `(unique, 0x10000007, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ae84` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(unique, 0x10000007, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ae84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56ae84` | **CAST** | `(unique, 0x10000027, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56ae88` | **LOAD** | `(unique, 0x1000002f, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56ae88` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 8 | `0x56ae8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x56ae8c` | **CBRANCH** | `` | `(ram, 0x56aeac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56ae90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x56ae94` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0x3e, 8)` | Integer addition |
| 12 | `0x56ae94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x56ae94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x56ae94` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x56ae94` | **CAST** | `(unique, 0x10000037, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x56ae94` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 17 | `0x56ae98` | **LOAD** | `(unique, 0x10000047, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 18 | `0x56ae98` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 19 | `0x56ae9c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000004, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x56ae9c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x56ae9c` | **INT_RIGHT** | `(unique, 0x10000004, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x56aea0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x81f00, 4)` | Integer addition |
| 23 | `0x56aea4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x56aea4` | **CBRANCH** | `` | `(ram, 0x56ae94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56aea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x56aea8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 27 | `0x56aea8` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 28 | `0x56aeb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x56aeb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x56aeb0` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar3 | (register, 0x4040, 8) | ? | — | 21 | 88 | 67 |
| plVar3 | (register, 0x4040, 8) | ? | — | 13 | 87 | 74 |
| plVar3 | (register, 0x4040, 8) | ? | — | 37 | 90 | 53 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 33 | 73 | 40 |
| iVar2 | (register, 0x4000, 4) | ? | — | 33 | 73 | 40 |
| iVar2 | (register, 0x4000, 4) | ? | — | 72 | 73 | 1 |
| puVar1 | (unique, 0xbe00, 8) | ? | — | 18 | 89 | 71 |
| pClump | (register, 0x4000, 8) | ? | — | 82 | 82 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar3 | (register, 0x4040, 8) | 0x56ae94 | CAST@0x56ae94, LOAD@0x56ae98 |
| iVar2 | (register, 0x4000, 4) | 0x56ae94 | INT_ADD@0x56aea0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ae78 | — |
| block_1 | BlockNode | B1 | 0x56aeac | — |
| block_2 | BlockNode | B2 | 0x56ae90 | — |
| block_3 | BlockNode | B3 | 0x56ae94 | — |
| block_4 | BlockNode | B4 | 0x56aea8 | — |
| stmt_0 | StmtNode | assignment | 0x56ae80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56ae84 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ae84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000007, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ae84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (unique, 0x10000007, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ae84 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ae84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000027, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56ae88 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002f, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ae88 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ae8c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56ae8c | 9 |
| expr_19 | ExprNode | None (ram, 0x56aeac, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ae90 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ae94 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0x3e, 8) | — | — |
| stmt_24 | StmtNode | load | 0x56ae94 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ae94 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ae94 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ae94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000037, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56ae94 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_34 | StmtNode | load | 0x56ae98 | 17 |
| expr_35 | ExprNode | (unique, 0x10000047, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56ae98 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x10000047, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56ae9c | 19 |
| expr_39 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000004, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x56ae9c | 20 |
| expr_41 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56ae9c | 21 |
| expr_43 | ExprNode | (unique, 0x10000004, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56aea0 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x81f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56aea4 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x56aea4 | 24 |
| expr_49 | ExprNode | None (ram, 0x56ae94, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | return | 0x56aea8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56aea8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56aea8 | 27 |
| expr_55 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_56 | StmtNode | return | 0x56aeb0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56aeb0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56aeb0 | 30 |
| expr_61 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ae80 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56ae84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 2 | 0x56ae84 | (unique, 0x10000007, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000007, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56ae84 | (unique, 0x10000017, 8) = ptrsub((unique, 0x10000007, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (unique, 0x10000007, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ae84 | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56ae84 | (unique, 0x10000027, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000027, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56ae88 | (unique, 0x1000002f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000002f, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56ae88 | (register, 0x4040, 8) = cast((unique, 0x1000002f, 8)) | (register, 0x4040, 8) | (unique, 0x1000002f, 8) | inferred |
| 8 | 0x56ae8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56ae8c | if ((unique, 0x31600, 1)) goto (ram, 0x56aeac, 1) |  | (ram, 0x56aeac, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x56ae90 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x56ae94 | (unique, 0x1000003f, 8) = (unique, 0x10000037, 8) + (const, 0x3e, 8) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0x3e, 8) | exact |
| 12 | 0x56ae94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x56ae94 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x56ae94 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 15 | 0x56ae94 | (unique, 0x10000037, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000037, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x56ae94 | (unique, 0xbe00, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003f, 8) | inferred |
| 17 | 0x56ae98 | (unique, 0x10000047, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000047, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 18 | 0x56ae98 | (register, 0x4040, 8) = cast((unique, 0x10000047, 8)) | (register, 0x4040, 8) | (unique, 0x10000047, 8) | inferred |
| 19 | 0x56ae9c | (unique, 0x81900, 4) = int_zext((unique, 0x10000004, 2)) | (unique, 0x81900, 4) | (unique, 0x10000004, 2) | inferred |
| 20 | 0x56ae9c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 21 | 0x56ae9c | (unique, 0x10000004, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x10000004, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 22 | 0x56aea0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x81f00, 4) | exact |
| 23 | 0x56aea4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x56aea4 | if ((unique, 0x31400, 1)) goto (ram, 0x56ae94, 1) |  | (ram, 0x56ae94, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x56aea8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x56aea8 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 27 | 0x56aea8 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 28 | 0x56aeb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x56aeb0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x56aeb0 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56ae78\n0x56ae8c"]
    BB1["Block 1\n0x56aeac\n0x56aeb0"]
    BB2["Block 2\n0x56ae90\n0x56ae90"]
    BB3["Block 3\n0x56ae94\n0x56aea4"]
    BB4["Block 4\n0x56aea8\n0x56aea8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ae78 | 0x56ae8c | 0 | 2 |
| 1 | 0x56aeac | 0x56aeb0 | 1 | 0 |
| 2 | 0x56ae90 | 0x56ae90 | 1 | 1 |
| 3 | 0x56ae94 | 0x56aea4 | 2 | 2 |
| 4 | 0x56aea8 | 0x56aea8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56ae78\n0x56ae8f"]
    BB1["Block 1\n0x56ae90\n0x56ae93"]
    BB2["Block 2\n0x56ae94\n0x56aea7"]
    BB3["Block 3\n0x56aea8\n0x56aeab"]
    BB4["Block 4\n0x56aeac\n0x56aeb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ae78 | 0x56ae8f | 6 |
| 1 | 0x56ae90 | 0x56ae93 | 1 |
| 2 | 0x56ae94 | 0x56aea7 | 5 |
| 3 | 0x56aea8 | 0x56aeab | 1 |
| 4 | 0x56aeac | 0x56aeb3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8761a0` | — | — | INDIRECTION | No | Yes |
| `0x8c6410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpGetNumPartialAssociations | — | DATA | Yes | Yes |
