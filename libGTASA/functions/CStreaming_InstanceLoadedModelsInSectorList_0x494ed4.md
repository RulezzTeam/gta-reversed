# Function: `InstanceLoadedModelsInSectorList`

> **Qualified Name:** `CStreaming::InstanceLoadedModelsInSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494ed4` |
| **Signature** | `void InstanceLoadedModelsInSectorList(CPtrList * list)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x494ed4` .. `0x494f37` |

## Function Metadata

**Comment:**

streaming.cpp:1282
DWARF DIE: 487d9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494ed4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void InstanceLoadedModelsInSectorList(CPtrList * list)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPtrList * | CPtrList
 * TYPE: long * | long
 * TYPE: CPtrNode * | CPtrNode
 */

/* streaming.cpp:1282
   DWARF DIE: 487d9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::InstanceLoadedModelsInSectorList(CPtrList *list)

{
  long *plVar1;
  CPtrNode *pCVar2;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
  pCVar2 = list->m_pHead;
  do {
    if (pCVar2 == (CPtrNode *)0x0) {
      return;
    }
    while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      plVar1 = pCVar2->m_pVoid;
      pCVar2 = pCVar2->m_pNext;
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
      if (((*(byte *)((long)plVar1 + 0x4b) == AREA_EVERYWHERE) ||
          (CGame::currArea == *(byte *)((long)plVar1 + 0x4b))) && (plVar1[4] == 0)) break;
      if (pCVar2 == (CPtrNode *)0x0) {
        return;
      }
    }
    (**(code **)(*plVar1 + 0x40))();
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494ee0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 1 | `0x494ee0` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x494ee4` | **INT_EQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x494ee4` | **CBRANCH** | `` | `(ram, 0x494f2c, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x494ee4` | **MULTIEQUAL** | `(unique, 0x10000034, 8)` | `(register, 0x4098, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x494ee4` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x494ef0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 7 | `0x494ef0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x494ef0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x48700, 8), (unique, 0x10000034, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x494ef0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x494ef0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x494ef4` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x4b, 8)` | Integer addition |
| 12 | `0x494ef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x494ef4` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 14 | `0x494ef4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 15 | `0x494ef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 16 | `0x494ef8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x494efc` | **CBRANCH** | `` | `(ram, 0x494f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x494f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000003d, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 19 | `0x494f08` | **CBRANCH** | `` | `(ram, 0x494f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x494f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x494f0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x494f10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x494f10` | **CBRANCH** | `` | `(ram, 0x494f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x494f14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x494f14` | **CBRANCH** | `` | `(ram, 0x494ef0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x494f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x48400, 8)` | Load value from memory address |
| 27 | `0x494f20` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 28 | `0x494f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x494f20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 30 | `0x494f24` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x494f24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000003d, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x494f34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x494f34` | **COPY** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 34 | `0x494f34` | **COPY** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 35 | `0x494f34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 226 | 226 | 0 |
| plVar1 | (unique, 0x48400, 8) | ? | — | 27 | 236 | 209 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 29 | 230 | 201 |
| pCVar2 | (unique, 0x10000034, 8) | ? | — | 21 | 230 | 209 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 200 | 228 | 28 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 20 | 230 | 210 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000034, 8) | 0x494ee4 | INT_EQUAL@0x494ee4, MULTIEQUAL@0x494ef0 |
| pCVar2 | (register, 0x4098, 8) | 0x494ef0 | PTRSUB@0x494ef0, PTRSUB@0x494ef0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494ed4 | — |
| block_1 | BlockNode | B1 | 0x494ee4 | — |
| block_2 | BlockNode | B2 | 0x494ef0 | — |
| block_3 | BlockNode | B3 | 0x494f00 | — |
| block_4 | BlockNode | B4 | 0x494f0c | — |
| block_5 | BlockNode | B5 | 0x494f1c | — |
| block_6 | BlockNode | B6 | 0x494f14 | — |
| block_7 | BlockNode | B7 | 0x494f2c | — |
| block_8 | BlockNode | B8 | 0x494f2c | — |
| stmt_0 | StmtNode | load | 0x494ee0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x494ee0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x494ee4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x494ee4 | 3 |
| expr_7 | ExprNode | None (ram, 0x494f2c, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x494ee4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4098, 8), (unique, 0x48700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x494ee4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_12 | StmtNode | load | 0x494ef0 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x494ef0 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x494ef0 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (unique, 0x48700, 8), (unique, 0x10000034, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x494ef0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x494ef0 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x494ef4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x4b, 8) | — | — |
| stmt_24 | StmtNode | load | 0x494ef4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x494ef4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x48400, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x494ef4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x494ef8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x494ef8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x494efc | 17 |
| expr_35 | ExprNode | None (ram, 0x494f0c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x494f04 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x1000003d, 4), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x494f08 | 19 |
| expr_39 | ExprNode | None (ram, 0x494f14, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x494f0c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x494f0c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x494f10 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x494f10 | 23 |
| expr_47 | ExprNode | None (ram, 0x494f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x494f14 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x494f14 | 25 |
| expr_51 | ExprNode | None (ram, 0x494ef0, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | load | 0x494f1c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x48400, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x494f20 | 27 |
| expr_55 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | load | 0x494f20 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x494f20 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8) | — | — |
| stmt_60 | StmtNode | call | 0x494f24 | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x494f24 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x1000003d, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | return | 0x494f34 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x494f34 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x1000003d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x494f34 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x1000003d, 4) | — | — |
| stmt_70 | StmtNode | return | 0x494f34 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494ee0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 1 | 0x494ee0 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x494ee4 | (unique, 0x1000003c, 1) = int_equal((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 1) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 3 | 0x494ee4 | if ((unique, 0x1000003c, 1)) goto (ram, 0x494f2c, 1) |  | (ram, 0x494f2c, 1), (unique, 0x1000003c, 1) | inferred |
| 4 | 0x494ee4 | (unique, 0x10000034, 8) = phi((register, 0x4098, 8), (unique, 0x48700, 8)) | (unique, 0x10000034, 8) | (register, 0x4098, 8), (unique, 0x48700, 8) | inferred |
| 5 | 0x494ee4 | (unique, 0x1000003d, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x1000003d, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 6 | 0x494ef0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 7 | 0x494ef0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x494ef0 | (register, 0x4098, 8) = phi((unique, 0x48700, 8), (unique, 0x10000034, 8)) | (register, 0x4098, 8) | (unique, 0x48700, 8), (unique, 0x10000034, 8) | inferred |
| 9 | 0x494ef0 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 10 | 0x494ef0 | (unique, 0x48500, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 11 | 0x494ef4 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0x4b, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x4b, 8) | exact |
| 12 | 0x494ef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x494ef4 | (unique, 0x10000042, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000042, 8) | (unique, 0x48400, 8) | inferred |
| 14 | 0x494ef4 | (unique, 0xbc00, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8) | inferred |
| 15 | 0x494ef8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 16 | 0x494ef8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x494efc | if ((register, 0x108, 1)) goto (ram, 0x494f0c, 1) |  | (ram, 0x494f0c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x494f04 | (register, 0x108, 1) = int_equal((unique, 0x1000003d, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x1000003d, 4), (register, 0x4040, 4) | inferred |
| 19 | 0x494f08 | if ((register, 0x108, 1)) goto (ram, 0x494f14, 1) |  | (ram, 0x494f14, 1), (register, 0x108, 1) | inferred |
| 20 | 0x494f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x494f0c | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x494f10 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x494f10 | if ((unique, 0x31600, 1)) goto (ram, 0x494f1c, 1) |  | (ram, 0x494f1c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x494f14 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 25 | 0x494f14 | if ((unique, 0x31400, 1)) goto (ram, 0x494ef0, 1) |  | (ram, 0x494ef0, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x494f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x48400, 8) | exact |
| 27 | 0x494f20 | (unique, 0x10000052, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 28 | 0x494f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x494f20 | (unique, 0xc200, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8) | inferred |
| 30 | 0x494f24 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 31 | 0x494f24 | (ram, 0xcc2418, 4) = indirect((unique, 0x1000003d, 4), (const, 0x58, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000003d, 4), (const, 0x58, 4) | inferred |
| 32 | 0x494f34 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x494f34 | (ram, 0xcc2418, 4) = copy((unique, 0x1000003d, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000003d, 4) | inferred |
| 34 | 0x494f34 | (ram, 0xcc2418, 4) = copy((unique, 0x1000003d, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000003d, 4) | inferred |
| 35 | 0x494f34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x494ed4\n0x494ee4"]
    BB1["Block 1\n0x494ee4\n0x494ee4"]
    BB2["Block 2\n0x494ef0\n0x494efc"]
    BB3["Block 3\n0x494f00\n0x494f08"]
    BB4["Block 4\n0x494f0c\n0x494f10"]
    BB5["Block 5\n0x494f1c\n0x494f28"]
    BB6["Block 6\n0x494f14\n0x494f14"]
    BB7["Block 7\n0x494f2c\n0x494f34"]
    BB8["Block 8\n0x494f2c\n0x494f34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494ed4 | 0x494ee4 | 0 | 1 |
| 1 | 0x494ee4 | 0x494ee4 | 2 | 2 |
| 2 | 0x494ef0 | 0x494efc | 2 | 2 |
| 3 | 0x494f00 | 0x494f08 | 1 | 2 |
| 4 | 0x494f0c | 0x494f10 | 2 | 2 |
| 5 | 0x494f1c | 0x494f28 | 1 | 1 |
| 6 | 0x494f14 | 0x494f14 | 2 | 2 |
| 7 | 0x494f2c | 0x494f34 | 1 | 0 |
| 8 | 0x494f2c | 0x494f34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x494ed4\n0x494ee7"]
    BB1["Block 1\n0x494ee8\n0x494eef"]
    BB2["Block 2\n0x494ef0\n0x494eff"]
    BB3["Block 3\n0x494f00\n0x494f0b"]
    BB4["Block 4\n0x494f0c\n0x494f13"]
    BB5["Block 5\n0x494f14\n0x494f17"]
    BB6["Block 6\n0x494f18\n0x494f1b"]
    BB7["Block 7\n0x494f1c\n0x494f2b"]
    BB8["Block 8\n0x494f2c\n0x494f37"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494ed4 | 0x494ee7 | 5 |
| 1 | 0x494ee8 | 0x494eef | 2 |
| 2 | 0x494ef0 | 0x494eff | 4 |
| 3 | 0x494f00 | 0x494f0b | 3 |
| 4 | 0x494f0c | 0x494f13 | 2 |
| 5 | 0x494f14 | 0x494f17 | 1 |
| 6 | 0x494f18 | 0x494f1b | 1 |
| 7 | 0x494f1c | 0x494f2b | 4 |
| 8 | 0x494f2c | 0x494f37 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InstanceLoadedModelsInSectorList["InstanceLoadedModelsInSectorList"]
    None_callee[""]
    InstanceLoadedModelsInSectorList --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x494f24` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a68` | — | — | INDIRECTION | No | Yes |
| `0x8b0110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::InstanceLoadedModelsInSectorList | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

