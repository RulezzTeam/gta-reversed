# Function: `RxHeapDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37bda8` |
| **Signature** | `void RxHeapDestroy(RxHeap * heap)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x37bda8` .. `0x37be3b` |

## Function Metadata

**Comment:**

p2heap.cpp:1136
DWARF DIE: 10fd84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37bda8
 * Signature: void RxHeapDestroy(RxHeap * heap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: rxHeapSuperBlockDescriptor * | rxHeapSuperBlockDescriptor
 * TYPE: RxHeap * | RxHeap
 */

/* p2heap.cpp:1136
   DWARF DIE: 10fd84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RxHeapDestroy(RxHeap *heap)

{
  rxHeapSuperBlockDescriptor *prVar1;
  
  if (heap != (RxHeap *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: rxHeapSuperBlockDescriptor * superBlock@[???] */
    if (heap->freeBlocks != (rxHeapFreeBlock *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      heap->freeBlocks = (rxHeapFreeBlock *)0x0;
    }
    prVar1 = heap->head;
    while (prVar1 != (rxHeapSuperBlockDescriptor *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: rxHeapSuperBlockDescriptor * next@[???]
                       Begin: inline void HeapSuperBlockDestroy(rxHeapSuperBlockDescriptor *
                       superBlock) */
      prVar1 = prVar1->next;
      (**(code **)((long)RwEngineInstance + 0x250))();
    }
                    /* WARNING: Could not recover jumptable at 0x0037be28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((long)RwEngineInstance + 0x250))(heap);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37bdbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x37bdbc` | **CBRANCH** | `` | `(ram, 0x37be2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37bdc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37bdc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37bdc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x37bdc4` | **CBRANCH** | `` | `(ram, 0x37bde0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37bdd4` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x250, 8)` | Integer addition |
| 7 | `0x37bdd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x37bdd4` | **CAST** | `(unique, 0x10000051, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x37bdd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 10 | `0x37bdd8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x37bdd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37bddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x37bddc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37bddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37bde0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x37bde0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x37bde0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37bde4` | **INT_NOTEQUAL** | `(unique, 0x10000046, 1)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x37bde4` | **CBRANCH** | `` | `(ram, 0x37be08, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 20 | `0x37bde4` | **MULTIEQUAL** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x37bde4` | **MULTIEQUAL** | `(unique, 0x10000047, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x37bdf4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x37bdf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37bdf8` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x250, 8)` | Integer addition |
| 25 | `0x37bdf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x37bdf8` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 27 | `0x37bdf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 28 | `0x37bdfc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x37bdfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000047, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37be20` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x250, 8)` | Integer addition |
| 31 | `0x37be20` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x37be20` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 33 | `0x37be20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 34 | `0x37be28` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x37be28` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 36 | `0x37be28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000047, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37be28` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 38 | `0x37be38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x37be38` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prVar1 | (unique, 0x1000003e, 8) | ? | — | 44 | 219 | 175 |
| prVar1 | (register, 0x4000, 8) | ? | — | 43 | 219 | 176 |
| prVar1 | (register, 0x40a8, 8) | ? | — | 52 | 219 | 167 |
| heap | (register, 0x4000, 8) | ? | — | 23 | 217 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| prVar1 | (unique, 0x1000003e, 8) | 0x37bde4 | INT_NOTEQUAL@0x37bde4, PTRSUB@0x37bdf4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37bda8 | — |
| block_1 | BlockNode | B1 | 0x37be2c | — |
| block_2 | BlockNode | B2 | 0x37bdc0 | — |
| block_3 | BlockNode | B3 | 0x37bdc8 | — |
| block_4 | BlockNode | B4 | 0x37bde0 | — |
| block_5 | BlockNode | B5 | 0x37bde4 | — |
| block_6 | BlockNode | B6 | 0x37bdf0 | — |
| block_7 | BlockNode | B7 | 0x37be08 | — |
| stmt_0 | StmtNode | assignment | 0x37bdbc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x37bdbc | 1 |
| expr_3 | ExprNode | None (ram, 0x37be2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x37bdc0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37bdc0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37bdc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x37bdc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x37bde0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37bdd4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x250, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37bdd4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37bdd4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37bdd4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8) | — | — |
| stmt_20 | StmtNode | call | 0x37bdd8 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37bdd8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | store | 0x37bddc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37bddc | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37bddc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37bde0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37bde0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37bde0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37bde4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000046, 1) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x37bde4 | 19 |
| expr_39 | ExprNode | None (ram, 0x37be08, 1), (unique, 0x10000046, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x37bde4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37bde4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000047, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | load | 0x37bdf4 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37bdf4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37bdf8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x250, 8) | — | — |
| stmt_50 | StmtNode | load | 0x37bdf8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37bdf8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000047, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37bdf8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8) | — | — |
| stmt_56 | StmtNode | call | 0x37bdfc | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37bdfc | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000047, 8), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37be20 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x250, 8) | — | — |
| stmt_62 | StmtNode | load | 0x37be20 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37be20 | 32 |
| expr_65 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000047, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37be20 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8) | — | — |
| stmt_68 | StmtNode | call | 0x37be28 | 34 |
| expr_69 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x37be28 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37be28 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000047, 8), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37be28 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | return | 0x37be38 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37be38 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37bdbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x37bdbc | if ((unique, 0x31600, 1)) goto (ram, 0x37be2c, 1) |  | (ram, 0x37be2c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x37bdc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37bdc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x37bdc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37bdc4 | if ((unique, 0x31600, 1)) goto (ram, 0x37bde0, 1) |  | (ram, 0x37bde0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x37bdd4 | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (const, 0x250, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x250, 8) | exact |
| 7 | 0x37bdd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x37bdd4 | (unique, 0x10000051, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000051, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x37bdd4 | (unique, 0xc200, 8) = cast((unique, 0x10000059, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8) | inferred |
| 10 | 0x37bdd8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 11 | 0x37bdd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 12 | 0x37bddc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x37bddc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 14 | 0x37bddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x37bde0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x37bde0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 17 | 0x37bde0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x37bde4 | (unique, 0x10000046, 1) = int_notequal((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000046, 1) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x37bde4 | if ((unique, 0x10000046, 1)) goto (ram, 0x37be08, 1) |  | (ram, 0x37be08, 1), (unique, 0x10000046, 1) | inferred |
| 20 | 0x37bde4 | (unique, 0x1000003e, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 21 | 0x37bde4 | (unique, 0x10000047, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000047, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x37bdf4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x37bdf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x10, 8) | inferred |
| 24 | 0x37bdf8 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x250, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x250, 8) | exact |
| 25 | 0x37bdf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x37bdf8 | (unique, 0x10000061, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000047, 8) | inferred |
| 27 | 0x37bdf8 | (unique, 0xc200, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8) | inferred |
| 28 | 0x37bdfc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 29 | 0x37bdfc | (ram, 0x99a358, 8) = indirect((unique, 0x10000047, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000047, 8), (const, 0x39, 4) | inferred |
| 30 | 0x37be20 | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (const, 0x250, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x250, 8) | exact |
| 31 | 0x37be20 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x37be20 | (unique, 0x10000071, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000047, 8) | inferred |
| 33 | 0x37be20 | (unique, 0xc200, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8) | inferred |
| 34 | 0x37be28 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x37be28 | return  |  | (const, 0x1, 4) | inferred |
| 36 | 0x37be28 | (ram, 0x99a358, 8) = indirect((unique, 0x10000047, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000047, 8), (const, 0x55, 4) | inferred |
| 37 | 0x37be28 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x37be38 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x37be38 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x37bda8\n0x37bdbc"]
    BB1["Block 1\n0x37be2c\n0x37be38"]
    BB2["Block 2\n0x37bdc0\n0x37bdc4"]
    BB3["Block 3\n0x37bdc8\n0x37bddc"]
    BB4["Block 4\n0x37bde0\n0x37bde4"]
    BB5["Block 5\n0x37bde4\n0x37bde4"]
    BB6["Block 6\n0x37bdf0\n0x37be04"]
    BB7["Block 7\n0x37be08\n0x37be28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37bda8 | 0x37bdbc | 0 | 2 |
| 1 | 0x37be2c | 0x37be38 | 1 | 0 |
| 2 | 0x37bdc0 | 0x37bdc4 | 1 | 2 |
| 3 | 0x37bdc8 | 0x37bddc | 1 | 1 |
| 4 | 0x37bde0 | 0x37bde4 | 2 | 1 |
| 5 | 0x37bde4 | 0x37bde4 | 2 | 2 |
| 6 | 0x37bdf0 | 0x37be04 | 1 | 1 |
| 7 | 0x37be08 | 0x37be28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x37bda8\n0x37bdbf"]
    BB1["Block 1\n0x37bdc0\n0x37bdc7"]
    BB2["Block 2\n0x37bdc8\n0x37bddf"]
    BB3["Block 3\n0x37bde0\n0x37bde7"]
    BB4["Block 4\n0x37bde8\n0x37bdef"]
    BB5["Block 5\n0x37bdf0\n0x37be07"]
    BB6["Block 6\n0x37be08\n0x37be2b"]
    BB7["Block 7\n0x37be2c\n0x37be3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37bda8 | 0x37bdbf | 6 |
| 1 | 0x37bdc0 | 0x37bdc7 | 2 |
| 2 | 0x37bdc8 | 0x37bddf | 6 |
| 3 | 0x37bde0 | 0x37bde7 | 2 |
| 4 | 0x37bde8 | 0x37bdef | 2 |
| 5 | 0x37bdf0 | 0x37be07 | 6 |
| 6 | 0x37be08 | 0x37be2b | 9 |
| 7 | 0x37be2c | 0x37be3b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxHeapDestroy["RxHeapDestroy"]
    RxHeapDestroy_caller["RxHeapDestroy"]
    RxHeapDestroy_caller --> RxHeapDestroy
    None_callee[""]
    RxHeapDestroy --->|"indirect"| None_callee
    None_callee[""]
    RxHeapDestroy --->|"indirect"| None_callee
    None_callee[""]
    RxHeapDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxHeapDestroy` | `—` | `0x319220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37bdd8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37bdfc` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37be28` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d9c0` | — | — | DATA | No | Yes |
| `0x31922c` | RxHeapDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x869198` | — | — | INDIRECTION | No | Yes |
| `0x8910a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RxHeapDestroy | — | WRITE | Yes | Yes |
