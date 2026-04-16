# Function: `RemovePedsAttackingPedType`

> **Qualified Name:** `CPedList::RemovePedsAttackingPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76773c` |
| **Signature** | `void RemovePedsAttackingPedType(CPedList * this, Int32 PedType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x76773c` .. `0x767813` |

## Function Metadata

**Comment:**

formation.cpp:142
DWARF DIE: 109900f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemovePedsAttackingPedType(CPedList * this, Int32 PedType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76773c
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void RemovePedsAttackingPedType(CPedList * this, Int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPedList * | CPedList
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:142
   DWARF DIE: 109900f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemovePedsAttackingPedType(CPedList * this, Int32 PedType) */

void __thiscall CPedList::RemovePedsAttackingPedType(CPedList *this,Int32 PedType)

{
  long lVar1;
  CTask *pCVar2;
  int iVar3;
  long lVar4;
  CPed *pCVar5;
  ulong uVar6;
  CPedList *pCVar7;
  
                    /* Unresolved local var: Int32 Num@[???]
                       Unresolved local var: Int32 i@[???] */
  uVar6 = (ulong)(uint)this->m_nMembers;
  pCVar7 = this;
  if (0 < this->m_nMembers) {
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexKillPedOnFoot * pCurrentTask@[???] */
      pCVar7 = (CPedList *)pCVar7->m_aMembers;
      pCVar2 = CPedIntelligence::FindTaskByType((*(CPed **)pCVar7)->m_pPedIntelligence,1000);
      if (((pCVar2 == (CTask *)0x0) || (pCVar2[2]._vptr_CTask == (_func_int **)0x0)) ||
         (*(int *)(pCVar2[2]._vptr_CTask + 0xe4) != PedType)) {
        *(CPed **)pCVar7 = (CPed *)0x0;
        this->m_nMembers = this->m_nMembers + -1;
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  iVar3 = 0;
  lVar4 = 8;
  do {
                    /* Begin: inline void FillUpHoles(CPedList * this)
                       Unresolved local var: Int32 WritePos@[???] */
    pCVar5 = *(CPed **)((long)this->m_aMembers + lVar4 + -8);
    if (pCVar5 != (CPed *)0x0) {
      lVar1 = (long)iVar3;
      iVar3 = iVar3 + 1;
      this->m_aMembers[lVar1] = pCVar5;
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0xf8);
  if (0x1d < iVar3) {
    return;
  }
  memset(this->m_aMembers + iVar3,0,(ulong)(0x1d - iVar3) * 8 + 8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 1 | `0x767750` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000fb, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x767750` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x767750` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x76775c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x76775c` | **CBRANCH** | `` | `(ram, 0x7677a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x76775c` | **COPY** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x767760` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x767760` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 9 | `0x767764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 10 | `0x767764` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x767764` | **MULTIEQUAL** | `(unique, 0x10000036, 8)` | `(unique, 0x100000eb, 8), (unique, 0x100000f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x767764` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13 | `0x76776c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x76776c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x767770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e8, 4)` | Direct function call |
| 16 | `0x767774` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x767774` | **CBRANCH** | `` | `(ram, 0x76778c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x767778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 19 | `0x767778` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x767778` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76777c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x76777c` | **CBRANCH** | `` | `(ram, 0x76778c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x767780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 24 | `0x767780` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xe4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x767780` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x767784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 27 | `0x767788` | **CBRANCH** | `` | `(ram, 0x76779c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x76778c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x76778c` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 30 | `0x767790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 31 | `0x767790` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x767794` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x767798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 34 | `0x767798` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76779c` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 36 | `0x7677a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7677a4` | **CBRANCH** | `` | `(ram, 0x767764, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7677a4` | **COPY** | `(unique, 0x100000eb, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 39 | `0x7677a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x7677ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 41 | `0x7677b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x7677b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7677b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7677b0` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 45 | `0x7677b0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7677b0` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (unique, 0x1000007a, 8)` | Integer addition |
| 47 | `0x7677b0` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 48 | `0x7677b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 49 | `0x7677b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x7677b4` | **CBRANCH** | `` | `(ram, 0x7677c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7677b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x7677bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x7677c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 54 | `0x7677c0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7677c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7677c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 57 | `0x7677c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7677c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf8, 8)` | Integer inequality comparison (!=) |
| 59 | `0x7677cc` | **CBRANCH** | `` | `(ram, 0x7677b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7677d4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 61 | `0x7677d4` | **CBRANCH** | `` | `(ram, 0x767804, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7677d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x7677e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Integer subtraction |
| 64 | `0x7677e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7677ec` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 66 | `0x7677f0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7677f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c2, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7677f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 69 | `0x767800` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 70 | `0x767800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x767810` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4050, 8) | ? | — | 103 | 124 | 21 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 128 | 398 | 270 |
| lVar4 | (register, 0x4048, 8) | ? | — | 128 | 477 | 349 |
| lVar4 | (register, 0x4048, 8) | ? | — | 98 | 398 | 300 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 119 | 435 | 316 |
| iVar3 | (register, 0x4040, 4) | ? | — | 106 | 435 | 329 |
| iVar3 | (register, 0x4040, 4) | ? | — | 433 | 434 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 156 | 435 | 279 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 56 | 473 | 417 |
| pCVar7 | (unique, 0x10000036, 8) | ? | — | 441 | 471 | 30 |
| pCVar7 | (unique, 0x100000eb, 8) | ? | — | 441 | 492 | 51 |
| pCVar7 | (unique, 0x100000f3, 8) | ? | — | 441 | 493 | 52 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 492 | 498 | 6 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 86 | 420 | 334 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 86 | 420 | 334 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 28 | 420 | 392 |
| this | (register, 0x4000, 8) | ? | — | 470 | 493 | 23 |
| PedType | (register, 0x4008, 4) | ? | — | 70 | 70 | 0 |
| lVar1 | (unique, 0xb700, 8) | ? | — | 106 | 490 | 384 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |
| PedType | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x7677b0 | INT_ADD@0x7677b0, INT_ADD@0x7677c4 |
| iVar3 | (register, 0x4040, 4) | 0x7677b0 | INT_SEXT@0x7677b8, INT_ADD@0x7677bc, MULTIEQUAL@0x7677c4 |
| iVar3 | (register, 0x4040, 4) | 0x7677c4 | MULTIEQUAL@0x7677b0, INT_SLESS@0x7677d4, INT_SEXT@0x7677d8, INT_SUB@0x7677e8 |
| pCVar7 | (unique, 0x10000036, 8) | 0x767764 | PTRSUB@0x767760 |
| uVar6 | (register, 0x40a8, 8) | 0x767764 | INT_SUB@0x76779c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 54

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76773c | — |
| block_1 | BlockNode | B1 | 0x767764 | — |
| block_2 | BlockNode | B2 | 0x767778 | — |
| block_3 | BlockNode | B3 | 0x767780 | — |
| block_4 | BlockNode | B4 | 0x76778c | — |
| block_5 | BlockNode | B5 | 0x76779c | — |
| block_6 | BlockNode | B6 | 0x7677a8 | — |
| block_7 | BlockNode | B7 | 0x7677b0 | — |
| block_8 | BlockNode | B8 | 0x7677b8 | — |
| block_9 | BlockNode | B9 | 0x7677c4 | — |
| block_10 | BlockNode | B10 | 0x7677d0 | — |
| block_11 | BlockNode | B11 | 0x7677d8 | — |
| block_12 | BlockNode | B12 | 0x767804 | — |
| stmt_0 | StmtNode | load | 0x767750 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x767750 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000fb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x767750 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x767750 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76775c | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x76775c | 5 |
| expr_11 | ExprNode | None (ram, 0x7677a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x76775c | 6 |
| expr_13 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x767760 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000036, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x767760 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_18 | StmtNode | load | 0x767764 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x767764 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x767764 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (unique, 0x100000eb, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x767764 | 12 |
| expr_25 | ExprNode | (unique, 0x10000107, 8) (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x76776c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76776c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_30 | StmtNode | call | 0x767770 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e... | — | — |
| stmt_32 | StmtNode | assignment | 0x767774 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x767774 | 17 |
| expr_35 | ExprNode | None (ram, 0x76778c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x767778 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x767778 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x767778 | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76777c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x76777c | 22 |
| expr_45 | ExprNode | None (ram, 0x76778c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x767780 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x767780 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xe4, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x767780 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x767784 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x767788 | 27 |
| expr_55 | ExprNode | None (ram, 0x76779c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | store | 0x76778c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76778c | 29 |
| expr_59 | ExprNode | (unique, 0x10000117, 8) (register, 0x40b0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x767790 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x767790 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x767794 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | store | 0x767798 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x767798 | 34 |
| expr_69 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76779c | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7677a4 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7677a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x767764, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7677a4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000eb, 8) (register, 0x40b0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7677a8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7677ac | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7677b0 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7677b0 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7677b0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7677b0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7677b0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7677b0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7677b0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000082, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7677b0 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000127, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7677b4 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7677b4 | 50 |
| expr_101 | ExprNode | None (ram, 0x7677c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7677b8 | 51 |
| expr_103 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7677bc | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | store | 0x7677c0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7677c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7677c0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | assignment | 0x7677c4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7677c4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7677c8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7677cc | 59 |
| expr_119 | ExprNode | None (ram, 0x7677b0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7677d4 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7677d4 | 61 |
| expr_123 | ExprNode | None (ram, 0x767804, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7677d8 | 62 |
| expr_125 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7677e8 | 63 |
| expr_127 | ExprNode | (unique, 0x79a00, 4) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7677e8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7677ec | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7677f0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7677f0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c2, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x7677f4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x767800 | 69 |
| expr_139 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_140 | StmtNode | return | 0x767800 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | return | 0x767810 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 1 | 0x767750 | (register, 0x40a8, 8) = int_zext((unique, 0x100000fb, 4)) | (register, 0x40a8, 8) | (unique, 0x100000fb, 4) | inferred |
| 2 | 0x767750 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x767750 | (unique, 0x100000fb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000fb, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x76775c | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x76775c | if ((unique, 0x2b00, 1)) goto (ram, 0x7677a8, 1) |  | (ram, 0x7677a8, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x76775c | (unique, 0x100000f3, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x767760 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x8, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000036, 8), (const, 0x8, 8) | inferred |
| 8 | 0x767760 | (register, 0x40b0, 8) = cast((unique, 0x100000ff, 8)) | (register, 0x40b0, 8) | (unique, 0x100000ff, 8) | inferred |
| 9 | 0x767764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 10 | 0x767764 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 11 | 0x767764 | (unique, 0x10000036, 8) = phi((unique, 0x100000eb, 8), (unique, 0x100000f3, 8)) | (unique, 0x10000036, 8) | (unique, 0x100000eb, 8), (unique, 0x100000f3, 8) | inferred |
| 12 | 0x767764 | (unique, 0x10000107, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000107, 8) | (register, 0x40b0, 8) | inferred |
| 13 | 0x76776c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x76776c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 15 | 0x767770 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e8, 4) | inferred |
| 16 | 0x767774 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x767774 | if ((unique, 0x31600, 1)) goto (ram, 0x76778c, 1) |  | (ram, 0x76778c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x767778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 19 | 0x767778 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x767778 | (unique, 0x10000062, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76777c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x76777c | if ((unique, 0x31600, 1)) goto (ram, 0x76778c, 1) |  | (ram, 0x76778c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x767780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 24 | 0x767780 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0xe4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xe4, 8), (const, 0x8, 8) | inferred |
| 25 | 0x767780 | (unique, 0x1000010f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000010f, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x767784 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 27 | 0x767788 | if ((register, 0x108, 1)) goto (ram, 0x76779c, 1) |  | (ram, 0x76779c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x76778c | *((unique, 0x10000117, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 8) | exact |
| 29 | 0x76778c | (unique, 0x10000117, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000117, 8) | (register, 0x40b0, 8) | inferred |
| 30 | 0x767790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 31 | 0x767790 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x767794 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 33 | 0x767798 | *((unique, 0x10000072, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x78c00, 4) | exact |
| 34 | 0x767798 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x76779c | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 36 | 0x7677a4 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7677a4 | if ((unique, 0x31400, 1)) goto (ram, 0x767764, 1) |  | (ram, 0x767764, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x7677a4 | (unique, 0x100000eb, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000eb, 8) | (register, 0x40b0, 8) | inferred |
| 39 | 0x7677a8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x7677ac | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 41 | 0x7677b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x7677b0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x7677b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 44 | 0x7677b0 | (unique, 0x1000007a, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000007a, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 45 | 0x7677b0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x7677b0 | (unique, 0x10000127, 8) = (unique, 0x1000011f, 8) + (unique, 0x1000007a, 8) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (unique, 0x1000007a, 8) | exact |
| 47 | 0x7677b0 | (unique, 0x1000011f, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000082, 8) | inferred |
| 48 | 0x7677b0 | (unique, 0xe300, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xe300, 8) | (unique, 0x10000127, 8) | inferred |
| 49 | 0x7677b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7677b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7677c4, 1) |  | (ram, 0x7677c4, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x7677b8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 52 | 0x7677bc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 53 | 0x7677c0 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 54 | 0x7677c0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7677c0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a2, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7677c4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 57 | 0x7677c4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x7677c8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf8, 8) | inferred |
| 59 | 0x7677cc | if ((register, 0x108, 1)) goto (ram, 0x7677b0, 1) |  | (ram, 0x7677b0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7677d4 | (unique, 0x2800, 1) = int_sless((const, 0x1d, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x1d, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x7677d4 | if ((unique, 0x2800, 1)) goto (ram, 0x767804, 1) |  | (ram, 0x767804, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x7677d8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 63 | 0x7677e8 | (unique, 0x79a00, 4) = (const, 0x1d, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1d, 4), (register, 0x4040, 4) | exact |
| 64 | 0x7677e8 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 65 | 0x7677ec | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7677f0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7677f0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c2, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c2, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 68 | 0x7677f4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 69 | 0x767800 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 70 | 0x767800 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x767810 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x76773c\n0x76775c"]
    BB1["Block 1\n0x767764\n0x767774"]
    BB2["Block 2\n0x767778\n0x76777c"]
    BB3["Block 3\n0x767780\n0x767788"]
    BB4["Block 4\n0x76778c\n0x767798"]
    BB5["Block 5\n0x76779c\n0x7677a4"]
    BB6["Block 6\n0x7677a8\n0x7677ac"]
    BB7["Block 7\n0x7677b0\n0x7677b4"]
    BB8["Block 8\n0x7677b8\n0x7677c0"]
    BB9["Block 9\n0x7677c4\n0x7677cc"]
    BB10["Block 10\n0x7677d0\n0x7677d4"]
    BB11["Block 11\n0x7677d8\n0x767800"]
    BB12["Block 12\n0x767804\n0x767810"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76773c | 0x76775c | 0 | 2 |
| 1 | 0x767764 | 0x767774 | 2 | 2 |
| 2 | 0x767778 | 0x76777c | 1 | 2 |
| 3 | 0x767780 | 0x767788 | 1 | 2 |
| 4 | 0x76778c | 0x767798 | 3 | 1 |
| 5 | 0x76779c | 0x7677a4 | 2 | 2 |
| 6 | 0x7677a8 | 0x7677ac | 2 | 1 |
| 7 | 0x7677b0 | 0x7677b4 | 2 | 2 |
| 8 | 0x7677b8 | 0x7677c0 | 1 | 1 |
| 9 | 0x7677c4 | 0x7677cc | 2 | 2 |
| 10 | 0x7677d0 | 0x7677d4 | 1 | 2 |
| 11 | 0x7677d8 | 0x767800 | 1 | 0 |
| 12 | 0x767804 | 0x767810 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x76773c\n0x76775f"]
    BB1["Block 1\n0x767760\n0x767763"]
    BB2["Block 2\n0x767764\n0x767777"]
    BB3["Block 3\n0x767778\n0x76777f"]
    BB4["Block 4\n0x767780\n0x76778b"]
    BB5["Block 5\n0x76778c\n0x76779b"]
    BB6["Block 6\n0x76779c\n0x7677a7"]
    BB7["Block 7\n0x7677a8\n0x7677af"]
    BB8["Block 8\n0x7677b0\n0x7677b7"]
    BB9["Block 9\n0x7677b8\n0x7677c3"]
    BB10["Block 10\n0x7677c4\n0x7677cf"]
    BB11["Block 11\n0x7677d0\n0x7677d7"]
    BB12["Block 12\n0x7677d8\n0x767803"]
    BB13["Block 13\n0x767804\n0x767813"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76773c | 0x76775f | 9 |
| 1 | 0x767760 | 0x767763 | 1 |
| 2 | 0x767764 | 0x767777 | 5 |
| 3 | 0x767778 | 0x76777f | 2 |
| 4 | 0x767780 | 0x76778b | 3 |
| 5 | 0x76778c | 0x76779b | 4 |
| 6 | 0x76779c | 0x7677a7 | 3 |
| 7 | 0x7677a8 | 0x7677af | 2 |
| 8 | 0x7677b0 | 0x7677b7 | 2 |
| 9 | 0x7677b8 | 0x7677c3 | 3 |
| 10 | 0x7677c4 | 0x7677cf | 3 |
| 11 | 0x7677d0 | 0x7677d7 | 2 |
| 12 | 0x7677d8 | 0x767803 | 11 |
| 13 | 0x767804 | 0x767813 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePedsAttackingPedType["RemovePedsAttackingPedType"]
    RemovePedsAttackingPedType_caller["RemovePedsAttackingPedType"]
    RemovePedsAttackingPedType_caller --> RemovePedsAttackingPedType
    FindTaskByType_callee["FindTaskByType"]
    RemovePedsAttackingPedType -->|"call"| FindTaskByType_callee
    memset_callee["memset"]
    RemovePedsAttackingPedType -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePedsAttackingPedType` | `CPedList` | `0x322610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x767770` | No | Yes | FindTaskByType |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x767800` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423b8` | — | — | DATA | No | Yes |
| `0x32261c` | CPedList::RemovePedsAttackingPedType | CPedList | COMPUTED_CALL | Yes | Yes |
| `0x8844e8` | — | — | INDIRECTION | No | Yes |
| `0x901680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedList::RemovePedsAttackingPedType | CPedList | WRITE | Yes | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

