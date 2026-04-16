# Function: `openglResEntryDestructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd4b0` |
| **Signature** | `void openglResEntryDestructor(RwResEntry * resEntry)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3cd4b0` .. `0x3cd517` |

## Function Metadata

**Comment:**

openglpipe.cpp:1061
DWARF DIE: 1e883f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd4b0
 * Signature: void openglResEntryDestructor(RwResEntry * resEntry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDelete @ 0x320250 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: short | short
 * TYPE: long * | long
 * TYPE: RwResEntry * | RwResEntry
 */

/* openglpipe.cpp:1061
   DWARF DIE: 1e883f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void openglResEntryDestructor(RwResEntry *resEntry)

{
  short sVar1;
  long *plVar2;
  
                    /* Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: RwUInt16 numMeshes@[???] */
  sVar1 = *(short *)((long)&resEntry[1].link.next + 2);
  if (sVar1 != 0) {
    plVar2 = (long *)&resEntry[2].field_0x14;
    do {
                    /* Begin: inline void openglInstanceDataDestructor(RxOpenGLMeshInstanceData *
                       instanceData) */
      if (plVar2[-5] != 0) {
        emu_ArraysDelete(plVar2[-5]);
      }
      sVar1 = sVar1 + -1;
      if (*plVar2 != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *plVar2 = 0;
      }
      plVar2 = plVar2 + 0xb;
    } while (sVar1 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd4c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3cd4c0` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3cd4c0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cd4c0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cd4c0` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x2, 8)` | Integer addition |
| 5 | `0x3cd4c0` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 6 | `0x3cd4c0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 7 | `0x3cd4c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x3cd4c4` | **CBRANCH** | `` | `(ram, 0x3cd508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3cd4d0` | **PTRADD** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3cd4d0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000031, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3cd4d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 12 | `0x3cd4d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 13 | `0x3cd4d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3cd4d4` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(unique, 0x4a500, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3cd4d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3cd4d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3cd4d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3cd4d8` | **CBRANCH** | `` | `(ram, 0x3cd4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3cd4dc` | **CALL** | `` | `(ram, 0x320250, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x3cd4dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3cd4e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 22 | `0x3cd4e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3cd4e4` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(register, 0x4098, 2), (const, 0xffff, 2)` | Integer addition |
| 24 | `0x3cd4e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3cd4e8` | **CBRANCH** | `` | `(ram, 0x3cd4fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3cd4f0` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x250, 8)` | Integer addition |
| 27 | `0x3cd4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3cd4f0` | **CAST** | `(unique, 0x10000079, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x3cd4f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 30 | `0x3cd4f4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x3cd4f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3cd4f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x3cd4f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3cd4fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3cd500` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3cd504` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 37 | `0x3cd504` | **CBRANCH** | `` | `(ram, 0x3cd4d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3cd508` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3cd514` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x3cd514` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 23 | 205 | 182 |
| sVar1 | (unique, 0x78c00, 2) | ? | — | 68 | 206 | 138 |
| sVar1 | (register, 0x4098, 2) | ? | — | 205 | 206 | 1 |
| plVar2 | (unique, 0x23700, 8) | ? | — | 163 | 230 | 67 |
| plVar2 | (unique, 0x23700, 8) | ? | — | 163 | 225 | 62 |
| plVar2 | (register, 0x40a0, 8) | ? | — | 44 | 225 | 181 |
| resEntry | (register, 0x4000, 8) | ? | — | 219 | 222 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| resEntry | RwResEntry * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (register, 0x4098, 2) | 0x3cd4d4 | INT_ADD@0x3cd4e4 |
| plVar2 | (register, 0x40a0, 8) | 0x3cd4d4 | PTRADD@0x3cd4d4, LOAD@0x3cd4e0, STORE@0x3cd4f8, PTRADD@0x3cd500 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd4b0 | — |
| block_1 | BlockNode | B1 | 0x3cd4c8 | — |
| block_2 | BlockNode | B2 | 0x3cd4d4 | — |
| block_3 | BlockNode | B3 | 0x3cd4dc | — |
| block_4 | BlockNode | B4 | 0x3cd4e0 | — |
| block_5 | BlockNode | B5 | 0x3cd4ec | — |
| block_6 | BlockNode | B6 | 0x3cd4fc | — |
| block_7 | BlockNode | B7 | 0x3cd508 | — |
| stmt_0 | StmtNode | load | 0x3cd4c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cd4c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd4c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd4c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd4c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cd4c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000051, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cd4c0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000069, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd4c4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x3cd4c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3cd508, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cd4d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cd4d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000031, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cd4d0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000071, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3cd4d4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cd4d4 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd4d4 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 2) (unique, 0x4a500, 2), (unique, 0x78c00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cd4d4 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cd4d4 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_34 | StmtNode | assignment | 0x3cd4d8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3cd4d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3cd4e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3cd4dc | 19 |
| expr_39 | ExprNode | None (ram, 0x320250, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cd4dc | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | load | 0x3cd4e0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cd4e0 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cd4e4 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 2) (register, 0x4098, 2), (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cd4e8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3cd4e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3cd4fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cd4f0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x250, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3cd4f0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cd4f0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000079, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cd4f0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3cd4f4 | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cd4f4 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | store | 0x3cd4f8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cd4f8 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cd4fc | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cd500 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cd504 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 2), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x3cd504 | 37 |
| expr_75 | ExprNode | None (ram, 0x3cd4d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cd508 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3cd514 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cd514 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd4c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3cd4c0 | (unique, 0x10000019, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3cd4c0 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3cd4c0 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3cd4c0 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x2, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x2, 8) | exact |
| 5 | 0x3cd4c0 | (unique, 0x10000061, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000051, 8) | inferred |
| 6 | 0x3cd4c0 | (unique, 0xbe00, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000069, 8) | inferred |
| 7 | 0x3cd4c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x3cd4c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd508, 1) |  | (ram, 0x3cd508, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3cd4d0 | (unique, 0x10000031, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 10 | 0x3cd4d0 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x14, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000031, 8), (const, 0x14, 8) | inferred |
| 11 | 0x3cd4d0 | (unique, 0x23700, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x23700, 8) | (unique, 0x10000071, 8) | inferred |
| 12 | 0x3cd4d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 13 | 0x3cd4d4 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3cd4d4 | (register, 0x4098, 2) = phi((unique, 0x4a500, 2), (unique, 0x78c00, 2)) | (register, 0x4098, 2) | (unique, 0x4a500, 2), (unique, 0x78c00, 2) | inferred |
| 15 | 0x3cd4d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 16 | 0x3cd4d4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3cd4d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3cd4d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd4e0, 1) |  | (ram, 0x3cd4e0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3cd4dc | (ram, 0x320250, 8)((register, 0x4000, 8)) |  | (ram, 0x320250, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3cd4dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 21 | 0x3cd4e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 22 | 0x3cd4e0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 23 | 0x3cd4e4 | (unique, 0x78c00, 2) = (register, 0x4098, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (register, 0x4098, 2), (const, 0xffff, 2) | exact |
| 24 | 0x3cd4e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3cd4e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd4fc, 1) |  | (ram, 0x3cd4fc, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3cd4f0 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x250, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x250, 8) | exact |
| 27 | 0x3cd4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3cd4f0 | (unique, 0x10000079, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000079, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x3cd4f0 | (unique, 0xc200, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8) | inferred |
| 30 | 0x3cd4f4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 31 | 0x3cd4f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 32 | 0x3cd4f8 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 33 | 0x3cd4f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 34 | 0x3cd4fc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x3cd500 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3cd504 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 37 | 0x3cd504 | if ((unique, 0x31300, 1)) goto (ram, 0x3cd4d4, 1) |  | (ram, 0x3cd4d4, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3cd508 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 39 | 0x3cd514 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x3cd514 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd4b0\n0x3cd4c4"]
    BB1["Block 1\n0x3cd4c8\n0x3cd4d0"]
    BB2["Block 2\n0x3cd4d4\n0x3cd4d8"]
    BB3["Block 3\n0x3cd4dc\n0x3cd4dc"]
    BB4["Block 4\n0x3cd4e0\n0x3cd4e8"]
    BB5["Block 5\n0x3cd4ec\n0x3cd4f8"]
    BB6["Block 6\n0x3cd4fc\n0x3cd504"]
    BB7["Block 7\n0x3cd508\n0x3cd514"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd4b0 | 0x3cd4c4 | 0 | 2 |
| 1 | 0x3cd4c8 | 0x3cd4d0 | 1 | 1 |
| 2 | 0x3cd4d4 | 0x3cd4d8 | 2 | 2 |
| 3 | 0x3cd4dc | 0x3cd4dc | 1 | 1 |
| 4 | 0x3cd4e0 | 0x3cd4e8 | 2 | 2 |
| 5 | 0x3cd4ec | 0x3cd4f8 | 1 | 1 |
| 6 | 0x3cd4fc | 0x3cd504 | 2 | 2 |
| 7 | 0x3cd508 | 0x3cd514 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd4b0\n0x3cd4c7"]
    BB1["Block 1\n0x3cd4c8\n0x3cd4d3"]
    BB2["Block 2\n0x3cd4d4\n0x3cd4db"]
    BB3["Block 3\n0x3cd4dc\n0x3cd4df"]
    BB4["Block 4\n0x3cd4e0\n0x3cd4eb"]
    BB5["Block 5\n0x3cd4ec\n0x3cd4fb"]
    BB6["Block 6\n0x3cd4fc\n0x3cd507"]
    BB7["Block 7\n0x3cd508\n0x3cd517"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd4b0 | 0x3cd4c7 | 6 |
| 1 | 0x3cd4c8 | 0x3cd4d3 | 3 |
| 2 | 0x3cd4d4 | 0x3cd4db | 2 |
| 3 | 0x3cd4dc | 0x3cd4df | 1 |
| 4 | 0x3cd4e0 | 0x3cd4eb | 3 |
| 5 | 0x3cd4ec | 0x3cd4fb | 4 |
| 6 | 0x3cd4fc | 0x3cd507 | 3 |
| 7 | 0x3cd508 | 0x3cd517 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | resEntry | RwResEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320250, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    openglResEntryDestructor["openglResEntryDestructor"]
    emu_ArraysDelete_callee["emu_ArraysDelete"]
    openglResEntryDestructor -->|"call"| emu_ArraysDelete_callee
    None_callee[""]
    openglResEntryDestructor --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDelete` | `—` | `0x320250` | `0x3cd4dc` | No | Yes | emu_ArraysDelete |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cd4f4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b798` | — | — | INDIRECTION | No | Yes |
| `0x89a8f8` | — | — | DATA | No | Yes |
| `0x3cd12c` | _rxOpenGLInstance | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | openglResEntryDestructor | — | WRITE | Yes | Yes |
