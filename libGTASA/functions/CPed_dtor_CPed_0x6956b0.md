# Function: `~CPed`

> **Qualified Name:** `CPed::~CPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6956b0` |
| **Signature** | `void ~CPed(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6956b0` .. `0x69571b` |

## Function Metadata

**Comment:**

Ped.cpp:503
DWARF DIE: d4ca2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPed(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6956b0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ~CPed(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPed @ 0x69541c | CPed
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CPedPool * | CPedPool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:503
   DWARF DIE: d4ca2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPed(CPed * this) */

void __thiscall CPed::~CPed(CPed *this)

{
  CPedPool *pCVar1;
  int iVar2;
  
  ~CPed(this);
  pCVar1 = CPools::ms_pPedPool;
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline void Delete(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pPedPool->m_aStorage >> 3) * 0x39409d09;
                    /* Begin: inline void SetIsFree(CPool<CPed,_CCopPed> * this, int32 index, bool
                       bIsFree) */
  CPools::ms_pPedPool->m_aFlags[iVar2] = CPools::ms_pPedPool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6956c0` | **CALL** | `` | `(ram, 0x69541c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6956c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6956c0` | **COPY** | `(unique, 0x1000003e, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3 | `0x6956e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 4 | `0x6956e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5 | `0x6956e0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6956e0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6956e4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000046, 8), (unique, 0x1000004e, 8)` | Integer subtraction |
| 8 | `0x6956e4` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x6956e4` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 10 | `0x6956e8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 11 | `0x6956ec` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 12 | `0x6956f0` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x6956f0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6956f0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6956f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6956f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x6956f8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 18 | `0x6956fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6956fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 20 | `0x6956fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x695700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x695700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x695708` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 24 | `0x695708` | **CBRANCH** | `` | `(ram, 0x695710, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x69570c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 26 | `0x69570c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x69570c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x695710` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x695718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x695718` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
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
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 140 | 122 |
| iVar2 | (register, 0x4048, 4) | ? | — | 39 | 138 | 99 |
| pCVar1 | (unique, 0x1000003e, 8) | ? | — | 135 | 139 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6956b0 | — |
| block_1 | BlockNode | B1 | 0x69570c | — |
| block_2 | BlockNode | B2 | 0x695710 | — |
| stmt_0 | StmtNode | call | 0x6956c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x69541c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6956c0 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6956c0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6956e0 | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6956e0 | 4 |
| expr_9 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6956e0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6956e0 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6956e4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6956e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6956e4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x48400, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6956e8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6956ec | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0x39409d09, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6956f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6956f0 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6956f0 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6956f4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6956f4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6956f8 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6956fc | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6956fc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6956fc | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | load | 0x695700 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x695700 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x695708 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x695708 | 24 |
| expr_49 | ExprNode | None (ram, 0x695710, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | store | 0x69570c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69570c | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x69570c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x695710 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_58 | StmtNode | return | 0x695718 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x695718 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6956c0 | (ram, 0x69541c, 8)((register, 0x4000, 8)) |  | (ram, 0x69541c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6956c0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12, 4) | inferred |
| 2 | 0x6956c0 | (unique, 0x1000003e, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x1000003e, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 3 | 0x6956e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 4 | 0x6956e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 5 | 0x6956e0 | (unique, 0x1000001e, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6956e0 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6956e4 | (register, 0x4048, 8) = (unique, 0x10000046, 8) - (unique, 0x1000004e, 8) | (register, 0x4048, 8) | (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | exact |
| 8 | 0x6956e4 | (unique, 0x10000046, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6956e4 | (unique, 0x1000004e, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000004e, 8) | (unique, 0x48400, 8) | inferred |
| 10 | 0x6956e8 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 11 | 0x6956ec | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0x39409d09, 4) | inferred |
| 12 | 0x6956f0 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 13 | 0x6956f0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 14 | 0x6956f0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 15 | 0x6956f4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 16 | 0x6956f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x6956f8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 18 | 0x6956fc | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6956fc | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 20 | 0x6956fc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x36, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x36, 4) | inferred |
| 21 | 0x695700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x695700 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x14, 8) | inferred |
| 23 | 0x695708 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x695708 | if ((unique, 0x2b00, 1)) goto (ram, 0x695710, 1) |  | (ram, 0x695710, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x69570c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 26 | 0x69570c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x47, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x47, 4) | inferred |
| 27 | 0x69570c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x14, 8) | inferred |
| 28 | 0x695710 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 29 | 0x695718 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x695718 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6956b0\n0x695708"]
    BB1["Block 1\n0x69570c\n0x69570c"]
    BB2["Block 2\n0x695710\n0x695718"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6956b0 | 0x695708 | 0 | 2 |
| 1 | 0x69570c | 0x69570c | 1 | 1 |
| 2 | 0x695710 | 0x695718 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6956b0\n0x69570b"]
    BB1["Block 1\n0x69570c\n0x69570f"]
    BB2["Block 2\n0x695710\n0x69571b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6956b0 | 0x69570b | 23 |
| 1 | 0x69570c | 0x69570f | 1 |
| 2 | 0x695710 | 0x69571b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69541c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPed["~CPed"]
    _CPed_callee["~CPed"]
    _CPed -->|"call"| _CPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPed` | `CPed` | `0x69541c` | `0x6956c0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cab8` | — | — | INDIRECTION | No | Yes |
| `0x8e1fe0` | — | — | DATA | No | Yes |
| `0x931f38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::~CPed | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
