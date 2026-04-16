# Function: `TestForUnusedModels`

> **Qualified Name:** `CWorld::TestForUnusedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610de8` |
| **Signature** | `void TestForUnusedModels(CPtrList * list, int32 * modelCounts)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x610de8` .. `0x610e33` |

## Function Metadata

**Comment:**

World.cpp:4788
DWARF DIE: adc4c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610de8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void TestForUnusedModels(CPtrList * list, int32 * modelCounts)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int32 * | int32
 * TYPE: CPtrList * | CPtrList
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: void * | void
 * TYPE: ulong | ulong
 */

/* World.cpp:4788
   DWARF DIE: adc4c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::TestForUnusedModels(CPtrList *list,int32 *modelCounts)

{
  uint16 uVar1;
  CPtrNode *pCVar2;
  void *pvVar3;
  ulong uVar4;
  
  uVar1 = ms_nCurrentScanCode;
                    /* Unresolved local var: CPtrNode * pNode@[???] */
  for (pCVar2 = list->m_pHead; pCVar2 != (CPtrNode *)0x0; pCVar2 = pCVar2->m_pNext) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntity * pEntity@[???] */
    pvVar3 = pCVar2->m_pVoid;
    if (*(uint16 *)((long)pvVar3 + 0x48) != uVar1) {
      *(uint16 *)((long)pvVar3 + 0x48) = uVar1;
      uVar4 = (long)*(short *)((long)pvVar3 + 0x32) & 0xffffffff;
      modelCounts[uVar4] = modelCounts[uVar4] + 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000006, 8)` | Load value from memory address |
| 1 | `0x610de8` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x610de8` | **COPY** | `(unique, 0x10000039, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 3 | `0x610dec` | **INT_NOTEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x610dec` | **CBRANCH** | `` | `(ram, 0x610e30, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 5 | `0x610dec` | **MULTIEQUAL** | `(unique, 0x1000002e, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x610dec` | **MULTIEQUAL** | `(unique, 0x10000037, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x610dfc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000e, 8)` | Load value from memory address |
| 8 | `0x610dfc` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x610e00` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x48, 8)` | Integer addition |
| 10 | `0x610e00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x610e00` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 12 | `0x610e00` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 13 | `0x610e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000039, 2)` | Integer inequality comparison (!=) |
| 14 | `0x610e08` | **CBRANCH** | `` | `(ram, 0x610e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x610e0c` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x48, 8)` | Integer addition |
| 16 | `0x610e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000039, 2)` | Store value to memory address |
| 17 | `0x610e0c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000037, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x610e0c` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 19 | `0x610e0c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 20 | `0x610e10` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x32, 8)` | Integer addition |
| 21 | `0x610e10` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x610e10` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x610e10` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 24 | `0x610e10` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 25 | `0x610e14` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 26 | `0x610e1c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x610e1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x610e20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x610e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x610e24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x610e24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x610e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x610e28` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000037, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x610e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x610e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x610e30` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 37 | `0x610e30` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000037, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelCounts | (register, 0x4008, 8) | ? | — | 155 | 156 | 1 |
| list | (register, 0x4000, 8) | ? | — | 153 | 153 | 0 |
| uVar1 | (unique, 0x10000039, 2) | ? | — | 19 | 161 | 142 |
| pCVar2 | (unique, 0x1000002e, 8) | ? | — | 2 | 158 | 156 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 158 | 157 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 53 | 158 | 105 |
| pvVar3 | (register, 0x4050, 8) | ? | — | 11 | 166 | 155 |
| uVar4 | (register, 0x4050, 8) | ? | — | 31 | 156 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelCounts | int32 * | 1 |
| list | CPtrList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x1000002e, 8) | 0x610dec | INT_NOTEQUAL@0x610dec, PTRSUB@0x610dfc, PTRSUB@0x610e28 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610de8 | — |
| block_1 | BlockNode | B1 | 0x610dec | — |
| block_2 | BlockNode | B2 | 0x610dfc | — |
| block_3 | BlockNode | B3 | 0x610e0c | — |
| block_4 | BlockNode | B4 | 0x610e28 | — |
| block_5 | BlockNode | B5 | 0x610e30 | — |
| stmt_0 | StmtNode | load | 0x610de8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000006, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x610de8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000006, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x610de8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 2) (ram, 0xd18350, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x610dec | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 1) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x610dec | 4 |
| expr_9 | ExprNode | None (ram, 0x610e30, 1), (unique, 0x10000036, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x610dec | 5 |
| expr_11 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x610dec | 6 |
| expr_13 | ExprNode | (unique, 0x10000037, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_14 | StmtNode | load | 0x610dfc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000000e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x610dfc | 8 |
| expr_17 | ExprNode | (unique, 0x1000000e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x610e00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | load | 0x610e00 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x610e00 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x610e00 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000043, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x610e04 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000039, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x610e08 | 14 |
| expr_29 | ExprNode | None (ram, 0x610e28, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x610e0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | store | 0x610e0c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000039, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x610e0c | 17 |
| expr_35 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000037, 2), (const, 0x1b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x610e0c | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x610e0c | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000053, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x610e10 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x32, 8) | — | — |
| stmt_42 | StmtNode | load | 0x610e10 | 21 |
| expr_43 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x610e10 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x610e10 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4050, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x610e10 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000063, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x610e14 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffff, 8) | — | — |
| stmt_52 | StmtNode | load | 0x610e1c | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x610e1c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | assignment | 0x610e20 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | store | 0x610e24 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x610e24 | 30 |
| expr_61 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x33, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x610e24 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_64 | StmtNode | load | 0x610e28 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x610e28 | 33 |
| expr_67 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000037, 2), (ram, 0xd18350, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x610e28 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x610e30 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x610e30 | 36 |
| expr_73 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x610e30 | 37 |
| expr_75 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000037, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x610de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000006, 8) | exact |
| 1 | 0x610de8 | (unique, 0x10000006, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000006, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x610de8 | (unique, 0x10000039, 2) = copy((ram, 0xd18350, 2)) | (unique, 0x10000039, 2) | (ram, 0xd18350, 2) | inferred |
| 3 | 0x610dec | (unique, 0x10000036, 1) = int_notequal((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000036, 1) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x610dec | if ((unique, 0x10000036, 1)) goto (ram, 0x610e30, 1) |  | (ram, 0x610e30, 1), (unique, 0x10000036, 1) | inferred |
| 5 | 0x610dec | (unique, 0x1000002e, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000002e, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x610dec | (unique, 0x10000037, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000037, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 7 | 0x610dfc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000000e, 8) | exact |
| 8 | 0x610dfc | (unique, 0x1000000e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 9 | 0x610e00 | (unique, 0x10000043, 8) = (unique, 0x1000003b, 8) + (const, 0x48, 8) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x48, 8) | exact |
| 10 | 0x610e00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x610e00 | (unique, 0x1000003b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000003b, 8) | (register, 0x4050, 8) | inferred |
| 12 | 0x610e00 | (unique, 0xbe00, 8) = cast((unique, 0x10000043, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000043, 8) | inferred |
| 13 | 0x610e04 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000039, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000039, 2) | inferred |
| 14 | 0x610e08 | if ((register, 0x108, 1)) goto (ram, 0x610e28, 1) |  | (ram, 0x610e28, 1), (register, 0x108, 1) | inferred |
| 15 | 0x610e0c | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x48, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x48, 8) | exact |
| 16 | 0x610e0c | *((unique, 0xbe00, 8)) = (unique, 0x10000039, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000039, 2) | exact |
| 17 | 0x610e0c | (ram, 0xd18350, 2) = indirect((unique, 0x10000037, 2), (const, 0x1b, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000037, 2), (const, 0x1b, 4) | inferred |
| 18 | 0x610e0c | (unique, 0x1000004b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000004b, 8) | (register, 0x4050, 8) | inferred |
| 19 | 0x610e0c | (unique, 0xbe00, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000053, 8) | inferred |
| 20 | 0x610e10 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (const, 0x32, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x32, 8) | exact |
| 21 | 0x610e10 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x610e10 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 23 | 0x610e10 | (unique, 0x1000005b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000005b, 8) | (register, 0x4050, 8) | inferred |
| 24 | 0x610e10 | (unique, 0xbe00, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000063, 8) | inferred |
| 25 | 0x610e14 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffff, 8) | inferred |
| 26 | 0x610e1c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x610e1c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 28 | 0x610e20 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 29 | 0x610e24 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x610e24 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x33, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x33, 4) | inferred |
| 31 | 0x610e24 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 32 | 0x610e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x610e28 | (ram, 0xd18350, 2) = phi((unique, 0x10000037, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000037, 2), (ram, 0xd18350, 2) | inferred |
| 34 | 0x610e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x8, 8) | inferred |
| 35 | 0x610e30 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x610e30 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 37 | 0x610e30 | (ram, 0xd18350, 2) = copy((unique, 0x10000037, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000037, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x610de8\n0x610dec"]
    BB1["Block 1\n0x610dec\n0x610dec"]
    BB2["Block 2\n0x610dfc\n0x610e08"]
    BB3["Block 3\n0x610e0c\n0x610e24"]
    BB4["Block 4\n0x610e28\n0x610e2c"]
    BB5["Block 5\n0x610e30\n0x610e30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610de8 | 0x610dec | 0 | 1 |
| 1 | 0x610dec | 0x610dec | 2 | 2 |
| 2 | 0x610dfc | 0x610e08 | 1 | 2 |
| 3 | 0x610e0c | 0x610e24 | 1 | 1 |
| 4 | 0x610e28 | 0x610e2c | 2 | 1 |
| 5 | 0x610e30 | 0x610e30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x610de8\n0x610def"]
    BB1["Block 1\n0x610df0\n0x610dfb"]
    BB2["Block 2\n0x610dfc\n0x610e0b"]
    BB3["Block 3\n0x610e0c\n0x610e27"]
    BB4["Block 4\n0x610e28\n0x610e2f"]
    BB5["Block 5\n0x610e30\n0x610e33"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x610de8 | 0x610def | 2 |
| 1 | 0x610df0 | 0x610dfb | 3 |
| 2 | 0x610dfc | 0x610e0b | 4 |
| 3 | 0x610e0c | 0x610e27 | 7 |
| 4 | 0x610e28 | 0x610e2f | 2 |
| 5 | 0x610e30 | 0x610e33 | 1 |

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
| parameter | modelCounts | int32 * |
| parameter | list | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879db0` | — | — | INDIRECTION | No | Yes |
| `0x8d5b70` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

