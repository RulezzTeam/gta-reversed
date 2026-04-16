# Function: `_GLOBAL__sub_I_AnimManager.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3344a4` |
| **Signature** | `void _GLOBAL__sub_I_AnimManager.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x3344a4` .. `0x334527` |

## Function Metadata

**Comment:**

DWARF DIE: 8475b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3344a4
 * Signature: void _GLOBAL__sub_I_AnimManager.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAnimBlendHierarchy @ 0x32a0b0 | CAnimBlendHierarchy
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 8475b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_AnimManager_cpp(void)

{
  CAnimBlock *pCVar1;
  CAnimBlendHierarchy *this;
  long lVar2;
  
  this = CAnimManager::ms_aAnimations;
  lVar2 = 100000;
  do {
                    /* Begin: inline void __cxx_global_var_init(void) */
    CAnimBlendHierarchy::CAnimBlendHierarchy(this);
    lVar2 = lVar2 + -0x28;
    this = this + 1;
  } while (lVar2 != 0);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  pCVar1 = CAnimManager::ms_aAnimBlocks;
  do {
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CAnimBlock(CAnimBlock * this) */
    pCVar1->m_name[0] = '\0';
    pCVar1->m_numRefs = 0;
    pCVar1 = pCVar1 + 1;
  } while (pCVar1 != (CAnimBlock *)&CAnimManager::ms_numAnimations);
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void CLinkList(CLinkList<CAnimBlendHierarchy_*> * this) */
  CAnimManager::ms_animCache.m_pStore = (CLink<CAnimBlendHierarchy_*> *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3344b4` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3344bc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x186a0, 8)` | Direct copy/assignment of a value |
| 2 | `0x3344c0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x3344c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x3344c0` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x3344c4` | **CALL** | `` | `(ram, 0x32a0b0, 8), (register, 0x4098, 8)` | Direct function call |
| 6 | `0x3344c4` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3344c8` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 8 | `0x3344cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3344d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3344d0` | **CBRANCH** | `` | `(ram, 0x3344c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3344e8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000022, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 12 | `0x3344e8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3344e8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x33445c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3344e8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3344f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3344fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x3344fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3344fc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x334500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 20 | `0x334500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x334504` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x334508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x1000005a, 8)` | Integer inequality comparison (!=) |
| 23 | `0x334508` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xca88a0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x334508` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 25 | `0x33450c` | **CBRANCH** | `` | `(ram, 0x3344fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x33451c` | **COPY** | `(ram, 0xca8910, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x334524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x334524` | **COPY** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 185 | 213 | 28 |
| this | (register, 0x4098, 8) | ? | — | 28 | 213 | 185 |
| this | (register, 0x4098, 8) | ? | — | 21 | 185 | 164 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 88 | 216 | 128 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 180 | 216 | 36 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 60 | 180 | 120 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 29 | 187 | 158 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 25 | 187 | 162 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 29 | 187 | 158 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x3344c0 | CALL@0x3344c4, PTRADD@0x3344cc |
| pCVar1 | (register, 0x4040, 8) | 0x3344fc | PTRSUB@0x3344fc, PTRSUB@0x334500, PTRADD@0x334504 |
| lVar2 | (register, 0x40a0, 8) | 0x3344c0 | INT_ADD@0x3344c8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3344a4 | — |
| block_1 | BlockNode | B1 | 0x3344c0 | — |
| block_2 | BlockNode | B2 | 0x3344d4 | — |
| block_3 | BlockNode | B3 | 0x3344fc | — |
| block_4 | BlockNode | B4 | 0x334510 | — |
| stmt_0 | StmtNode | assignment | 0x3344b4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3344bc | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x186a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3344c0 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3344c0 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3344c0 | 4 |
| expr_9 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (ram, 0xca8910, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3344c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32a0b0, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3344c4 | 6 |
| expr_13 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3344c8 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3344cc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3344d0 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3344d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3344c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3344e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000022, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x3344e8 | 12 |
| expr_25 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3344e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x33445c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3344e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3344f0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3344fc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3344fc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3344fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x334500 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x334500 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x334504 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x334508 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x334508 | 23 |
| expr_47 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xca88a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x334508 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x33450c | 25 |
| expr_51 | ExprNode | None (ram, 0x3344fc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x33451c | 26 |
| expr_53 | ExprNode | (ram, 0xca8910, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x334524 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x334524 | 28 |
| expr_57 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3344b4 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 1 | 0x3344bc | (register, 0x40a0, 8) = copy((const, 0x186a0, 8)) | (register, 0x40a0, 8) | (const, 0x186a0, 8) | inferred |
| 2 | 0x3344c0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x3344c0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 4 | 0x3344c0 | (ram, 0xca8910, 8) = phi((ram, 0xca8910, 8), (ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (ram, 0xca8910, 8) | inferred |
| 5 | 0x3344c4 | (ram, 0x32a0b0, 8)((register, 0x4098, 8)) |  | (ram, 0x32a0b0, 8), (register, 0x4098, 8) | inferred |
| 6 | 0x3344c4 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x1c, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x3344c8 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffd8, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 8 | 0x3344cc | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 9 | 0x3344d0 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3344d0 | if ((unique, 0x31400, 1)) goto (ram, 0x3344c0, 1) |  | (ram, 0x3344c0, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x3344e8 | (ram, 0x326810, 8)((unique, 0x10000022, 8), (const, 0x0, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000022, 8), (const, 0x0, 8), (uniq... | inferred |
| 12 | 0x3344e8 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x39, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x39, 4) | inferred |
| 13 | 0x3344e8 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x33445c, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x33445c, 8) | inferred |
| 14 | 0x3344e8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 15 | 0x3344f0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 16 | 0x3344fc | *((unique, 0x10000042, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | exact |
| 17 | 0x3344fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x3344fc | (unique, 0x10000042, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x334500 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 20 | 0x334500 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 21 | 0x334504 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 22 | 0x334508 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x1000005a, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x1000005a, 8) | inferred |
| 23 | 0x334508 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xca88a0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xca88a0, 8) | inferred |
| 24 | 0x334508 | (unique, 0x1000005a, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8) | inferred |
| 25 | 0x33450c | if ((register, 0x108, 1)) goto (ram, 0x3344fc, 1) |  | (ram, 0x3344fc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x33451c | (ram, 0xca8910, 8) = copy((const, 0x0, 8)) | (ram, 0xca8910, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x334524 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x334524 | (ram, 0xca8910, 8) = copy((ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3344a4\n0x3344bc"]
    BB1["Block 1\n0x3344c0\n0x3344d0"]
    BB2["Block 2\n0x3344d4\n0x3344f8"]
    BB3["Block 3\n0x3344fc\n0x33450c"]
    BB4["Block 4\n0x334510\n0x334524"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3344a4 | 0x3344bc | 0 | 1 |
| 1 | 0x3344c0 | 0x3344d0 | 2 | 2 |
| 2 | 0x3344d4 | 0x3344f8 | 1 | 1 |
| 3 | 0x3344fc | 0x33450c | 2 | 2 |
| 4 | 0x334510 | 0x334524 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3344a4\n0x3344bf"]
    BB1["Block 1\n0x3344c0\n0x3344d3"]
    BB2["Block 2\n0x3344d4\n0x3344fb"]
    BB3["Block 3\n0x3344fc\n0x33450f"]
    BB4["Block 4\n0x334510\n0x334527"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3344a4 | 0x3344bf | 7 |
| 1 | 0x3344c0 | 0x3344d3 | 5 |
| 2 | 0x3344d4 | 0x3344fb | 10 |
| 3 | 0x3344fc | 0x33450f | 5 |
| 4 | 0x334510 | 0x334527 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a0b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_AnimManager_cpp["_GLOBAL__sub_I_AnimManager.cpp"]
    CAnimBlendHierarchy_callee["CAnimBlendHierarchy"]
    _GLOBAL__sub_I_AnimManager_cpp -->|"call"| CAnimBlendHierarchy_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_AnimManager_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAnimBlendHierarchy` | `CAnimBlendHierarchy` | `0x32a0b0` | `0x3344c4` | No | Yes | CAnimBlendHierarchy |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3344e8` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b00` | — | — | DATA | No | Yes |
| `0x866930` | — | — | INDIRECTION | No | Yes |
| `0x8c5de8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_AnimManager.cpp | — | WRITE | Yes | Yes |
