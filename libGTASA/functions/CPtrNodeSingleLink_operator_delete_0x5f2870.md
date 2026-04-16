# Function: `operator_delete`

> **Qualified Name:** `CPtrNodeSingleLink::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2870` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CPtrNodeSingleLink` |
| **Class** | `CPtrNodeSingleLink` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5f2870` .. `0x5f28ab` |

## Function Metadata

**Comment:**

PtrList.cpp:12
DWARF DIE: a65509
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: operator delete

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2870
 * Qualified namespace: CPtrNodeSingleLink
 * Class / struct (namespace): CPtrNodeSingleLink
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: CPtrNodeSingleLinkPool * | CPtrNodeSingleLinkPool
 * TYPE: void * | void
 * TYPE: long | long
 */

/* PtrList.cpp:12
   DWARF DIE: a65509
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: operator delete */

void CPtrNodeSingleLink::operator_delete(void *pVoid)

{
  long lVar1;
  CPtrNodeSingleLinkPool *pCVar2;
  int iVar3;
  ulong uVar4;
  
                    /* Begin: inline CPtrNodeSingleLinkPool * GetPtrNodeSingleLinkPool(void) */
  pCVar2 = CPools::ms_pPtrNodeSingleLinkPool;
                    /* Begin: inline void Delete(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink> *
                       this, CPtrNodeSingleLink * pT)
                       Unresolved local var: int32 index@[???] */
  uVar4 = (long)pVoid - (long)CPools::ms_pPtrNodeSingleLinkPool->m_aStorage;
  lVar1 = (long)(uVar4 * 0x10000000) >> 0x20;
                    /* Begin: inline void SetIsFree(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink> *
                       this, int32 index, bool bIsFree) */
  CPools::ms_pPtrNodeSingleLinkPool->m_aFlags[lVar1] =
       CPools::ms_pPtrNodeSingleLinkPool->m_aFlags[lVar1] | 0x80;
  iVar3 = (int)(uVar4 >> 4);
  if (iVar3 < pCVar2->m_nFreeIndex) {
    pCVar2->m_nFreeIndex = iVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2870` | **COPY** | `(unique, 0x10000045, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5f287c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 2 | `0x5f287c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x5f287c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f287c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f2880` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | Integer subtraction |
| 6 | `0x5f2880` | **CAST** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x5f2880` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 8 | `0x5f2884` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x10000000, 8)` | Integer multiplication |
| 9 | `0x5f2884` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000005d, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 10 | `0x5f2884` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 11 | `0x5f2888` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5f2888` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x5f288c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 14 | `0x5f2890` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 15 | `0x5f2894` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5f2894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 17 | `0x5f2894` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f2898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5f2898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f289c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x5f28a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 22 | `0x5f28a0` | **CBRANCH** | `` | `(ram, 0x5f28a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5f28a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 24 | `0x5f28a4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f28a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f28a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x5f28a8` | **COPY** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 28 | `0x5f28a8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4048, 8) | ? | — | 11 | 25 | 14 |
| iVar3 | (register, 0x4048, 4) | ? | — | 47 | 56 | 9 |
| pCVar2 | (unique, 0x10000045, 8) | ? | — | 84 | 86 | 2 |
| pVoid | (register, 0x4000, 8) | ? | — | 87 | 87 | 0 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 17 | 32 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2870 | — |
| block_1 | BlockNode | B1 | 0x5f28a4 | — |
| block_2 | BlockNode | B2 | 0x5f28a8 | — |
| stmt_0 | StmtNode | assignment | 0x5f2870 | 0 |
| expr_1 | ExprNode | (unique, 0x10000045, 8) (ram, 0xcc3ba0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f287c | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f287c | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f287c | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (ram, 0xcc3ba0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f287c | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3ba0, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2880 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2880 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2880 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (unique, 0x48400, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2884 | 8 |
| expr_17 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x10000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2884 | 9 |
| expr_19 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000005d, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2884 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f2888 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f2888 | 12 |
| expr_25 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f288c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2890 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f2894 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5f2894 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2894 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5f2898 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f2898 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f289c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f28a0 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5f28a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5f28a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x5f28a4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f28a4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f28a4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | return | 0x5f28a8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f28a8 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f28a8 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2870 | (unique, 0x10000045, 8) = copy((ram, 0xcc3ba0, 8)) | (unique, 0x10000045, 8) | (ram, 0xcc3ba0, 8) | inferred |
| 1 | 0x5f287c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 2 | 0x5f287c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x5f287c | (unique, 0x10000025, 8) = ptrsub((ram, 0xcc3ba0, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (ram, 0xcc3ba0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f287c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3ba0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3ba0, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5f2880 | (register, 0x4048, 8) = (unique, 0x1000004d, 8) - (unique, 0x10000055, 8) | (register, 0x4048, 8) | (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | exact |
| 6 | 0x5f2880 | (unique, 0x1000004d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x5f2880 | (unique, 0x10000055, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000055, 8) | (unique, 0x48400, 8) | inferred |
| 8 | 0x5f2884 | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x10000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x10000000, 8) | inferred |
| 9 | 0x5f2884 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000005d, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000005d, 8), (const, 0x20, 8) | inferred |
| 10 | 0x5f2884 | (unique, 0x1000005d, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000005d, 8) | (unique, 0x6bc00, 8) | inferred |
| 11 | 0x5f2888 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 12 | 0x5f2888 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x5f288c | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5f2890 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 15 | 0x5f2894 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 16 | 0x5f2894 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 17 | 0x5f2894 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x21, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x21, 4) | inferred |
| 18 | 0x5f2898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5f2898 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x14, 8) | inferred |
| 20 | 0x5f289c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 21 | 0x5f28a0 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x5f28a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f28a8, 1) |  | (ram, 0x5f28a8, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x5f28a4 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 24 | 0x5f28a4 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x32, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x32, 4) | inferred |
| 25 | 0x5f28a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x14, 8) | inferred |
| 26 | 0x5f28a8 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x5f28a8 | (ram, 0xcc3ba0, 8) = copy((ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8) | inferred |
| 28 | 0x5f28a8 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2870\n0x5f28a0"]
    BB1["Block 1\n0x5f28a4\n0x5f28a4"]
    BB2["Block 2\n0x5f28a8\n0x5f28a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2870 | 0x5f28a0 | 0 | 2 |
| 1 | 0x5f28a4 | 0x5f28a4 | 1 | 1 |
| 2 | 0x5f28a8 | 0x5f28a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2870\n0x5f28a3"]
    BB1["Block 1\n0x5f28a4\n0x5f28a7"]
    BB2["Block 2\n0x5f28a8\n0x5f28ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2870 | 0x5f28a3 | 13 |
| 1 | 0x5f28a4 | 0x5f28a7 | 1 |
| 2 | 0x5f28a8 | 0x5f28ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    operator_delete_caller["operator_delete"]
    operator_delete_caller --> operator_delete
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_delete` | `CPtrNodeSingleLink` | `0x3310b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949908` | — | — | DATA | No | Yes |
| `0x3310bc` | CPtrNodeSingleLink::operator_delete | CPtrNodeSingleLink | COMPUTED_CALL | Yes | Yes |
| `0x879268` | — | — | INDIRECTION | No | Yes |
| `0x8d2c60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CPtrNodeSingleLink::operator_delete | CPtrNodeSingleLink | DATA | Yes | Yes |

## Class Context: `CPtrNodeSingleLink`

```mermaid
classDiagram
    class CPtrNodeSingleLink {
        CPtrNode super_CPtrNode
        operator_new()
        operator_delete()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

