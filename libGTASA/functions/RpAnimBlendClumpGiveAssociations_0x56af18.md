# Function: `RpAnimBlendClumpGiveAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56af18` |
| **Signature** | `void RpAnimBlendClumpGiveAssociations(RpClump * pClump, CAnimBlendAssociation * pAssociations)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x56af18` .. `0x56af77` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:913
DWARF DIE: 85d453
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56af18
 * Signature: void RpAnimBlendClumpGiveAssociations(RpClump * pClump, CAnimBlendAssociation * pAssociations)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x100000a3, 8) | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: ListLink * | ListLink
 */

/* RpAnimBlendClump.cpp:913
   DWARF DIE: 85d453
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpAnimBlendClumpGiveAssociations(RpClump *pClump,CAnimBlendAssociation *pAssociations)

{
  ListLink *pLVar1;
  ListLink *pLVar2;
  ListLink *pLVar3;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  pLVar2 = *(ListLink **)(&(pClump->object).type + ClumpOffset);
                    /* Begin: inline void RpAnimBlendClumpRemoveAllAssociations(RpClump * pClump)
                       Begin: inline void RpAnimBlendClumpRemoveAssociations(RpClump * pClump,
                       uint32 flag)
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: ListLink * pListNext@[???] */
  pLVar1 = pLVar2->pNext;
  while (pLVar1 != (ListLink *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    pLVar3 = pLVar1->pNext;
    (*(code *)(pLVar1[-1].pPrev)->pPrev)();
    pLVar1 = pLVar3;
  }
  pLVar2->pNext = &pAssociations->m_list;
  (pAssociations->m_list).pPrev = pLVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56af34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56af38` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 2 | `0x56af38` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56af38` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56af38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56af38` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56af3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 7 | `0x56af3c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56af40` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x56af40` | **CBRANCH** | `` | `(ram, 0x56af5c, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56af40` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(unique, 0x1000008b, 8), (unique, 0x10000093, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56af40` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56af40` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x56af44` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 14 | `0x56af44` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56af48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 16 | `0x56af48` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000000a, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 17 | `0x56af48` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56af4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x56af4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56af50` | **CALLIND** | `` | `(unique, 0x100000a3, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x56af50` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56af50` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x56af58` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 24 | `0x56af5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56af60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 26 | `0x56af60` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x56af60` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x56af64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 29 | `0x56af64` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56af64` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x56af64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x56af74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x56af74` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssociations | (register, 0x4008, 8) | ? | — | 141 | 143 | 2 |
| pClump | (register, 0x4000, 8) | ? | — | 137 | 137 | 0 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 33 | 142 | 109 |
| pLVar3 | (register, 0x40a8, 8) | ? | — | 39 | 153 | 114 |
| pLVar1 | (unique, 0x1000000a, 8) | ? | — | 36 | 148 | 112 |
| pLVar1 | (unique, 0x1000008b, 8) | ? | — | 130 | 152 | 22 |
| pLVar1 | (unique, 0x10000093, 8) | ? | — | 130 | 153 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAssociations | CAnimBlendAssociation * | 1 |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (unique, 0x1000000a, 8) | 0x56af40 | INT_NOTEQUAL@0x56af40, PTRSUB@0x56af44, PTRADD@0x56af48 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56af18 | — |
| block_1 | BlockNode | B1 | 0x56af40 | — |
| block_2 | BlockNode | B2 | 0x56af44 | — |
| block_3 | BlockNode | B3 | 0x56af5c | — |
| stmt_0 | StmtNode | assignment | 0x56af34 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56af38 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56af38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56af38 | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56af38 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56af38 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56af3c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56af3c | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56af40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56af40 | 9 |
| expr_19 | ExprNode | None (ram, 0x56af5c, 1), (unique, 0x10000012, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56af40 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56af40 | 11 |
| expr_23 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56af40 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x56af44 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56af44 | 14 |
| expr_29 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x56af48 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56af48 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000000a, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x56af48 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x56af4c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56af4c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x56af50 | 20 |
| expr_41 | ExprNode | None (unique, 0x100000a3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56af50 | 21 |
| expr_43 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56af50 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56af58 | 23 |
| expr_47 | ExprNode | (unique, 0x10000093, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56af5c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x56af60 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56af60 | 26 |
| expr_53 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56af60 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x56af64 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56af64 | 29 |
| expr_59 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56af64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56af64 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | return | 0x56af74 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56af74 | 33 |
| expr_67 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56af34 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56af38 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 2 | 0x56af38 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56af38 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56af38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56af38 | (unique, 0x1000009b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000009b, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56af3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 7 | 0x56af3c | (unique, 0x10000023, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56af40 | (unique, 0x10000012, 1) = int_notequal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56af40 | if ((unique, 0x10000012, 1)) goto (ram, 0x56af5c, 1) |  | (ram, 0x56af5c, 1), (unique, 0x10000012, 1) | inferred |
| 10 | 0x56af40 | (unique, 0x1000000a, 8) = phi((unique, 0x1000008b, 8), (unique, 0x10000093, 8)) | (unique, 0x1000000a, 8) | (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | inferred |
| 11 | 0x56af40 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 12 | 0x56af40 | (unique, 0x1000008b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x56af44 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 14 | 0x56af44 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56af48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 16 | 0x56af48 | (unique, 0x1000006b, 8) = ptradd((unique, 0x1000000a, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000000a, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 17 | 0x56af48 | (register, 0x4000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 18 | 0x56af4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x56af4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x56af50 | (unique, 0x100000a3, 8)() |  | (unique, 0x100000a3, 8) | inferred |
| 21 | 0x56af50 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2e, 4) | inferred |
| 22 | 0x56af50 | (unique, 0x100000a3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a3, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x56af58 | (unique, 0x10000093, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000093, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x56af5c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 25 | 0x56af60 | *((unique, 0x1000003b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x23700, 8) | exact |
| 26 | 0x56af60 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3a, 4) | inferred |
| 27 | 0x56af60 | (unique, 0x1000003b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x56af64 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 29 | 0x56af64 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3c, 4) | inferred |
| 30 | 0x56af64 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 31 | 0x56af64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 32 | 0x56af74 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x56af74 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56af18\n0x56af40"]
    BB1["Block 1\n0x56af40\n0x56af40"]
    BB2["Block 2\n0x56af44\n0x56af58"]
    BB3["Block 3\n0x56af5c\n0x56af74"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56af18 | 0x56af40 | 0 | 1 |
| 1 | 0x56af40 | 0x56af40 | 2 | 2 |
| 2 | 0x56af44 | 0x56af58 | 1 | 1 |
| 3 | 0x56af5c | 0x56af74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56af18\n0x56af43"]
    BB1["Block 1\n0x56af44\n0x56af5b"]
    BB2["Block 2\n0x56af5c\n0x56af77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56af18 | 0x56af43 | 11 |
| 1 | 0x56af44 | 0x56af5b | 6 |
| 2 | 0x56af5c | 0x56af77 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAssociations | CAnimBlendAssociation * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGiveAssociations["RpAnimBlendClumpGiveAssociations"]
    RpAnimBlendClumpGiveAssociations_caller["RpAnimBlendClumpGiveAssociations"]
    RpAnimBlendClumpGiveAssociations_caller --> RpAnimBlendClumpGiveAssociations
    None_callee[""]
    RpAnimBlendClumpGiveAssociations --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpGiveAssociations` | `—` | `0x322260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x100000a3, 8)` | `—` | `(unique, 0x100000a3, 8)` | `0x56af50` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421e0` | — | — | DATA | No | Yes |
| `0x32226c` | RpAnimBlendClumpGiveAssociations | — | COMPUTED_CALL | Yes | Yes |
| `0x8761b8` | — | — | INDIRECTION | No | Yes |
| `0x8c6458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpAnimBlendClumpGiveAssociations | — | WRITE | Yes | Yes |
