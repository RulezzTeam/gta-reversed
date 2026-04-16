# Function: `RpAnimBlendClumpRemoveAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56aa98` |
| **Signature** | `void RpAnimBlendClumpRemoveAssociations(RpClump * pClump, uint32 flag)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x56aa98` .. `0x56aaf3` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:501
DWARF DIE: 85c1b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56aa98
 * Signature: void RpAnimBlendClumpRemoveAssociations(RpClump * pClump, uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long * | long
 * TYPE: RpClump * | RpClump
 * TYPE: ushort * | ushort
 */

/* RpAnimBlendClump.cpp:501
   DWARF DIE: 85c1b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpAnimBlendClumpRemoveAssociations(RpClump *pClump,uint32 flag)

{
  ushort *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: ListLink * pListNext@[???] */
  plVar2 = (long *)**(long **)(&(pClump->object).type + ClumpOffset);
  while (plVar2 != (long *)0x0) {
    plVar3 = plVar2 + -1;
                    /* Begin: lexical_block_0
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    plVar4 = (long *)*plVar2;
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
    if ((flag == 0) ||
       (puVar1 = (ushort *)((long)plVar2 + 0x3e), plVar2 = plVar4, (*puVar1 & flag) != 0)) {
      (**(code **)(*plVar3 + 8))();
      plVar2 = plVar4;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56aab0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56aab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 2 | `0x56aab4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56aab4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56aab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56aab4` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56aab8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56aabc` | **INT_NOTEQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0x1000000b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x56aabc` | **CBRANCH** | `` | `(ram, 0x56aae8, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56aabc` | **MULTIEQUAL** | `(unique, 0x1000000b, 8)` | `(unique, 0x1000003c, 8), (unique, 0x10000044, 8), (unique, 0x1000004c...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56aabc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56aabc` | **COPY** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000064, 8)` | Direct copy/assignment of a value |
| 12 | `0x56aabc` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 13 | `0x56aac4` | **LOAD** | `(unique, 0x1000006c, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000b, 8)` | Load value from memory address |
| 14 | `0x56aac4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000000b, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x56aac4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 16 | `0x56aac8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x56aac8` | **CBRANCH** | `` | `(ram, 0x56aad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x56aacc` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x3e, 8)` | Integer addition |
| 19 | `0x56aacc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x56aacc` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x1000000b, 8)` | Type cast without changing bit representation |
| 21 | `0x56aacc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 22 | `0x56aad0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Bitwise AND |
| 23 | `0x56aad0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x56aad4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x56aad4` | **CBRANCH** | `` | `(ram, 0x56aae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x56aad4` | **COPY** | `(unique, 0x10000044, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 27 | `0x56aad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 28 | `0x56aadc` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 29 | `0x56aadc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x56aadc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 31 | `0x56aae0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x56aae0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56aae0` | **COPY** | `(unique, 0x1000004c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 34 | `0x56aaf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x56aaf0` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4008, 4) | ? | — | 39 | 44 | 5 |
| plVar4 | (register, 0x40a0, 8) | ? | — | 176 | 181 | 5 |
| pClump | (register, 0x4000, 8) | ? | — | 170 | 170 | 0 |
| plVar3 | (register, 0x4000, 8) | ? | — | 49 | 172 | 123 |
| plVar2 | (unique, 0x1000000b, 8) | ? | — | 33 | 182 | 149 |
| plVar2 | (unique, 0x1000003c, 8) | ? | — | 164 | 175 | 11 |
| plVar2 | (unique, 0x10000044, 8) | ? | — | 164 | 176 | 12 |
| plVar2 | (unique, 0x1000004c, 8) | ? | — | 164 | 177 | 13 |
| puVar1 | (unique, 0xbe00, 8) | ? | — | 42 | 183 | 141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (unique, 0x1000000b, 8) | 0x56aabc | INT_NOTEQUAL@0x56aabc, PTRADD@0x56aac4, LOAD@0x56aac4, CAST@0x56aacc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56aa98 | — |
| block_1 | BlockNode | B1 | 0x56aabc | — |
| block_2 | BlockNode | B2 | 0x56aac0 | — |
| block_3 | BlockNode | B3 | 0x56aacc | — |
| block_4 | BlockNode | B4 | 0x56aad8 | — |
| block_5 | BlockNode | B5 | 0x56aae8 | — |
| stmt_0 | StmtNode | assignment | 0x56aab0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56aab4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56aab4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56aab4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56aab4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56aab4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56aab8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56aabc | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 1) (unique, 0x1000000b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x56aabc | 8 |
| expr_17 | ExprNode | None (ram, 0x56aae8, 1), (unique, 0x10000013, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56aabc | 9 |
| expr_19 | ExprNode | (unique, 0x1000000b, 8) (unique, 0x1000003c, 8), (unique, 0x10000044, 8), (un... | — | — |
| stmt_20 | StmtNode | assignment | 0x56aabc | 10 |
| expr_21 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56aabc | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000064, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56aabc | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x56aac4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006c, 8) (const, 0x1b1, 4), (unique, 0x1000000b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56aac4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000b, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_30 | StmtNode | assignment | 0x56aac4 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56aac8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x56aac8 | 17 |
| expr_35 | ExprNode | None (ram, 0x56aad8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x56aacc | 18 |
| expr_37 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x3e, 8) | — | — |
| stmt_38 | StmtNode | load | 0x56aacc | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56aacc | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000000b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56aacc | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56aad0 | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56aad0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x56aad4 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x56aad4 | 25 |
| expr_51 | ExprNode | None (ram, 0x56aae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x56aad4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x56aad8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56aadc | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x56aadc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56aadc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8) | — | — |
| stmt_62 | StmtNode | call | 0x56aae0 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56aae0 | 32 |
| expr_65 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56aae0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x56aaf0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56aaf0 | 35 |
| expr_71 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56aab0 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56aab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 2 | 0x56aab4 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56aab4 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56aab4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56aab4 | (unique, 0x1000005c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000005c, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56aab8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56aabc | (unique, 0x10000013, 1) = int_notequal((unique, 0x1000000b, 8), (const, 0x0, 8)) | (unique, 0x10000013, 1) | (unique, 0x1000000b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56aabc | if ((unique, 0x10000013, 1)) goto (ram, 0x56aae8, 1) |  | (ram, 0x56aae8, 1), (unique, 0x10000013, 1) | inferred |
| 9 | 0x56aabc | (unique, 0x1000000b, 8) = phi((unique, 0x1000003c, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)) | (unique, 0x1000000b, 8) | (unique, 0x1000003c, 8), (unique, 0x10000044, 8), (unique, 0x100000... | inferred |
| 10 | 0x56aabc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 11 | 0x56aabc | (unique, 0x1000003c, 8) = copy((unique, 0x10000064, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000064, 8) | inferred |
| 12 | 0x56aabc | (unique, 0x10000064, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000064, 8) | (register, 0x40a0, 8) | inferred |
| 13 | 0x56aac4 | (unique, 0x1000006c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006c, 8) | (const, 0x1b1, 4), (unique, 0x1000000b, 8) | exact |
| 14 | 0x56aac4 | (register, 0x4000, 8) = ptradd((unique, 0x1000000b, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x1000000b, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 15 | 0x56aac4 | (register, 0x40a0, 8) = cast((unique, 0x1000006c, 8)) | (register, 0x40a0, 8) | (unique, 0x1000006c, 8) | inferred |
| 16 | 0x56aac8 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 17 | 0x56aac8 | if ((unique, 0x31500, 1)) goto (ram, 0x56aad8, 1) |  | (ram, 0x56aad8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x56aacc | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (const, 0x3e, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x3e, 8) | exact |
| 19 | 0x56aacc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x56aacc | (unique, 0x10000074, 8) = cast((unique, 0x1000000b, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000000b, 8) | inferred |
| 21 | 0x56aacc | (unique, 0xbe00, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007c, 8) | inferred |
| 22 | 0x56aad0 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 23 | 0x56aad0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x56aad4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 25 | 0x56aad4 | if ((unique, 0x31500, 1)) goto (ram, 0x56aae4, 1) |  | (ram, 0x56aae4, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x56aad4 | (unique, 0x10000044, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000044, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x56aad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 28 | 0x56aadc | (unique, 0x10000084, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 29 | 0x56aadc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x56aadc | (unique, 0xc200, 8) = cast((unique, 0x10000084, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8) | inferred |
| 31 | 0x56aae0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 32 | 0x56aae0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x36, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x36, 4) | inferred |
| 33 | 0x56aae0 | (unique, 0x1000004c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40a0, 8) | inferred |
| 34 | 0x56aaf0 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x56aaf0 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x56aa98\n0x56aabc"]
    BB1["Block 1\n0x56aabc\n0x56aabc"]
    BB2["Block 2\n0x56aac0\n0x56aac8"]
    BB3["Block 3\n0x56aacc\n0x56aad4"]
    BB4["Block 4\n0x56aad8\n0x56aae0"]
    BB5["Block 5\n0x56aae8\n0x56aaf0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56aa98 | 0x56aabc | 0 | 1 |
| 1 | 0x56aabc | 0x56aabc | 3 | 2 |
| 2 | 0x56aac0 | 0x56aac8 | 1 | 2 |
| 3 | 0x56aacc | 0x56aad4 | 1 | 2 |
| 4 | 0x56aad8 | 0x56aae0 | 2 | 1 |
| 5 | 0x56aae8 | 0x56aaf0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56aa98\n0x56aabf"]
    BB1["Block 1\n0x56aac0\n0x56aacb"]
    BB2["Block 2\n0x56aacc\n0x56aad7"]
    BB3["Block 3\n0x56aad8\n0x56aae3"]
    BB4["Block 4\n0x56aae4\n0x56aae7"]
    BB5["Block 5\n0x56aae8\n0x56aaf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56aa98 | 0x56aabf | 10 |
| 1 | 0x56aac0 | 0x56aacb | 3 |
| 2 | 0x56aacc | 0x56aad7 | 3 |
| 3 | 0x56aad8 | 0x56aae3 | 3 |
| 4 | 0x56aae4 | 0x56aae7 | 1 |
| 5 | 0x56aae8 | 0x56aaf3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpRemoveAssociations["RpAnimBlendClumpRemoveAssociations"]
    None_callee[""]
    RpAnimBlendClumpRemoveAssociations --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56aae0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876130` | — | — | INDIRECTION | No | Yes |
| `0x8c62b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAnimBlendClumpRemoveAssociations | — | WRITE | Yes | Yes |
