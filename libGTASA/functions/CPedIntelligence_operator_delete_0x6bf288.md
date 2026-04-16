# Function: `operator_delete`

> **Qualified Name:** `CPedIntelligence::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf288` |
| **Signature** | `void operator_delete(void * pVoid, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6bf288` .. `0x6bf2cf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5950
DWARF DIE: deafaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: operator delete

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf288
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void operator_delete(void * pVoid, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedIntelligencePool * | CPedIntelligencePool
 */

/* PedIntelligence.cpp:5950
   DWARF DIE: deafaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: operator delete */

void CPedIntelligence::operator_delete(void *pVoid,int32 index)

{
  CPedIntelligencePool *pCVar1;
  int iVar2;
  
                    /* Begin: inline CPedIntelligencePool * GetPedIntelligencePool(void) */
  pCVar1 = CPools::ms_pPedIntelligencePool;
                    /* Begin: inline void Delete(CPool<CPedIntelligence,_CPedIntelligence> * this,
                       CPedIntelligence * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)pVoid - (long)CPools::ms_pPedIntelligencePool->m_aStorage >> 6) * -0xf0f0f0f;
                    /* Begin: inline void SetIsFree(CPool<CPedIntelligence,_CPedIntelligence> *
                       this, int32 index, bool bIsFree) */
  CPools::ms_pPedIntelligencePool->m_aFlags[iVar2] =
       CPools::ms_pPedIntelligencePool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf288` | **COPY** | `(unique, 0x1000003d, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |
| 1 | `0x6bf29c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 2 | `0x6bf29c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x6bf29c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(ram, 0xcc3c18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bf29c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3c18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bf2a0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000045, 8), (unique, 0x1000004d, 8)` | Integer subtraction |
| 6 | `0x6bf2a0` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6bf2a0` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 8 | `0x6bf2a4` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Signed (arithmetic) right bit shift |
| 9 | `0x6bf2a8` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000000c, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 10 | `0x6bf2ac` | **SUBPIECE** | `(unique, 0x1000000c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x6bf2ac` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6bf2ac` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6bf2b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6bf2b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6bf2b4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 16 | `0x6bf2b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6bf2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 18 | `0x6bf2b8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6bf2bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6bf2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bf2c4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 22 | `0x6bf2c4` | **CBRANCH** | `` | `(ram, 0x6bf2cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6bf2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 24 | `0x6bf2c8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6bf2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bf2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x6bf2cc` | **COPY** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |
| 28 | `0x6bf2cc` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| iVar2 | (register, 0x4048, 4) | ? | — | 17 | 90 | 73 |
| index | (register, 0x4008, 4) | ? | — | — | — | — |
| pCVar1 | (unique, 0x1000003d, 8) | ? | — | 87 | 91 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf288 | — |
| block_1 | BlockNode | B1 | 0x6bf2c8 | — |
| block_2 | BlockNode | B2 | 0x6bf2cc | — |
| stmt_0 | StmtNode | assignment | 0x6bf288 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003d, 8) (ram, 0xcc3c18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6bf29c | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6bf29c | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bf29c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (ram, 0xcc3c18, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bf29c | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3c18, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bf2a0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bf2a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bf2a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x48400, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bf2a4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bf2a8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x1000000c, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bf2ac | 10 |
| expr_21 | ExprNode | (unique, 0x1000000c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bf2ac | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bf2ac | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bf2b0 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6bf2b0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bf2b4 | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bf2b8 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6bf2b8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bf2b8 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x20, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6bf2bc | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bf2bc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bf2c4 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6bf2c4 | 22 |
| expr_45 | ExprNode | None (ram, 0x6bf2cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x6bf2c8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bf2c8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bf2c8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6bf2cc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bf2cc | 27 |
| expr_55 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bf2cc | 28 |
| expr_57 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf288 | (unique, 0x1000003d, 8) = copy((ram, 0xcc3c18, 8)) | (unique, 0x1000003d, 8) | (ram, 0xcc3c18, 8) | inferred |
| 1 | 0x6bf29c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 2 | 0x6bf29c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x6bf29c | (unique, 0x1000001d, 8) = ptrsub((ram, 0xcc3c18, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (ram, 0xcc3c18, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bf29c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3c18, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3c18, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6bf2a0 | (register, 0x4048, 8) = (unique, 0x10000045, 8) - (unique, 0x1000004d, 8) | (register, 0x4048, 8) | (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | exact |
| 6 | 0x6bf2a0 | (unique, 0x10000045, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6bf2a0 | (unique, 0x1000004d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000004d, 8) | (unique, 0x48400, 8) | inferred |
| 8 | 0x6bf2a4 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 9 | 0x6bf2a8 | (register, 0x4048, 4) = int_mult((unique, 0x1000000c, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x1000000c, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 10 | 0x6bf2ac | (unique, 0x1000000c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000000c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 11 | 0x6bf2ac | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 12 | 0x6bf2ac | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 13 | 0x6bf2b0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6bf2b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6bf2b4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 16 | 0x6bf2b8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6bf2b8 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 18 | 0x6bf2b8 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x20, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x20, 4) | inferred |
| 19 | 0x6bf2bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6bf2bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0x14, 8) | inferred |
| 21 | 0x6bf2c4 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x6bf2c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6bf2cc, 1) |  | (ram, 0x6bf2cc, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x6bf2c8 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 24 | 0x6bf2c8 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x31, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x31, 4) | inferred |
| 25 | 0x6bf2c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0x14, 8) | inferred |
| 26 | 0x6bf2cc | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x6bf2cc | (ram, 0xcc3c18, 8) = copy((ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8) | inferred |
| 28 | 0x6bf2cc | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf288\n0x6bf2c4"]
    BB1["Block 1\n0x6bf2c8\n0x6bf2c8"]
    BB2["Block 2\n0x6bf2cc\n0x6bf2cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf288 | 0x6bf2c4 | 0 | 2 |
| 1 | 0x6bf2c8 | 0x6bf2c8 | 1 | 1 |
| 2 | 0x6bf2cc | 0x6bf2cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf288\n0x6bf2c7"]
    BB1["Block 1\n0x6bf2c8\n0x6bf2cb"]
    BB2["Block 2\n0x6bf2cc\n0x6bf2cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf288 | 0x6bf2c7 | 16 |
| 1 | 0x6bf2c8 | 0x6bf2cb | 1 |
| 2 | 0x6bf2cc | 0x6bf2cf | 1 |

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
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dcc8` | — | — | INDIRECTION | No | Yes |
| `0x8e6b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPedIntelligence::operator_delete | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

