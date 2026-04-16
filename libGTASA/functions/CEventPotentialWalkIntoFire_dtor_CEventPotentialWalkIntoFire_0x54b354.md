# Function: `~CEventPotentialWalkIntoFire`

> **Qualified Name:** `CEventPotentialWalkIntoFire::~CEventPotentialWalkIntoFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b354` |
| **Signature** | `void ~CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoFire` |
| **Class** | `CEventPotentialWalkIntoFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x54b354` .. `0x54b3a3` |

## Function Metadata

**Comment:**

Events.cpp:6981
DWARF DIE: 7bf14e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b354
 * Qualified namespace: CEventPotentialWalkIntoFire
 * Class / struct (namespace): CEventPotentialWalkIntoFire
 * Signature: void ~CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPool * | CEventPool
 * TYPE: CEventPotentialWalkIntoFire * | CEventPotentialWalkIntoFire
 * TYPE: int | int
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoFire": ignoring overlapping field "m_vFirePos" */
/* Events.cpp:6981
   DWARF DIE: 7bf14e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this)
    */

void __thiscall
CEventPotentialWalkIntoFire::~CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire *this)

{
  CEventPool *pCVar1;
  int iVar2;
  
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CEventPool * GetEventPool(void) */
  pCVar1 = CPools::ms_pEventPool;
                    /* Begin: inline void Delete(CPool<CEvent,_char_[88]> * this, CEvent * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pEventPool->m_aStorage >> 3) * -0x45d1745d;
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  CPools::ms_pEventPool->m_aFlags[iVar2] = CPools::ms_pEventPool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b354` | **COPY** | `(unique, 0x10000035, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54b370` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 2 | `0x54b370` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x54b370` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54b370` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54b374` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000003d, 8), (unique, 0x10000045, 8)` | Integer subtraction |
| 6 | `0x54b374` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x54b374` | **CAST** | `(unique, 0x10000045, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 8 | `0x54b378` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 9 | `0x54b37c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000000c, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 10 | `0x54b380` | **SUBPIECE** | `(unique, 0x1000000c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x54b380` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x54b380` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x54b384` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x54b384` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x54b388` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 16 | `0x54b38c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x54b38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 18 | `0x54b38c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x54b390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x54b390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54b398` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 22 | `0x54b398` | **CBRANCH** | `` | `(ram, 0x54b3a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x54b39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 24 | `0x54b39c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x54b39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54b3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x54b3a0` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 28 | `0x54b3a0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| pCVar1 | (unique, 0x10000035, 8) | ? | — | 86 | 90 | 4 |
| this | (register, 0x4000, 8) | ? | — | 91 | 91 | 0 |
| iVar2 | (register, 0x4048, 4) | ? | — | 20 | 89 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoFire * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b354 | — |
| block_1 | BlockNode | B1 | 0x54b39c | — |
| block_2 | BlockNode | B2 | 0x54b3a0 | — |
| stmt_0 | StmtNode | assignment | 0x54b354 | 0 |
| expr_1 | ExprNode | (unique, 0x10000035, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x54b370 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_4 | StmtNode | load | 0x54b370 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54b370 | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54b370 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54b374 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x1000003d, 8), (unique, 0x10000045, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54b374 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b374 | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 8) (unique, 0x48400, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b378 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54b37c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x1000000c, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b380 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x54b380 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b380 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54b384 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x54b384 | 14 |
| expr_29 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54b388 | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x54b38c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x54b38c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x54b38c | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_38 | StmtNode | load | 0x54b390 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54b390 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b398 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x54b398 | 22 |
| expr_45 | ExprNode | None (ram, 0x54b3a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x54b39c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b39c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x54b39c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | return | 0x54b3a0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b3a0 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54b3a0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b354 | (unique, 0x10000035, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000035, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54b370 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 2 | 0x54b370 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x54b370 | (unique, 0x10000015, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54b370 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 5 | 0x54b374 | (register, 0x4048, 8) = (unique, 0x1000003d, 8) - (unique, 0x10000045, 8) | (register, 0x4048, 8) | (unique, 0x1000003d, 8), (unique, 0x10000045, 8) | exact |
| 6 | 0x54b374 | (unique, 0x1000003d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x54b374 | (unique, 0x10000045, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000045, 8) | (unique, 0x48400, 8) | inferred |
| 8 | 0x54b378 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 9 | 0x54b37c | (register, 0x4048, 4) = int_mult((unique, 0x1000000c, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x1000000c, 4), (const, 0xba2e8ba3, 4) | inferred |
| 10 | 0x54b380 | (unique, 0x1000000c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000000c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 11 | 0x54b380 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 12 | 0x54b380 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 13 | 0x54b384 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 14 | 0x54b384 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x54b388 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 16 | 0x54b38c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 17 | 0x54b38c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 18 | 0x54b38c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 19 | 0x54b390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x54b390 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x14, 8) | inferred |
| 21 | 0x54b398 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x54b398 | if ((unique, 0x2b00, 1)) goto (ram, 0x54b3a0, 1) |  | (ram, 0x54b3a0, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x54b39c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 24 | 0x54b39c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x34, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x34, 4) | inferred |
| 25 | 0x54b39c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x14, 8) | inferred |
| 26 | 0x54b3a0 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x54b3a0 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 28 | 0x54b3a0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x54b354\n0x54b398"]
    BB1["Block 1\n0x54b39c\n0x54b39c"]
    BB2["Block 2\n0x54b3a0\n0x54b3a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b354 | 0x54b398 | 0 | 2 |
| 1 | 0x54b39c | 0x54b39c | 1 | 1 |
| 2 | 0x54b3a0 | 0x54b3a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x54b354\n0x54b39b"]
    BB1["Block 1\n0x54b39c\n0x54b39f"]
    BB2["Block 2\n0x54b3a0\n0x54b3a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b354 | 0x54b39b | 18 |
| 1 | 0x54b39c | 0x54b39f | 1 |
| 2 | 0x54b3a0 | 0x54b3a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8748b0` | — | — | INDIRECTION | No | Yes |
| `0x8c0738` | — | — | DATA | No | Yes |
| `0x92e540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventPotentialWalkIntoFire::~CEventPotentialWalkIntoFire | CEventPotentialWalkIntoFire | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoFire`

```mermaid
classDiagram
    class CEventPotentialWalkIntoFire {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        float m_fStrength
        float m_fFireRadius
        int m_iMoveState
        CEventPotentialWalkIntoFire()
        CEventPotentialWalkIntoFire()
        virtual ~CEventPotentialWalkIntoFire()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e528`
