# Function: `~CDummy`

> **Qualified Name:** `CDummy::~CDummy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca4b0` |
| **Signature** | `void ~CDummy(CDummy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummy` |
| **Class** | `CDummy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5ca4b0` .. `0x5ca513` |

## Function Metadata

**Comment:**

Dummy.cpp:18
DWARF DIE: 9a74d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CDummy(CDummy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca4b0
 * Qualified namespace: CDummy
 * Class / struct (namespace): CDummy
 * Signature: void ~CDummy(CDummy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEntity @ 0x32cbb0 | CEntity
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: int | int
 * TYPE: CDummy * | CDummy
 */

/* Dummy.cpp:18
   DWARF DIE: 9a74d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CDummy(CDummy * this) */

void __thiscall CDummy::~CDummy(CDummy *this)

{
  CDummyPool *pCVar1;
  int iVar2;
  
  CEntity::~CEntity(&this->super_CEntity);
  pCVar1 = CPools::ms_pDummyPool;
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline void Delete(CPool<CDummy,_CDummy> * this, CDummy * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pDummyPool->m_aStorage >> 5) * -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<CDummy,_CDummy> * this, int32 index, bool
                       bIsFree) */
  CPools::ms_pDummyPool->m_aFlags[iVar2] = CPools::ms_pDummyPool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca4c0` | **CALL** | `` | `(ram, 0x32cbb0, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 1 | `0x5ca4c0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5ca4c0` | **COPY** | `(unique, 0x10000046, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 3 | `0x5ca4c0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ca4d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 5 | `0x5ca4d8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x5ca4d8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ca4d8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ca4dc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Integer subtraction |
| 9 | `0x5ca4dc` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x5ca4dc` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 11 | `0x5ca4e0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 12 | `0x5ca4e4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 13 | `0x5ca4e8` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x5ca4e8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x5ca4e8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x5ca4ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5ca4ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x5ca4f0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 19 | `0x5ca4f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5ca4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 21 | `0x5ca4f4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5ca4f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5ca4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ca500` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 25 | `0x5ca500` | **CBRANCH** | `` | `(ram, 0x5ca508, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5ca504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 27 | `0x5ca504` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ca504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ca508` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5ca510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x5ca510` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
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
| pCVar1 | (unique, 0x10000046, 8) | ? | — | 134 | 138 | 4 |
| iVar2 | (register, 0x4048, 4) | ? | — | 36 | 137 | 101 |
| this | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDummy * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca4b0 | — |
| block_1 | BlockNode | B1 | 0x5ca504 | — |
| block_2 | BlockNode | B2 | 0x5ca508 | — |
| stmt_0 | StmtNode | call | 0x5ca4c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32cbb0, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca4c0 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca4c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca4c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5ca4d8 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5ca4d8 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca4d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 8) (ram, 0xcc3bd8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca4d8 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca4dc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca4dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca4dc | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca4e0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca4e4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ca4e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca4e8 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca4e8 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca4ec | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5ca4ec | 17 |
| expr_35 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca4f0 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca4f4 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5ca4f4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ca4f4 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x33, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5ca4f8 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ca4f8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ca500 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5ca500 | 25 |
| expr_51 | ExprNode | None (ram, 0x5ca508, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | store | 0x5ca504 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ca504 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ca504 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ca508 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5ca510 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ca510 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca4c0 | (ram, 0x32cbb0, 8)((unique, 0x1000004e, 8)) |  | (ram, 0x32cbb0, 8), (unique, 0x1000004e, 8) | inferred |
| 1 | 0x5ca4c0 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x12, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x12, 4) | inferred |
| 2 | 0x5ca4c0 | (unique, 0x10000046, 8) = copy((ram, 0xcc3bd8, 8)) | (unique, 0x10000046, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 3 | 0x5ca4c0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x5ca4d8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 5 | 0x5ca4d8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x5ca4d8 | (unique, 0x10000026, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (ram, 0xcc3bd8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ca4d8 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd8, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5ca4dc | (register, 0x4048, 8) = (unique, 0x10000056, 8) - (unique, 0x1000005e, 8) | (register, 0x4048, 8) | (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 9 | 0x5ca4dc | (unique, 0x10000056, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x5ca4dc | (unique, 0x1000005e, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000005e, 8) | (unique, 0x48400, 8) | inferred |
| 11 | 0x5ca4e0 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 12 | 0x5ca4e4 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xaaaaaaab, 4) | inferred |
| 13 | 0x5ca4e8 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 14 | 0x5ca4e8 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 15 | 0x5ca4e8 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 16 | 0x5ca4ec | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5ca4ec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x5ca4f0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 19 | 0x5ca4f4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 20 | 0x5ca4f4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 21 | 0x5ca4f4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x33, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x33, 4) | inferred |
| 22 | 0x5ca4f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5ca4f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x14, 8) | inferred |
| 24 | 0x5ca500 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x5ca500 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ca508, 1) |  | (ram, 0x5ca508, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x5ca504 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 27 | 0x5ca504 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x44, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x44, 4) | inferred |
| 28 | 0x5ca504 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x14, 8) | inferred |
| 29 | 0x5ca508 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 30 | 0x5ca510 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x5ca510 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca4b0\n0x5ca500"]
    BB1["Block 1\n0x5ca504\n0x5ca504"]
    BB2["Block 2\n0x5ca508\n0x5ca510"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca4b0 | 0x5ca500 | 0 | 2 |
| 1 | 0x5ca504 | 0x5ca504 | 1 | 1 |
| 2 | 0x5ca508 | 0x5ca510 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca4b0\n0x5ca503"]
    BB1["Block 1\n0x5ca504\n0x5ca507"]
    BB2["Block 2\n0x5ca508\n0x5ca513"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca4b0 | 0x5ca503 | 21 |
| 1 | 0x5ca504 | 0x5ca507 | 1 |
| 2 | 0x5ca508 | 0x5ca513 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cbb0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CDummy["~CDummy"]
    _CEntity_callee["~CEntity"]
    _CDummy -->|"call"| _CEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEntity` | `CEntity` | `0x32cbb0` | `0x5ca4c0` | No | Yes | ~CEntity |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878238` | — | — | INDIRECTION | No | Yes |
| `0x8ce960` | — | — | DATA | No | Yes |
| `0x92fe20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummy::~CDummy | CDummy | WRITE | Yes | Yes |

## Class Context: `CDummy`

```mermaid
classDiagram
    class CDummy {
        CEntity super_CEntity
        operator_delete()
        CDummy()
        ~CDummy()
        operator_new()
        CDummy()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fe08`
