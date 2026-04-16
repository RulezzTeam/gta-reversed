# Function: `DeleteRwObject`

> **Qualified Name:** `CVehicleModelInfo::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f218` |
| **Signature** | `void DeleteRwObject(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x55f218` .. `0x55f2e3` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:930
DWARF DIE: 819dea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteRwObject(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f218
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void DeleteRwObject(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: DeleteRwObject @ 0x32cb10 | CClumpModelInfo
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: long | long
 * TYPE: CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> * | CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
 * TYPE: int | int
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVehicleStructure * | CVehicleStructure
 */

/* VehicleModelInfo.cpp:930
   DWARF DIE: 819dea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteRwObject(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::DeleteRwObject(CVehicleModelInfo *this)

{
  CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> *pCVar1;
  int iVar2;
  RwFrame *frame;
  CVehicleStructure *pCVar3;
  long lVar4;
  
  pCVar3 = this->m_pStructure;
  if (pCVar3 != (CVehicleStructure *)0x0) {
                    /* Begin: inline void ~CVehicleStructure(CVehicleStructure * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
    if ('\0' < pCVar3->m_numXtraAtomics) {
      lVar4 = 0;
      do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwFrame * pFrame@[???] */
        frame = (pCVar3->m_pXtraAtomic[lVar4]->object).object.parent;
        RpAtomicDestroy(pCVar3->m_pXtraAtomic[lVar4]);
        if (pCVar3->m_pXtraAtomicLOD[lVar4] != (RpAtomic *)0x0) {
          RpAtomicDestroy(pCVar3->m_pXtraAtomicLOD[lVar4]);
        }
        RwFrameDestroy(frame);
        lVar4 = lVar4 + 1;
      } while (lVar4 < pCVar3->m_numXtraAtomics);
    }
                    /* Begin: inline void operator_delete(void * pVoid) */
    pCVar1 = CVehicleStructure::m_pInfoPool;
                    /* Begin: inline void
                       Delete(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, CVehicleStructure * pT)
                       Unresolved local var: int32 index@[???] */
    iVar2 = (int)((long)pCVar3 - (long)CVehicleStructure::m_pInfoPool->m_aStorage >> 5) * 0x684bda13
    ;
                    /* Begin: inline void
                       SetIsFree(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, int32 index, bool bIsFree) */
    CVehicleStructure::m_pInfoPool->m_aFlags[iVar2] =
         CVehicleStructure::m_pInfoPool->m_aFlags[iVar2] | 0x80;
    if (iVar2 < pCVar1->m_nFreeIndex) {
      pCVar1->m_nFreeIndex = iVar2;
    }
    this->m_pStructure = (CVehicleStructure *)0x0;
  }
  CClumpModelInfo::DeleteRwObject(&this->super_CClumpModelInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f230` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x55f234` | **CBRANCH** | `` | `(ram, 0x55f2cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55f238` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x55f238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55f240` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 7 | `0x55f240` | **CBRANCH** | `` | `(ram, 0x55f27c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55f244` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x55f248` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x55f248` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x55f24c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x55f24c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x40a8, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55f24c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x55f250` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x55f250` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55f250` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55f250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55f254` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x55f254` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x55f258` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x55f258` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x40a8, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55f258` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x55f25c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x55f25c` | **CBRANCH** | `` | `(ram, 0x55f264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x55f260` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x55f260` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x55f264` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x55f268` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 29 | `0x55f268` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x55f26c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x55f26c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x55f26c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55f270` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x55f278` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 35 | `0x55f278` | **CBRANCH** | `` | `(ram, 0x55f248, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x55f27c` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x55f27c` | **COPY** | `(unique, 0x10000110, 8)` | `(ram, 0xc8d810, 8)` | Direct copy/assignment of a value |
| 38 | `0x55f298` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 39 | `0x55f298` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 40 | `0x55f298` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(ram, 0xc8d810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55f298` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xc8d810, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55f29c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000120, 8)` | Integer subtraction |
| 43 | `0x55f29c` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 44 | `0x55f29c` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 45 | `0x55f2a0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 46 | `0x55f2a4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000003c, 4), (const, 0x684bda13, 4)` | Integer multiplication |
| 47 | `0x55f2a8` | **SUBPIECE** | `(unique, 0x1000003c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x55f2a8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x55f2a8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x55f2ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x55f2ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x55f2b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 53 | `0x55f2b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x55f2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 55 | `0x55f2b4` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x55f2b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x55f2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x55f2c0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 59 | `0x55f2c0` | **CBRANCH** | `` | `(ram, 0x55f2c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x55f2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 61 | `0x55f2c4` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x55f2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55f2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x55f2c8` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x55f2c8` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x55f2c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55f2cc` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x55f2e0` | **CALL** | `` | `(ram, 0x32cb10, 8), (unique, 0x10000128, 8)` | Direct function call |
| 69 | `0x55f2e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x55f2e0` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x55f2e0` | **COPY** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8)` | Direct copy/assignment of a value |
| 72 | `0x55f2e0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 474 | 504 | 30 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 78 | 377 | 299 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 78 | 497 | 419 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 48 | 377 | 329 |
| pCVar1 | (unique, 0x10000110, 8) | ? | — | 491 | 501 | 10 |
| iVar2 | (register, 0x4048, 4) | ? | — | 113 | 500 | 387 |
| frame | (register, 0x40a0, 8) | ? | — | 60 | 71 | 11 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 30 | 502 | 472 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x55f248 | PTRADD@0x55f24c, PTRADD@0x55f258, INT_ADD@0x55f270 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f218 | — |
| block_1 | BlockNode | B1 | 0x55f238 | — |
| block_2 | BlockNode | B2 | 0x55f244 | — |
| block_3 | BlockNode | B3 | 0x55f248 | — |
| block_4 | BlockNode | B4 | 0x55f260 | — |
| block_5 | BlockNode | B5 | 0x55f264 | — |
| block_6 | BlockNode | B6 | 0x55f27c | — |
| block_7 | BlockNode | B7 | 0x55f2c4 | — |
| block_8 | BlockNode | B8 | 0x55f2c8 | — |
| block_9 | BlockNode | B9 | 0x55f2cc | — |
| stmt_0 | StmtNode | load | 0x55f230 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f230 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f234 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x55f234 | 3 |
| expr_7 | ExprNode | None (ram, 0x55f2cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x55f238 | 4 |
| expr_9 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f238 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55f240 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x55f240 | 7 |
| expr_15 | ExprNode | None (ram, 0x55f27c, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f244 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55f248 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55f248 | 10 |
| expr_21 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_22 | StmtNode | load | 0x55f24c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55f24c | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 8) (register, 0x40a8, 8), (const, 0x2f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f24c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x55f250 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55f250 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55f250 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55f250 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x55f254 | 18 |
| expr_37 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55f254 | 19 |
| expr_39 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | load | 0x55f258 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55f258 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a8, 8) (register, 0x40a8, 8), (const, 0x328, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55f258 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x55f25c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x55f25c | 24 |
| expr_49 | ExprNode | None (ram, 0x55f264, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x55f260 | 25 |
| expr_51 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55f260 | 26 |
| expr_53 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55f264 | 27 |
| expr_55 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_56 | StmtNode | call | 0x55f268 | 28 |
| expr_57 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55f268 | 29 |
| expr_59 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | load | 0x55f26c | 30 |
| expr_61 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55f26c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x55f26c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55f270 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55f278 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x55f278 | 35 |
| expr_71 | ExprNode | None (ram, 0x55f248, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x55f27c | 36 |
| expr_73 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55f27c | 37 |
| expr_75 | ExprNode | (unique, 0x10000110, 8) (ram, 0xc8d810, 8) | — | — |
| stmt_76 | StmtNode | load | 0x55f298 | 38 |
| expr_77 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x55f298 | 39 |
| expr_79 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55f298 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c0, 8) (ram, 0xc8d810, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55f298 | 41 |
| expr_83 | ExprNode | (unique, 0x48500, 8) (ram, 0xc8d810, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55f29c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x10000118, 8), (unique, 0x10000120, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55f29c | 43 |
| expr_87 | ExprNode | (unique, 0x10000118, 8) (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55f29c | 44 |
| expr_89 | ExprNode | (unique, 0x10000120, 8) (unique, 0x48400, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55f2a0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55f2a4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x1000003c, 4), (const, 0x684bda13, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55f2a8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55f2a8 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55f2a8 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55f2ac | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x55f2ac | 51 |
| expr_103 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55f2b0 | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x55f2b4 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x55f2b4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x55f2b4 | 55 |
| expr_111 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x80, 4) | — | — |
| stmt_112 | StmtNode | load | 0x55f2b8 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55f2b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55f2c0 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x55f2c0 | 59 |
| expr_119 | ExprNode | None (ram, 0x55f2c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | store | 0x55f2c4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55f2c4 | 61 |
| expr_123 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x91, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55f2c4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x14, 8) | — | — |
| stmt_126 | StmtNode | store | 0x55f2c8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55f2c8 | 64 |
| expr_129 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x55f2c8 | 65 |
| expr_131 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x55f2c8 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55f2cc | 67 |
| expr_135 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_136 | StmtNode | call | 0x55f2e0 | 68 |
| expr_137 | ExprNode | None (ram, 0x32cb10, 8), (unique, 0x10000128, 8) | — | — |
| stmt_138 | StmtNode | return | 0x55f2e0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x55f2e0 | 70 |
| expr_141 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xab, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55f2e0 | 71 |
| expr_143 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55f2e0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f230 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x55f234 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f234 | if ((unique, 0x31600, 1)) goto (ram, 0x55f2cc, 1) |  | (ram, 0x55f2cc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x55f238 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x55f238 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x358, 8) | inferred |
| 6 | 0x55f240 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 7 | 0x55f240 | if ((unique, 0x2400, 1)) goto (ram, 0x55f27c, 1) |  | (ram, 0x55f27c, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x55f244 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x55f248 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x55f248 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 11 | 0x55f24c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x55f24c | (unique, 0x10000080, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2f8, 8)) | (unique, 0x10000080, 8) | (register, 0x40a8, 8), (const, 0x2f8, 8) | inferred |
| 13 | 0x55f24c | (unique, 0xc200, 8) = ptradd((unique, 0x10000080, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x55f250 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x55f250 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55f250 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 17 | 0x55f250 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x55f254 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x55f254 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x3e, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x55f258 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x55f258 | (unique, 0x100000a8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x328, 8)) | (unique, 0x100000a8, 8) | (register, 0x40a8, 8), (const, 0x328, 8) | inferred |
| 22 | 0x55f258 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x55f25c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x55f25c | if ((unique, 0x31600, 1)) goto (ram, 0x55f264, 1) |  | (ram, 0x55f264, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x55f260 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x55f260 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x44, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x44, 4) | inferred |
| 27 | 0x55f264 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 28 | 0x55f268 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 29 | 0x55f268 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x47, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x47, 4) | inferred |
| 30 | 0x55f26c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x55f26c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 32 | 0x55f26c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x358, 8) | inferred |
| 33 | 0x55f270 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 34 | 0x55f278 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x55f278 | if ((unique, 0x2400, 1)) goto (ram, 0x55f248, 1) |  | (ram, 0x55f248, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x55f27c | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 37 | 0x55f27c | (unique, 0x10000110, 8) = copy((ram, 0xc8d810, 8)) | (unique, 0x10000110, 8) | (ram, 0xc8d810, 8) | inferred |
| 38 | 0x55f298 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 39 | 0x55f298 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 40 | 0x55f298 | (unique, 0x100000c0, 8) = ptrsub((ram, 0xc8d810, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (ram, 0xc8d810, 8), (const, 0x0, 8) | inferred |
| 41 | 0x55f298 | (unique, 0x48500, 8) = ptrsub((ram, 0xc8d810, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xc8d810, 8), (const, 0x8, 8) | inferred |
| 42 | 0x55f29c | (register, 0x4048, 8) = (unique, 0x10000118, 8) - (unique, 0x10000120, 8) | (register, 0x4048, 8) | (unique, 0x10000118, 8), (unique, 0x10000120, 8) | exact |
| 43 | 0x55f29c | (unique, 0x10000118, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000118, 8) | (register, 0x40a8, 8) | inferred |
| 44 | 0x55f29c | (unique, 0x10000120, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000120, 8) | (unique, 0x48400, 8) | inferred |
| 45 | 0x55f2a0 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 46 | 0x55f2a4 | (register, 0x4048, 4) = int_mult((unique, 0x1000003c, 4), (const, 0x684bda13, 4)) | (register, 0x4048, 4) | (unique, 0x1000003c, 4), (const, 0x684bda13, 4) | inferred |
| 47 | 0x55f2a8 | (unique, 0x1000003c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 48 | 0x55f2a8 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 49 | 0x55f2a8 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 50 | 0x55f2ac | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 51 | 0x55f2ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x55f2b0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 53 | 0x55f2b4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 54 | 0x55f2b4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 55 | 0x55f2b4 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x80, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x80, 4) | inferred |
| 56 | 0x55f2b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x55f2b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x14, 8) | inferred |
| 58 | 0x55f2c0 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x55f2c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x55f2c8, 1) |  | (ram, 0x55f2c8, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x55f2c4 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 61 | 0x55f2c4 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x91, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x91, 4) | inferred |
| 62 | 0x55f2c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x14, 8) | inferred |
| 63 | 0x55f2c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x55f2c8 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x94, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x94, 4) | inferred |
| 65 | 0x55f2c8 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 66 | 0x55f2c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 67 | 0x55f2cc | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 68 | 0x55f2e0 | (ram, 0x32cb10, 8)((unique, 0x10000128, 8)) |  | (ram, 0x32cb10, 8), (unique, 0x10000128, 8) | inferred |
| 69 | 0x55f2e0 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x55f2e0 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xab, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xab, 4) | inferred |
| 71 | 0x55f2e0 | (ram, 0xc8d810, 8) = copy((ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8) | inferred |
| 72 | 0x55f2e0 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x55f218\n0x55f234"]
    BB1["Block 1\n0x55f238\n0x55f240"]
    BB2["Block 2\n0x55f244\n0x55f244"]
    BB3["Block 3\n0x55f248\n0x55f25c"]
    BB4["Block 4\n0x55f260\n0x55f260"]
    BB5["Block 5\n0x55f264\n0x55f278"]
    BB6["Block 6\n0x55f27c\n0x55f2c0"]
    BB7["Block 7\n0x55f2c4\n0x55f2c4"]
    BB8["Block 8\n0x55f2c8\n0x55f2c8"]
    BB9["Block 9\n0x55f2cc\n0x55f2e0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f218 | 0x55f234 | 0 | 2 |
| 1 | 0x55f238 | 0x55f240 | 1 | 2 |
| 2 | 0x55f244 | 0x55f244 | 1 | 1 |
| 3 | 0x55f248 | 0x55f25c | 2 | 2 |
| 4 | 0x55f260 | 0x55f260 | 1 | 1 |
| 5 | 0x55f264 | 0x55f278 | 2 | 2 |
| 6 | 0x55f27c | 0x55f2c0 | 2 | 2 |
| 7 | 0x55f2c4 | 0x55f2c4 | 1 | 1 |
| 8 | 0x55f2c8 | 0x55f2c8 | 2 | 1 |
| 9 | 0x55f2cc | 0x55f2e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x55f218\n0x55f237"]
    BB1["Block 1\n0x55f238\n0x55f243"]
    BB2["Block 2\n0x55f244\n0x55f247"]
    BB3["Block 3\n0x55f248\n0x55f25f"]
    BB4["Block 4\n0x55f260\n0x55f263"]
    BB5["Block 5\n0x55f264\n0x55f27b"]
    BB6["Block 6\n0x55f27c\n0x55f2c3"]
    BB7["Block 7\n0x55f2c4\n0x55f2c7"]
    BB8["Block 8\n0x55f2c8\n0x55f2cb"]
    BB9["Block 9\n0x55f2cc\n0x55f2e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f218 | 0x55f237 | 8 |
| 1 | 0x55f238 | 0x55f243 | 3 |
| 2 | 0x55f244 | 0x55f247 | 1 |
| 3 | 0x55f248 | 0x55f25f | 6 |
| 4 | 0x55f260 | 0x55f263 | 1 |
| 5 | 0x55f264 | 0x55f27b | 6 |
| 6 | 0x55f27c | 0x55f2c3 | 18 |
| 7 | 0x55f2c4 | 0x55f2c7 | 1 |
| 8 | 0x55f2c8 | 0x55f2cb | 1 |
| 9 | 0x55f2cc | 0x55f2e3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cb10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    DeleteRwObject -->|"call"| RpAtomicDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    DeleteRwObject -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    DeleteRwObject -->|"call"| RwFrameDestroy_callee
    DeleteRwObject_callee["DeleteRwObject"]
    DeleteRwObject -->|"call"| DeleteRwObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x55f254` | No | Yes | RpAtomicDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x55f260` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x55f268` | No | Yes | RwFrameDestroy |
| `DeleteRwObject` | `CClumpModelInfo` | `0x32cb10` | `0x55f2e0` | No | Yes | DeleteRwObject |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8759a8` | — | — | INDIRECTION | No | Yes |
| `0x8c44c0` | — | — | DATA | No | Yes |
| `0x92f3f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicleModelInfo::DeleteRwObject | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
