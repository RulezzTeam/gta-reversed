# Function: `CastShadowSectorList`

> **Qualified Name:** `CWorld::CastShadowSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60bd98` |
| **Signature** | `void CastShadowSectorList(CPtrList * list, float xmin, float ymin, float xmax, float ymax)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x60bd98` .. `0x60bdcf` |

## Function Metadata

**Comment:**

World.cpp:1851
DWARF DIE: ad3bfb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60bd98
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void CastShadowSectorList(CPtrList * list, float xmin, float ymin, float xmax, float ymax)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPtrList * | CPtrList
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: void * | void
 * TYPE: CPtrNode * | CPtrNode
 */

/* World.cpp:1851
   DWARF DIE: ad3bfb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::CastShadowSectorList(CPtrList *list,float xmin,float ymin,float xmax,float ymax)

{
  void *pvVar1;
  uint16 uVar2;
  CPtrNode *pCVar3;
  
  uVar2 = ms_nCurrentScanCode;
                    /* Unresolved local var: CPtrNode * pNode@[???] */
  pCVar3 = list->m_pHead;
  while (pCVar3 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity10@[???] */
    pvVar1 = pCVar3->m_pVoid;
    pCVar3 = pCVar3->m_pNext;
    if ((*(uint16 *)((long)pvVar1 + 0x48) != uVar2) && ((*(byte *)((long)pvVar1 + 0x28) & 1) != 0))
    {
      *(uint16 *)((long)pvVar1 + 0x48) = uVar2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60bd98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 1 | `0x60bd98` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60bd98` | **COPY** | `(unique, 0x10000033, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 3 | `0x60bd9c` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x60bd9c` | **CBRANCH** | `` | `(ram, 0x60bdcc, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60bd9c` | **MULTIEQUAL** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60bd9c` | **MULTIEQUAL** | `(unique, 0x10000031, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000031, 2), (unique, 0x10000031, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x60bdac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 8 | `0x60bdac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x60bdac` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60bdac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60bdb0` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x48, 8)` | Integer addition |
| 12 | `0x60bdb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x60bdb0` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 14 | `0x60bdb0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 15 | `0x60bdb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000033, 2)` | Integer inequality comparison (!=) |
| 16 | `0x60bdb8` | **CBRANCH** | `` | `(ram, 0x60bdc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x60bdbc` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x28, 8)` | Integer addition |
| 18 | `0x60bdbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x60bdbc` | **CAST** | `(unique, 0x10000045, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 20 | `0x60bdbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 21 | `0x60bdc0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x60bdc0` | **CBRANCH** | `` | `(ram, 0x60bdc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x60bdc0` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x60bdc4` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x48, 8)` | Integer addition |
| 25 | `0x60bdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000033, 2)` | Store value to memory address |
| 26 | `0x60bdc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000031, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x60bdc4` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 28 | `0x60bdc4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 29 | `0x60bdcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x60bdcc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 31 | `0x60bdcc` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000031, 2)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 130 | 130 | 0 |
| ymin | (register, 0x5020, 4) | ? | — | — | — | — |
| xmin | (register, 0x5000, 4) | ? | — | — | — | — |
| ymax | (register, 0x5060, 4) | ? | — | — | — | — |
| xmax | (register, 0x5040, 4) | ? | — | — | — | — |
| uVar2 | (unique, 0x10000033, 2) | ? | — | 23 | 136 | 113 |
| pvVar1 | (unique, 0x48400, 8) | ? | — | 11 | 141 | 130 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 13 | 133 | 120 |
| pCVar3 | (unique, 0x10000028, 8) | ? | — | 2 | 133 | 131 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 133 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| ymin | float | 1 |
| xmin | float | 1 |
| ymax | float | 1 |
| xmax | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000028, 8) | 0x60bd9c | INT_NOTEQUAL@0x60bd9c, PTRSUB@0x60bdac, PTRSUB@0x60bdac |

### SSA Def-Use Graph

Nodes: 10 | Edges: 18

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60bd98 | — |
| block_1 | BlockNode | B1 | 0x60bd9c | — |
| block_2 | BlockNode | B2 | 0x60bdac | — |
| block_3 | BlockNode | B3 | 0x60bdbc | — |
| block_4 | BlockNode | B4 | 0x60bdc4 | — |
| block_5 | BlockNode | B5 | 0x60bdcc | — |
| stmt_0 | StmtNode | load | 0x60bd98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60bd98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60bd98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 2) (ram, 0xd18350, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x60bd9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 1) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x60bd9c | 4 |
| expr_9 | ExprNode | None (ram, 0x60bdcc, 1), (unique, 0x10000030, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60bd9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_12 | StmtNode | assignment | 0x60bd9c | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 2) (ram, 0xd18350, 2), (unique, 0x10000031, 2), (unique,... | — | — |
| stmt_14 | StmtNode | load | 0x60bdac | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | load | 0x60bdac | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60bdac | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60bdac | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60bdb0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | load | 0x60bdb0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60bdb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (unique, 0x48400, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60bdb0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60bdb4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000033, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x60bdb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x60bdc8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x60bdbc | 17 |
| expr_35 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x60bdbc | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60bdbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000045, 8) (unique, 0x48400, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60bdbc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60bdc0 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000c, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x60bdc0 | 22 |
| expr_45 | ExprNode | None (ram, 0x60bdc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x60bdc0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x60bdc4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | store | 0x60bdc4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000033, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x60bdc4 | 26 |
| expr_53 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000031, 2), (const, 0x27, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60bdc4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000055, 8) (unique, 0x48400, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60bdc4 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_58 | StmtNode | return | 0x60bdcc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60bdcc | 30 |
| expr_61 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x60bdcc | 31 |
| expr_63 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000031, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60bd98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 1 | 0x60bd98 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60bd98 | (unique, 0x10000033, 2) = copy((ram, 0xd18350, 2)) | (unique, 0x10000033, 2) | (ram, 0xd18350, 2) | inferred |
| 3 | 0x60bd9c | (unique, 0x10000030, 1) = int_notequal((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000030, 1) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60bd9c | if ((unique, 0x10000030, 1)) goto (ram, 0x60bdcc, 1) |  | (ram, 0x60bdcc, 1), (unique, 0x10000030, 1) | inferred |
| 5 | 0x60bd9c | (unique, 0x10000028, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 6 | 0x60bd9c | (unique, 0x10000031, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000031, 2), (unique, 0x10000031, 2), (ram, 0xd18350, 2)) | (unique, 0x10000031, 2) | (ram, 0xd18350, 2), (unique, 0x10000031, 2), (unique, 0x10000031, 2... | inferred |
| 7 | 0x60bdac | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 8 | 0x60bdac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x60bdac | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 10 | 0x60bdac | (unique, 0x48500, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 11 | 0x60bdb0 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0x48, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x48, 8) | exact |
| 12 | 0x60bdb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x60bdb0 | (unique, 0x10000035, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000035, 8) | (unique, 0x48400, 8) | inferred |
| 14 | 0x60bdb0 | (unique, 0xbe00, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003d, 8) | inferred |
| 15 | 0x60bdb4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000033, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000033, 2) | inferred |
| 16 | 0x60bdb8 | if ((register, 0x108, 1)) goto (ram, 0x60bdc8, 1) |  | (ram, 0x60bdc8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x60bdbc | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x28, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x28, 8) | exact |
| 18 | 0x60bdbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x60bdbc | (unique, 0x10000045, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000045, 8) | (unique, 0x48400, 8) | inferred |
| 20 | 0x60bdbc | (unique, 0xbc00, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8) | inferred |
| 21 | 0x60bdc0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000c, 1), (const, 0x0, 1) | inferred |
| 22 | 0x60bdc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x60bdc8, 1) |  | (ram, 0x60bdc8, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x60bdc0 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 24 | 0x60bdc4 | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x48, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x48, 8) | exact |
| 25 | 0x60bdc4 | *((unique, 0xbe00, 8)) = (unique, 0x10000033, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000033, 2) | exact |
| 26 | 0x60bdc4 | (ram, 0xd18350, 2) = indirect((unique, 0x10000031, 2), (const, 0x27, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000031, 2), (const, 0x27, 4) | inferred |
| 27 | 0x60bdc4 | (unique, 0x10000055, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000055, 8) | (unique, 0x48400, 8) | inferred |
| 28 | 0x60bdc4 | (unique, 0xbe00, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005d, 8) | inferred |
| 29 | 0x60bdcc | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x60bdcc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 31 | 0x60bdcc | (ram, 0xd18350, 2) = copy((unique, 0x10000031, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000031, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x60bd98\n0x60bd9c"]
    BB1["Block 1\n0x60bd9c\n0x60bd9c"]
    BB2["Block 2\n0x60bdac\n0x60bdb8"]
    BB3["Block 3\n0x60bdbc\n0x60bdc0"]
    BB4["Block 4\n0x60bdc4\n0x60bdc4"]
    BB5["Block 5\n0x60bdcc\n0x60bdcc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60bd98 | 0x60bd9c | 0 | 1 |
| 1 | 0x60bd9c | 0x60bd9c | 4 | 2 |
| 2 | 0x60bdac | 0x60bdb8 | 1 | 2 |
| 3 | 0x60bdbc | 0x60bdc0 | 1 | 2 |
| 4 | 0x60bdc4 | 0x60bdc4 | 1 | 1 |
| 5 | 0x60bdcc | 0x60bdcc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x60bd98\n0x60bd9f"]
    BB1["Block 1\n0x60bda0\n0x60bdab"]
    BB2["Block 2\n0x60bdac\n0x60bdbb"]
    BB3["Block 3\n0x60bdbc\n0x60bdc3"]
    BB4["Block 4\n0x60bdc4\n0x60bdc7"]
    BB5["Block 5\n0x60bdc8\n0x60bdcb"]
    BB6["Block 6\n0x60bdcc\n0x60bdcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60bd98 | 0x60bd9f | 2 |
| 1 | 0x60bda0 | 0x60bdab | 3 |
| 2 | 0x60bdac | 0x60bdbb | 4 |
| 3 | 0x60bdbc | 0x60bdc3 | 2 |
| 4 | 0x60bdc4 | 0x60bdc7 | 1 |
| 5 | 0x60bdc8 | 0x60bdcb | 1 |
| 6 | 0x60bdcc | 0x60bdcf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | ymin | float |
| parameter | xmin | float |
| parameter | ymax | float |
| parameter | xmax | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c40` | — | — | INDIRECTION | No | Yes |
| `0x8d53b8` | — | — | DATA | No | Yes |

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

