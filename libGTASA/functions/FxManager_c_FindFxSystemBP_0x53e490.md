# Function: `FindFxSystemBP`

> **Qualified Name:** `FxManager_c::FindFxSystemBP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e490` |
| **Signature** | `FxSystemBP_c * FindFxSystemBP(FxManager_c * this, char * name)` |
| **Return Type** | `FxSystemBP_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x53e490` .. `0x53e51f` |

## Function Metadata

**Comment:**

fxManager.cpp:857
DWARF DIE: 783ce4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: FxSystemBP_c * FindFxSystemBP(FxManager_c * this, char * name)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e490
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystemBP_c * FindFxSystemBP(FxManager_c * this, char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: char * | char
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* fxManager.cpp:857
   DWARF DIE: 783ce4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: FxSystemBP_c * FindFxSystemBP(FxManager_c * this, char * name) */

FxSystemBP_c * __thiscall FxManager_c::FindFxSystemBP(FxManager_c *this,char *name)

{
  long lVar1;
  uint32 uVar2;
  FxSystemBP_c *pFVar3;
  char acStack_b8 [128];
  long local_38;
  
                    /* Unresolved local var: char[128] txt@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uint32 hashKey@[???]
                       Unresolved local var: FxSystemBP_c * fxSysBPPtr@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = CKeyGen::GetUppercaseKey(name);
  for (pFVar3 = (FxSystemBP_c *)(this->m_fxSystemBPList).m_head; pFVar3 != (FxSystemBP_c *)0x0;
      pFVar3 = (FxSystemBP_c *)(pFVar3->super_ListItem_c).m_next) {
    if (uVar2 == pFVar3->m_hashName) goto LAB_0053e4f4;
  }
  uVar2 = sprintf(acStack_b8,"Cannot Find Fx System Blueprint - %s",name);
  pFVar3 = (FxSystemBP_c *)0x0;
LAB_0053e4f4:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return pFVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e4a4` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x53e4a8` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x53e4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x53e4a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 4 | `0x53e4bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x53e4bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x53e4c0` | **LOAD** | `(unique, 0x10000093, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 7 | `0x53e4c0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53e4c0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53e4c0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 10 | `0x53e4c4` | **INT_NOTEQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x53e4c4` | **CBRANCH** | `` | `(ram, 0x53e4dc, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 12 | `0x53e4c4` | **MULTIEQUAL** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x53e4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x53e4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53e4cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 16 | `0x53e4d0` | **CBRANCH** | `` | `(ram, 0x53e4f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x53e4d4` | **LOAD** | `(unique, 0x1000009b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x53e4d4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53e4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53e4d4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 21 | `0x53e4e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53e4ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000004b, 8), (r...` | Direct function call |
| 23 | `0x53e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53e4ec` | **COPY** | `(unique, 0x1000004b, 8)` | `(const, 0x84476c, 8)` | Direct copy/assignment of a value |
| 25 | `0x53e4f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x53e4f4` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 27 | `0x53e4f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x53e4f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000039, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x53e4f4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x53e4f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x53e4f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 32 | `0x53e4fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 33 | `0x53e500` | **CBRANCH** | `` | `(ram, 0x53e51c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x53e510` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 35 | `0x53e518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x53e51c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 37 | `0x53e51c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 38 | `0x53e51c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 272 | 272 | 0 |
| name | (register, 0x4008, 8) | ? | — | 32 | 71 | 39 |
| pFVar3 | (unique, 0x10000039, 8) | ? | — | 35 | 274 | 239 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 102 | 220 | 118 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 72 | 220 | 148 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 267 | 280 | 13 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 267 | 281 | 14 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 240 | 216 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 240 | 243 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 241 | 243 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 81 | 243 | 162 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 242 | 242 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 113 | 239 | 126 |
| uVar2 | (register, 0x4000, 4) | ? | — | 32 | 239 | 207 |
| uVar2 | (register, 0x4000, 4) | ? | — | 71 | 239 | 168 |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 23 | 124 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxManager_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar3 | (unique, 0x10000039, 8) | 0x53e4c4 | INT_NOTEQUAL@0x53e4c4, PTRSUB@0x53e4c8, PTRSUB@0x53e4d4, MULTIEQUAL@0x53e4f4 |
| pFVar3 | (register, 0x4040, 8) | 0x53e4f4 | COPY@0x53e510 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x53e4f4 | INT_NOTEQUAL@0x53e4fc, INDIRECT@0x53e51c |
| uVar2 | (register, 0x4000, 4) | 0x53e4f4 | CALL@0x53e51c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 37

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e490 | — |
| block_1 | BlockNode | B1 | 0x53e4c4 | — |
| block_2 | BlockNode | B2 | 0x53e4c8 | — |
| block_3 | BlockNode | B3 | 0x53e4d4 | — |
| block_4 | BlockNode | B4 | 0x53e4dc | — |
| block_5 | BlockNode | B5 | 0x53e4f4 | — |
| block_6 | BlockNode | B6 | 0x53e504 | — |
| block_7 | BlockNode | B7 | 0x53e51c | — |
| stmt_0 | StmtNode | call | 0x53e4a4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53e4a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53e4a8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e4a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_8 | StmtNode | call | 0x53e4bc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53e4bc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | load | 0x53e4c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e4c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53e4c0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e4c0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000093, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53e4c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000041, 1) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x53e4c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x53e4dc, 1), (unique, 0x10000041, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e4c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x53e4c8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53e4c8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53e4cc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x53e4d0 | 16 |
| expr_33 | ExprNode | None (ram, 0x53e4f4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x53e4d4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53e4d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53e4d4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53e4d4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53e4e4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_44 | StmtNode | call | 0x53e4ec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_46 | StmtNode | assignment | 0x53e4ec | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53e4ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000004b, 8) (const, 0x84476c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53e4f0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53e4f4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | load | 0x53e4f4 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53e4f4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x10000039, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53e4f4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53e4f4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x53e4f4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53e4fc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x53e500 | 33 |
| expr_67 | ExprNode | None (ram, 0x53e51c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x53e510 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | return | 0x53e518 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x53e51c | 36 |
| expr_73 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | return | 0x53e51c | 37 |
| expr_75 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53e51c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x71, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e4a4 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x53e4a8 | (unique, 0x1000008b, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x1000008b, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x53e4a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x53e4a8 | (unique, 0xc200, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008b, 8) | inferred |
| 4 | 0x53e4bc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x53e4bc | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 6 | 0x53e4c0 | (unique, 0x10000093, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000093, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 7 | 0x53e4c0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x53e4c0 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53e4c0 | (register, 0x4040, 8) = cast((unique, 0x10000093, 8)) | (register, 0x4040, 8) | (unique, 0x10000093, 8) | inferred |
| 10 | 0x53e4c4 | (unique, 0x10000041, 1) = int_notequal((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 1) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53e4c4 | if ((unique, 0x10000041, 1)) goto (ram, 0x53e4dc, 1) |  | (ram, 0x53e4dc, 1), (unique, 0x10000041, 1) | inferred |
| 12 | 0x53e4c4 | (unique, 0x10000039, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x53e4c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x53e4c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x10, 8) | inferred |
| 15 | 0x53e4cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x53e4d0 | if ((register, 0x108, 1)) goto (ram, 0x53e4f4, 1) |  | (ram, 0x53e4f4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x53e4d4 | (unique, 0x1000009b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x53e4d4 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 19 | 0x53e4d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 20 | 0x53e4d4 | (register, 0x4040, 8) = cast((unique, 0x1000009b, 8)) | (register, 0x4040, 8) | (unique, 0x1000009b, 8) | inferred |
| 21 | 0x53e4e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 22 | 0x53e4ec | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000004b, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000004b, 8), ... | inferred |
| 23 | 0x53e4ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x47, 4) | inferred |
| 24 | 0x53e4ec | (unique, 0x1000004b, 8) = copy((const, 0x84476c, 8)) | (unique, 0x1000004b, 8) | (const, 0x84476c, 8) | inferred |
| 25 | 0x53e4f0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x53e4f4 | (unique, 0x100000a3, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000a3, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 27 | 0x53e4f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x53e4f4 | (register, 0x4040, 8) = phi((unique, 0x10000039, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000039, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x53e4f4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x53e4f4 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 31 | 0x53e4f4 | (unique, 0xc200, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8) | inferred |
| 32 | 0x53e4fc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 33 | 0x53e500 | if ((register, 0x108, 1)) goto (ram, 0x53e51c, 1) |  | (ram, 0x53e51c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x53e510 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x53e518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x53e51c | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x53e51c | return  |  | (const, 0x1, 4) | inferred |
| 38 | 0x53e51c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x71, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x53e490\n0x53e4c4"]
    BB1["Block 1\n0x53e4c4\n0x53e4c4"]
    BB2["Block 2\n0x53e4c8\n0x53e4d0"]
    BB3["Block 3\n0x53e4d4\n0x53e4d8"]
    BB4["Block 4\n0x53e4dc\n0x53e4f0"]
    BB5["Block 5\n0x53e4f4\n0x53e500"]
    BB6["Block 6\n0x53e504\n0x53e518"]
    BB7["Block 7\n0x53e51c\n0x53e51c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e490 | 0x53e4c4 | 0 | 1 |
| 1 | 0x53e4c4 | 0x53e4c4 | 2 | 2 |
| 2 | 0x53e4c8 | 0x53e4d0 | 1 | 2 |
| 3 | 0x53e4d4 | 0x53e4d8 | 1 | 1 |
| 4 | 0x53e4dc | 0x53e4f0 | 1 | 1 |
| 5 | 0x53e4f4 | 0x53e500 | 2 | 2 |
| 6 | 0x53e504 | 0x53e518 | 1 | 0 |
| 7 | 0x53e51c | 0x53e51c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53e490\n0x53e4c7"]
    BB1["Block 1\n0x53e4c8\n0x53e4d3"]
    BB2["Block 2\n0x53e4d4\n0x53e4db"]
    BB3["Block 3\n0x53e4dc\n0x53e4eb"]
    BB4["Block 4\n0x53e4ec\n0x53e4f3"]
    BB5["Block 5\n0x53e4f4\n0x53e503"]
    BB6["Block 6\n0x53e504\n0x53e51b"]
    BB7["Block 7\n0x53e51c\n0x53e51f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e490 | 0x53e4c7 | 14 |
| 1 | 0x53e4c8 | 0x53e4d3 | 3 |
| 2 | 0x53e4d4 | 0x53e4db | 2 |
| 3 | 0x53e4dc | 0x53e4eb | 4 |
| 4 | 0x53e4ec | 0x53e4f3 | 2 |
| 5 | 0x53e4f4 | 0x53e503 | 4 |
| 6 | 0x53e504 | 0x53e51b | 6 |
| 7 | 0x53e51c | 0x53e51f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FindFxSystemBP["FindFxSystemBP"]
    FindFxSystemBP_caller["FindFxSystemBP"]
    FindFxSystemBP_caller --> FindFxSystemBP
    None_callee[""]
    FindFxSystemBP -->|"call"| None_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    FindFxSystemBP -->|"call"| GetUppercaseKey_callee
    sprintf_callee["sprintf"]
    FindFxSystemBP -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    FindFxSystemBP -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindFxSystemBP` | `FxManager_c` | `0x330760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x53e4a4` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53e4bc` | No | Yes | GetUppercaseKey |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x53e4ec` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x53e51c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949460` | — | — | DATA | No | Yes |
| `0x33076c` | FxManager_c::FindFxSystemBP | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873cd0` | — | — | INDIRECTION | No | Yes |
| `0x8bd9d0` | — | — | DATA | No | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

