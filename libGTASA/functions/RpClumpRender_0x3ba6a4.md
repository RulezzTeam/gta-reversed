# Function: `RpClumpRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba6a4` |
| **Signature** | `RpClump * RpClumpRender(RpClump * clump)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3ba6a4` .. `0x3ba70f` |

## Function Metadata

**Comment:**

baclump.cpp:2103
DWARF DIE: 1abd0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba6a4
 * Signature: RpClump * RpClumpRender(RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: ? @ (unique, 0x10000110, 8) | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: long | long
 * TYPE: RwLLLink * | RwLLLink
 */

/* baclump.cpp:2103
   DWARF DIE: 1abd0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpRender(RpClump *clump)

{
  RpClump *pRVar1;
  long lVar2;
  RpClump *pRVar3;
  RwLLLink *pRVar4;
  
                    /* Unresolved local var: RpClump * result@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???] */
  pRVar1 = clump;
  pRVar4 = &(clump->atomicList).link;
  while (pRVar3 = pRVar1, pRVar4 = ((RwLLLink *)&pRVar4->next)->next,
        pRVar4 != &(clump->atomicList).link) {
    pRVar1 = pRVar3;
    if (((byte)*(undefined1 *)((long)&pRVar4[-6].next + 2) >> 2 & 1) != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpAtomic * apAtom@[???] */
      RwFrameGetLTM((RwFrame *)pRVar4[-6].prev);
      lVar2 = (*(code *)pRVar4[1].next)(pRVar4 + -6);
      pRVar1 = (RpClump *)0x0;
      if (lVar2 != 0) {
        pRVar1 = pRVar3;
      }
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ba6c0` | **BRANCH** | `` | `(ram, 0x3ba6e4, 1)` | Unconditional jump to target address |
| 2 | `0x3ba6c0` | **COPY** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x3ba6c0` | **COPY** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000df, 8)` | Direct copy/assignment of a value |
| 4 | `0x3ba6c0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ba6c4` | **LOAD** | `(unique, 0x10000108, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 6 | `0x3ba6c4` | **PTRADD** | `(unique, 0x10000037, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3ba6c4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ba6c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 9 | `0x3ba6c8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3ba6cc` | **CALL** | `` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x3ba6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 12 | `0x3ba6d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3ba6d0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ba6d8` | **CALLIND** | `(register, 0x4000, 8)` | `(unique, 0x10000110, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x3ba6d8` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x3ba6dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3ba6e0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3ba6e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ba6e0` | **COPY** | `(unique, 0x100000c7, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 20 | `0x3ba6e4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 21 | `0x3ba6e4` | **MULTIEQUAL** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000af, 8), (unique, 0x100000b7, 8), (unique, 0x100000bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ba6e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000d7, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ba6e4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ba6e4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ba6e4` | **COPY** | `(register, 0x4098, 8)` | `(unique, 0x100000cf, 8)` | Direct copy/assignment of a value |
| 26 | `0x3ba6e4` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 27 | `0x3ba6e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x100000ef, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3ba6e8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ba6ec` | **CBRANCH** | `` | `(ram, 0x3ba6fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ba6f0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 31 | `0x3ba6f0` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3ba6f0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ba6f0` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x2, 8)` | Integer addition |
| 34 | `0x3ba6f0` | **CAST** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 35 | `0x3ba6f0` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 36 | `0x3ba6f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3ba6f4` | **CBRANCH** | `` | `(ram, 0x3ba6e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3ba6f4` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000107, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x3ba6f4` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x3ba6f4` | **COPY** | `(unique, 0x100000b7, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 41 | `0x3ba6f4` | **CAST** | `(unique, 0x10000107, 1)` | `(unique, 0x4d400, 1)` | Type cast without changing bit representation |
| 42 | `0x3ba6f8` | **COPY** | `(unique, 0x100000bf, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 43 | `0x3ba6fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 44 | `0x3ba70c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x100000af, 8) | ? | — | 155 | 201 | 46 |
| pRVar1 | (unique, 0x100000b7, 8) | ? | — | 155 | 202 | 47 |
| pRVar1 | (unique, 0x100000bf, 8) | ? | — | 155 | 203 | 48 |
| pRVar1 | (unique, 0x100000c7, 8) | ? | — | 155 | 204 | 49 |
| pRVar1 | (unique, 0x100000cf, 8) | ? | — | 155 | 205 | 50 |
| lVar2 | (register, 0x4000, 8) | ? | — | 66 | 72 | 6 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 82 | 205 | 123 |
| pRVar4 | (unique, 0x100000d7, 8) | ? | — | 157 | 206 | 49 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 157 | 192 | 35 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 36 | 193 | 157 |
| clump | (register, 0x4000, 8) | ? | — | 185 | 201 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar2 | long | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x100000cf, 8) | 0x3ba6e4 | COPY@0x3ba6e4 |
| pRVar4 | (register, 0x40b0, 8) | 0x3ba6e4 | PTRSUB@0x3ba6e4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba6a4 | — |
| block_1 | BlockNode | B1 | 0x3ba6e4 | — |
| block_2 | BlockNode | B2 | 0x3ba6f0 | — |
| block_3 | BlockNode | B3 | 0x3ba6c4 | — |
| block_4 | BlockNode | B4 | 0x3ba6e0 | — |
| block_5 | BlockNode | B5 | 0x3ba6fc | — |
| stmt_0 | StmtNode | assignment | 0x3ba6b8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ba6c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ba6e4, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba6c0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba6c0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000df, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba6c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000df, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x3ba6c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000108, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba6c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000037, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba6c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba6c4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000108, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba6c8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_20 | StmtNode | call | 0x3ba6cc | 10 |
| expr_21 | ExprNode | None (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3ba6d0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba6d0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba6d0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3ba6d8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000110, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba6d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba6dc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba6e0 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3ba6e0 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba6e0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3ba6e4 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ba6e4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000af, 8), (unique, 0x100000b7, 8), (un... | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba6e4 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000d7, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba6e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e7, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba6e4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ba6e4 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba6e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000067, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba6e8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ba6e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3ba6ec | 29 |
| expr_59 | ExprNode | None (ram, 0x3ba6fc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3ba6f0 | 30 |
| expr_61 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ba6f0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006f, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x3ba6f0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ba6f0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ba6f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ba6f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000077, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ba6f4 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3ba6f4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3ba6e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ba6f4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000107, 1), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ba6f4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ba6f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4098, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ba6f4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000107, 1) (unique, 0x4d400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba6f8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x3b500, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba6fc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3ba70c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba6b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x3ba6c0 | branch((ram, 0x3ba6e4, 1)) |  | (ram, 0x3ba6e4, 1) | inferred |
| 2 | 0x3ba6c0 | (unique, 0x100000af, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3ba6c0 | (unique, 0x100000d7, 8) = copy((unique, 0x100000df, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000df, 8) | inferred |
| 4 | 0x3ba6c0 | (unique, 0x100000df, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000df, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 5 | 0x3ba6c4 | (unique, 0x10000108, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000108, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 6 | 0x3ba6c4 | (unique, 0x10000037, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (unique, 0x10000037, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10... | inferred |
| 7 | 0x3ba6c4 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x8, 8)) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3ba6c4 | (register, 0x4000, 8) = cast((unique, 0x10000108, 8)) | (register, 0x4000, 8) | (unique, 0x10000108, 8) | inferred |
| 9 | 0x3ba6c8 | (register, 0x40a0, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10... | inferred |
| 10 | 0x3ba6cc | (ram, 0x32d6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3ba6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 12 | 0x3ba6d0 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3ba6d0 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ba6d8 | (register, 0x4000, 8) = (unique, 0x10000110, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (unique, 0x10000110, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x3ba6d8 | (unique, 0x10000110, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x3ba6dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3ba6e0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3ba6e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3ba6e0 | (unique, 0x100000c7, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000c7, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x3ba6e4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 21 | 0x3ba6e4 | (unique, 0x100000cf, 8) = phi((unique, 0x100000af, 8), (unique, 0x100000b7, 8), (unique, 0x100000bf, 8), (unique, 0x100000c7, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000af, 8), (unique, 0x100000b7, 8), (unique, 0x100000... | inferred |
| 22 | 0x3ba6e4 | (register, 0x40b0, 8) = phi((unique, 0x100000d7, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x100000d7, 8), (register, 0x40b0, 8), (register, 0x40b0, ... | inferred |
| 23 | 0x3ba6e4 | (unique, 0x100000e7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3ba6e4 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ba6e4 | (register, 0x4098, 8) = copy((unique, 0x100000cf, 8)) | (register, 0x4098, 8) | (unique, 0x100000cf, 8) | inferred |
| 26 | 0x3ba6e4 | (unique, 0x10000067, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x10000067, 8) | (unique, 0x100000e7, 8) | inferred |
| 27 | 0x3ba6e8 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x100000ef, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x100000ef, 8) | inferred |
| 28 | 0x3ba6e8 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000ef, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x3ba6ec | if ((register, 0x108, 1)) goto (ram, 0x3ba6fc, 1) |  | (ram, 0x3ba6fc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3ba6f0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 31 | 0x3ba6f0 | (unique, 0x1000006f, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (unique, 0x1000006f, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10... | inferred |
| 32 | 0x3ba6f0 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3ba6f0 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x2, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x2, 8) | exact |
| 34 | 0x3ba6f0 | (unique, 0x100000f7, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000009f, 8) | inferred |
| 35 | 0x3ba6f0 | (unique, 0x10000077, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x10000077, 8) | (unique, 0x100000ff, 8) | inferred |
| 36 | 0x3ba6f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 37 | 0x3ba6f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ba6e4, 1) |  | (ram, 0x3ba6e4, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x3ba6f4 | (unique, 0x1000002a, 1) = int_right((unique, 0x10000107, 1), (const, 0x2, 4)) | (unique, 0x1000002a, 1) | (unique, 0x10000107, 1), (const, 0x2, 4) | inferred |
| 39 | 0x3ba6f4 | (unique, 0x1000002b, 1) = int_and((unique, 0x1000002a, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (const, 0x1, 1) | inferred |
| 40 | 0x3ba6f4 | (unique, 0x100000b7, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000b7, 8) | (register, 0x4098, 8) | inferred |
| 41 | 0x3ba6f4 | (unique, 0x10000107, 1) = cast((unique, 0x4d400, 1)) | (unique, 0x10000107, 1) | (unique, 0x4d400, 1) | inferred |
| 42 | 0x3ba6f8 | (unique, 0x100000bf, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000bf, 8) | (unique, 0x3b500, 8) | inferred |
| 43 | 0x3ba6fc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 44 | 0x3ba70c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba6a4\n0x3ba6c0"]
    BB1["Block 1\n0x3ba6e4\n0x3ba6ec"]
    BB2["Block 2\n0x3ba6f0\n0x3ba6f4"]
    BB3["Block 3\n0x3ba6c4\n0x3ba6f8"]
    BB4["Block 4\n0x3ba6e0\n0x3ba6e0"]
    BB5["Block 5\n0x3ba6fc\n0x3ba70c"]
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
| 0 | 0x3ba6a4 | 0x3ba6c0 | 0 | 1 |
| 1 | 0x3ba6e4 | 0x3ba6ec | 4 | 2 |
| 2 | 0x3ba6f0 | 0x3ba6f4 | 1 | 2 |
| 3 | 0x3ba6c4 | 0x3ba6f8 | 1 | 2 |
| 4 | 0x3ba6e0 | 0x3ba6e0 | 1 | 1 |
| 5 | 0x3ba6fc | 0x3ba70c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba6a4\n0x3ba6c3"]
    BB1["Block 1\n0x3ba6c4\n0x3ba6e3"]
    BB2["Block 2\n0x3ba6e4\n0x3ba6ef"]
    BB3["Block 3\n0x3ba6f0\n0x3ba6f7"]
    BB4["Block 4\n0x3ba6f8\n0x3ba6fb"]
    BB5["Block 5\n0x3ba6fc\n0x3ba70f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba6a4 | 0x3ba6c3 | 8 |
| 1 | 0x3ba6c4 | 0x3ba6e3 | 8 |
| 2 | 0x3ba6e4 | 0x3ba6ef | 3 |
| 3 | 0x3ba6f0 | 0x3ba6f7 | 2 |
| 4 | 0x3ba6f8 | 0x3ba6fb | 1 |
| 5 | 0x3ba6fc | 0x3ba70f | 5 |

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
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (unique, 0x10000110, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpRender["RpClumpRender"]
    RpClumpRender_caller["RpClumpRender"]
    RpClumpRender_caller --> RpClumpRender
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RpClumpRender -->|"call"| RwFrameGetLTM_callee
    None_callee[""]
    RpClumpRender --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpRender` | `—` | `0x3265c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3ba6cc` | No | Yes | RwFrameGetLTM |
| `(unique, 0x10000110, 8)` | `—` | `(unique, 0x10000110, 8)` | `0x3ba6d8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944390` | — | — | DATA | No | Yes |
| `0x3265cc` | RpClumpRender | — | COMPUTED_CALL | Yes | Yes |
| `0x86adb8` | — | — | INDIRECTION | No | Yes |
| `0x8981c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpClumpRender | — | WRITE | Yes | Yes |
