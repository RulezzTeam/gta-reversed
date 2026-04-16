# Function: `RwResourcesFreeResEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38021c` |
| **Signature** | `RwBool RwResourcesFreeResEntry(RwResEntry * entry)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x38021c` .. `0x3802bb` |

## Function Metadata

**Comment:**

baresour.cpp:202
DWARF DIE: 13579a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38021c
 * Signature: RwBool RwResourcesFreeResEntry(RwResEntry * entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: RwLLLink * | RwLLLink
 */

/* baresour.cpp:202
   DWARF DIE: 13579a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwResourcesFreeResEntry(RwResEntry *entry)

{
  RwLLLink *pRVar1;
  
  if (entry->destroyNotify != (RwResEntryDestroyNotify)0x0) {
    (*entry->destroyNotify)(entry);
  }
  if (entry->ownerRef != (RwResEntry **)0x0) {
    *entry->ownerRef = (RwResEntry *)0x0;
  }
  pRVar1 = (entry->link).next;
  if (pRVar1 != (RwLLLink *)0x0) {
    ((entry->link).prev)->next = pRVar1;
    ((entry->link).next)->prev = (entry->link).prev;
    *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 4) =
         *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 4) - entry->size;
  }
  (**(code **)((long)RwEngineInstance + 0x250))(entry);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38022c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38022c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x380230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x380230` | **CBRANCH** | `` | `(ram, 0x38023c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x380238` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x380238` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x380238` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38023c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x38023c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x38023c` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x38023c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x380240` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x380240` | **CBRANCH** | `` | `(ram, 0x380248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x380244` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x380244` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x380244` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x380248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 17 | `0x380248` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x380248` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x380248` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x380248` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x38024c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x38024c` | **CBRANCH** | `` | `(ram, 0x380294, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x380250` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x380250` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x380250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x38025c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x38025c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38025c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38025c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x380260` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 31 | `0x380260` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 32 | `0x380260` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x380260` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x380260` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x380260` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x38026c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 37 | `0x38026c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x38026c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x38026c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x380274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x380274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x380278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x380278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x380280` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (unique, 0x10000068, 8)` | Integer addition |
| 45 | `0x380280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x380280` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x380280` | **CAST** | `(unique, 0x100000a1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 48 | `0x380280` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 49 | `0x380284` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 50 | `0x380288` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (unique, 0x10000070, 8)` | Integer addition |
| 51 | `0x380288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 52 | `0x380288` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x380288` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x380288` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x380288` | **CAST** | `(unique, 0x100000b1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 56 | `0x380288` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 57 | `0x380290` | **BRANCH** | `` | `(ram, 0x3802a0, 1)` | Unconditional jump to target address |
| 58 | `0x3802a0` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x250, 8)` | Integer addition |
| 59 | `0x3802a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3802a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3802a0` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3802a0` | **CAST** | `(unique, 0x100000c1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 63 | `0x3802a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 64 | `0x3802a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x3802a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3802a8` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3802b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x3802b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 69 | `0x3802b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 70 | `0x3802b8` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entry | (register, 0x4000, 8) | ? | — | 24 | 208 | 184 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 33 | 41 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entry | RwResEntry * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38021c | — |
| block_1 | BlockNode | B1 | 0x380234 | — |
| block_2 | BlockNode | B2 | 0x38023c | — |
| block_3 | BlockNode | B3 | 0x380244 | — |
| block_4 | BlockNode | B4 | 0x380248 | — |
| block_5 | BlockNode | B5 | 0x380250 | — |
| block_6 | BlockNode | B6 | 0x3802a0 | — |
| stmt_0 | StmtNode | load | 0x38022c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38022c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x380230 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x380230 | 3 |
| expr_7 | ExprNode | None (ram, 0x38023c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x380238 | 4 |
| expr_9 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x380238 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x380238 | 6 |
| expr_13 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | load | 0x38023c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38023c | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38023c | 9 |
| expr_19 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38023c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x380240 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x380240 | 12 |
| expr_25 | ExprNode | None (ram, 0x380248, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | store | 0x380244 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x380244 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x380244 | 15 |
| expr_31 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | load | 0x380248 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x380248 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x380248 | 18 |
| expr_37 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x380248 | 19 |
| expr_39 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x380248 | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38024c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x38024c | 22 |
| expr_45 | ExprNode | None (ram, 0x380294, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x380250 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x380250 | 24 |
| expr_49 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x380250 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x38025c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38025c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38025c | 28 |
| expr_57 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x29, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38025c | 29 |
| expr_59 | ExprNode | (unique, 0x10000040, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x380260 | 30 |
| expr_61 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_62 | StmtNode | load | 0x380260 | 31 |
| expr_63 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x380260 | 32 |
| expr_65 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x380260 | 33 |
| expr_67 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x380260 | 34 |
| expr_69 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x380260 | 35 |
| expr_71 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x38026c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38026c | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38026c | 38 |
| expr_77 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x35, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38026c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x380274 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x380274 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x380278 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x380278 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x380280 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (unique, 0x10000068, 8) | — | — |
| stmt_90 | StmtNode | load | 0x380280 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x380280 | 46 |
| expr_93 | ExprNode | (unique, 0x10000068, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x380280 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x380280 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x380284 | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x380288 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (unique, 0x10000070, 8) | — | — |
| stmt_102 | StmtNode | store | 0x380288 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x380288 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x380288 | 53 |
| expr_107 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x4b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x380288 | 54 |
| expr_109 | ExprNode | (unique, 0x10000070, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x380288 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x380288 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x380290 | 57 |
| expr_115 | ExprNode | None (ram, 0x3802a0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3802a0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x250, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3802a0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3802a0 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3802a0 | 61 |
| expr_123 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3802a0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3802a0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3802a8 | 64 |
| expr_129 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3802a8 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3802a8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x54, 4) | — | — |
| stmt_134 | StmtNode | return | 0x3802b8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3802b8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3802b8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3802b8 | 70 |
| expr_141 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38022c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38022c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x380230 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x380230 | if ((unique, 0x31600, 1)) goto (ram, 0x38023c, 1) |  | (ram, 0x38023c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x380238 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x380238 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18, 4) | inferred |
| 6 | 0x380238 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x18, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x18, 4) | inferred |
| 7 | 0x38023c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x38023c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 9 | 0x38023c | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 10 | 0x38023c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x380240 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x380240 | if ((unique, 0x31600, 1)) goto (ram, 0x380248, 1) |  | (ram, 0x380248, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x380244 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 14 | 0x380244 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 15 | 0x380244 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x1f, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x380248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 17 | 0x380248 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 18 | 0x380248 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 19 | 0x380248 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x380248 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 21 | 0x38024c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x38024c | if ((unique, 0x31600, 1)) goto (ram, 0x380294, 1) |  | (ram, 0x380294, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x380250 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x380250 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x380250 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 26 | 0x38025c | *((unique, 0x10000040, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4040, 8) | exact |
| 27 | 0x38025c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 28 | 0x38025c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x29, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x29, 4) | inferred |
| 29 | 0x38025c | (unique, 0x10000040, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x380260 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 31 | 0x380260 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 32 | 0x380260 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x380260 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x380260 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x380260 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 36 | 0x38026c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 37 | 0x38026c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 38 | 0x38026c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x35, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x35, 4) | inferred |
| 39 | 0x38026c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 40 | 0x380274 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 41 | 0x380274 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 42 | 0x380278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x380278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x380280 | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (unique, 0x10000068, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (unique, 0x10000068, 8) | exact |
| 45 | 0x380280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x380280 | (unique, 0x10000068, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000068, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 47 | 0x380280 | (unique, 0x100000a1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a1, 8) | (ram, 0x99a358, 8) | inferred |
| 48 | 0x380280 | (unique, 0xc000, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8) | inferred |
| 49 | 0x380284 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 50 | 0x380288 | (unique, 0x100000b9, 8) = (unique, 0x100000b1, 8) + (unique, 0x10000070, 8) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (unique, 0x10000070, 8) | exact |
| 51 | 0x380288 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 52 | 0x380288 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 53 | 0x380288 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x4b, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x4b, 4) | inferred |
| 54 | 0x380288 | (unique, 0x10000070, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000070, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 55 | 0x380288 | (unique, 0x100000b1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b1, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x380288 | (unique, 0xc000, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8) | inferred |
| 57 | 0x380290 | branch((ram, 0x3802a0, 1)) |  | (ram, 0x3802a0, 1) | inferred |
| 58 | 0x3802a0 | (unique, 0x100000c9, 8) = (unique, 0x100000c1, 8) + (const, 0x250, 8) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x250, 8) | exact |
| 59 | 0x3802a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3802a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 61 | 0x3802a0 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 62 | 0x3802a0 | (unique, 0x100000c1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c1, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x3802a0 | (unique, 0xc200, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8) | inferred |
| 64 | 0x3802a8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3802a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 66 | 0x3802a8 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x54, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x54, 4) | inferred |
| 67 | 0x3802b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x3802b8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 69 | 0x3802b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x3802b8 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38021c\n0x380230"]
    BB1["Block 1\n0x380234\n0x380238"]
    BB2["Block 2\n0x38023c\n0x380240"]
    BB3["Block 3\n0x380244\n0x380244"]
    BB4["Block 4\n0x380248\n0x38024c"]
    BB5["Block 5\n0x380250\n0x380290"]
    BB6["Block 6\n0x3802a0\n0x3802b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38021c | 0x380230 | 0 | 2 |
| 1 | 0x380234 | 0x380238 | 1 | 1 |
| 2 | 0x38023c | 0x380240 | 2 | 2 |
| 3 | 0x380244 | 0x380244 | 1 | 1 |
| 4 | 0x380248 | 0x38024c | 2 | 2 |
| 5 | 0x380250 | 0x380290 | 1 | 1 |
| 6 | 0x3802a0 | 0x3802b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x38021c\n0x380233"]
    BB1["Block 1\n0x380234\n0x38023b"]
    BB2["Block 2\n0x38023c\n0x380243"]
    BB3["Block 3\n0x380244\n0x380247"]
    BB4["Block 4\n0x380248\n0x38024f"]
    BB5["Block 5\n0x380250\n0x380293"]
    BB6["Block 6\n0x380294\n0x38029f"]
    BB7["Block 7\n0x3802a0\n0x3802bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38021c | 0x380233 | 6 |
| 1 | 0x380234 | 0x38023b | 2 |
| 2 | 0x38023c | 0x380243 | 2 |
| 3 | 0x380244 | 0x380247 | 1 |
| 4 | 0x380248 | 0x38024f | 2 |
| 5 | 0x380250 | 0x380293 | 17 |
| 6 | 0x380294 | 0x38029f | 3 |
| 7 | 0x3802a0 | 0x3802bb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entry | RwResEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwResourcesFreeResEntry["RwResourcesFreeResEntry"]
    RwResourcesFreeResEntry_caller["RwResourcesFreeResEntry"]
    RwResourcesFreeResEntry_caller --> RwResourcesFreeResEntry
    None_callee[""]
    RwResourcesFreeResEntry --->|"indirect"| None_callee
    None_callee[""]
    RwResourcesFreeResEntry --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380238` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3802a8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e420` | — | — | DATA | No | Yes |
| `0x31a6ec` | RwResourcesFreeResEntry | — | COMPUTED_CALL | Yes | Yes |
| `0x869550` | — | — | INDIRECTION | No | Yes |
| `0x891e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwResourcesFreeResEntry | — | WRITE | Yes | Yes |
