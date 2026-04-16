# Function: `RpUVAnimDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e8b4` |
| **Signature** | `RwBool RpUVAnimDestroy(RpUVAnim * anim)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x35e8b4` .. `0x35e90f` |

## Function Metadata

**Comment:**

rpuvanim.cpp:1046
DWARF DIE: 9b4a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e8b4
 * Signature: RwBool RpUVAnimDestroy(RpUVAnim * anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimAnimationDestroy @ 0x3194a0 | (global)
 * TYPE: int | int
 * TYPE: RpUVAnim * | RpUVAnim
 */

/* rpuvanim.cpp:1046
   DWARF DIE: 9b4a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpUVAnimDestroy(RpUVAnim *anim)

{
  int iVar1;
  
                    /* Begin: inline RwBool _rpUVAnimDestruct(RpUVAnim * anim)
                       Begin: lexical_block_0_0
                       Unresolved local var: _rpUVAnimCustomData * data@[???] */
  iVar1 = *(int *)((long)anim->customData + 0x40) + -1;
  *(int *)((long)anim->customData + 0x40) = iVar1;
  if (iVar1 == 0) {
    (**(code **)((long)RwEngineInstance + 0x270))(_rpUVAnimCustomDataFreeList,anim->customData);
    RtAnimAnimationDestroy(anim);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e8c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x35e8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35e8c8` | **INT_ADD** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0x40, 8)` | Integer addition |
| 3 | `0x35e8c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x35e8c8` | **CAST** | `(unique, 0x10000027, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x35e8c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 6 | `0x35e8cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x35e8d0` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0x40, 8)` | Integer addition |
| 8 | `0x35e8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 9 | `0x35e8d0` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35e8d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35e8d0` | **CAST** | `(unique, 0x10000037, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x35e8d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 13 | `0x35e8d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x35e8d4` | **CBRANCH** | `` | `(ram, 0x35e900, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35e8e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x35e8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35e8f0` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (const, 0x270, 8)` | Integer addition |
| 18 | `0x35e8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x35e8f0` | **CAST** | `(unique, 0x10000047, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x35e8f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 21 | `0x35e8f4` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x35e8f4` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35e8f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35e8fc` | **CALL** | `` | `(ram, 0x3194a0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x35e8fc` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35e8fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35e900` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35e900` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35e90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x35e90c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x35e90c` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 32 | `0x35e90c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 22 | 26 | 4 |
| anim | (register, 0x4000, 8) | ? | — | 45 | 124 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | RpUVAnim * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e8b4 | — |
| block_1 | BlockNode | B1 | 0x35e8d8 | — |
| block_2 | BlockNode | B2 | 0x35e900 | — |
| stmt_0 | StmtNode | load | 0x35e8c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e8c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e8c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35e8c8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e8c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e8c8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e8cc | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e8d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | store | 0x35e8d0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e8d0 | 9 |
| expr_19 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e8d0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e8d0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e8d0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e8d4 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x35e8d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x35e900, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | load | 0x35e8e8 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e8e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e8f0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (const, 0x270, 8) | — | — |
| stmt_36 | StmtNode | load | 0x35e8f0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e8f0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35e8f0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_42 | StmtNode | call | 0x35e8f4 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e8f4 | 22 |
| expr_45 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x2a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35e8f4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | call | 0x35e8fc | 24 |
| expr_49 | ExprNode | None (ram, 0x3194a0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e8fc | 25 |
| expr_51 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x2d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35e8fc | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35e900 | 27 |
| expr_55 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e900 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | return | 0x35e90c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e90c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35e90c | 31 |
| expr_63 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35e90c | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e8c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x35e8c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x35e8c8 | (unique, 0x1000002f, 8) = (unique, 0x10000027, 8) + (const, 0x40, 8) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0x40, 8) | exact |
| 3 | 0x35e8c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x35e8c8 | (unique, 0x10000027, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000027, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x35e8c8 | (unique, 0xc000, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002f, 8) | inferred |
| 6 | 0x35e8cc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 7 | 0x35e8d0 | (unique, 0x1000003f, 8) = (unique, 0x10000037, 8) + (const, 0x40, 8) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0x40, 8) | exact |
| 8 | 0x35e8d0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 9 | 0x35e8d0 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x19, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x19, 4) | inferred |
| 10 | 0x35e8d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19, 4) | inferred |
| 11 | 0x35e8d0 | (unique, 0x10000037, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000037, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x35e8d0 | (unique, 0xc000, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003f, 8) | inferred |
| 13 | 0x35e8d4 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x35e8d4 | if ((unique, 0x31300, 1)) goto (ram, 0x35e900, 1) |  | (ram, 0x35e900, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x35e8e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x35e8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x35e8f0 | (unique, 0x1000004f, 8) = (unique, 0x10000047, 8) + (const, 0x270, 8) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (const, 0x270, 8) | exact |
| 18 | 0x35e8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x35e8f0 | (unique, 0x10000047, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000047, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x35e8f0 | (unique, 0xc200, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8) | inferred |
| 21 | 0x35e8f4 | (register, 0x4040, 8)((ram, 0x996058, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x35e8f4 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x2a, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x2a, 4) | inferred |
| 23 | 0x35e8f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 24 | 0x35e8fc | (ram, 0x3194a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3194a0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x35e8fc | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x2d, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x2d, 4) | inferred |
| 26 | 0x35e8fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 27 | 0x35e900 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 28 | 0x35e900 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 29 | 0x35e90c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x35e90c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x35e90c | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 32 | 0x35e90c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35e8b4\n0x35e8d4"]
    BB1["Block 1\n0x35e8d8\n0x35e8fc"]
    BB2["Block 2\n0x35e900\n0x35e90c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e8b4 | 0x35e8d4 | 0 | 2 |
| 1 | 0x35e8d8 | 0x35e8fc | 1 | 1 |
| 2 | 0x35e900 | 0x35e90c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35e8b4\n0x35e8d7"]
    BB1["Block 1\n0x35e8d8\n0x35e8ff"]
    BB2["Block 2\n0x35e900\n0x35e90f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e8b4 | 0x35e8d7 | 9 |
| 1 | 0x35e8d8 | 0x35e8ff | 10 |
| 2 | 0x35e900 | 0x35e90f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | RpUVAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3194a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimDestroy["RpUVAnimDestroy"]
    None_callee[""]
    RpUVAnimDestroy --->|"indirect"| None_callee
    RtAnimAnimationDestroy_callee["RtAnimAnimationDestroy"]
    RpUVAnimDestroy -->|"call"| RtAnimAnimationDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35e8f4` | Yes | No |  |
| `RtAnimAnimationDestroy` | `—` | `0x3194a0` | `0x35e8fc` | No | Yes | RtAnimAnimationDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952220` | — | — | DATA | No | Yes |
| `0x868120` | — | — | INDIRECTION | No | Yes |
| `0x88cef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpUVAnimDestroy | — | WRITE | Yes | Yes |
