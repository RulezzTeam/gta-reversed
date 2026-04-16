# Function: `Add`

> **Qualified Name:** `CEntity::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cd5c0` |
| **Signature** | `void Add(CEntity * this, CRect * unclippedRect)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x5cd5c0` .. `0x5cd887` |

## Function Metadata

**Comment:**

Entity.cpp:1657
DWARF DIE: 9b5f14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Add(CEntity * this, CRect * unclippedRect)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cd5c0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void Add(CEntity * this, CRect * unclippedRect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327400 | CPtrNodeSingleLink
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrListSingleLink * | CPtrListSingleLink
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CSector * | CSector
 * TYPE: CRect * | CRect
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: bool | bool
 */

/* Entity.cpp:1657
   DWARF DIE: 9b5f14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Add(CEntity * this, CRect * unclippedRect) */

void __thiscall CEntity::Add(CEntity *this,CRect *unclippedRect)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  CPtrNode *pCVar5;
  int iVar6;
  uint uVar7;
  CSector *pCVar8;
  CPtrNode *pCVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  CPtrListDoubleLink *pCVar15;
  CPtrListSingleLink *pCVar16;
  CPtrListSingleLink *pCVar17;
  int iVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
                    /* Unresolved local var: CRect clippedRect@[???] */
  fVar21 = unclippedRect->left;
  if (unclippedRect->left <= -3000.0) {
    fVar21 = -3000.0;
  }
  fVar20 = unclippedRect->right;
  if (3000.0 <= unclippedRect->right) {
    fVar20 = 2999.0;
  }
  fVar22 = 2999.0;
  if (unclippedRect->top <= 3000.0) {
    fVar22 = unclippedRect->top;
  }
  if (((this->m_nFlags).field_0x1 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
    uVar11 = (uint)(unclippedRect->bottom / 50.0 + 60.0);
    iVar6 = (int)(fVar22 / 50.0 + 60.0);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 y@[???] */
    if ((int)uVar11 <= iVar6) {
      uVar7 = (uint)(fVar21 / 50.0 + 60.0);
      iVar18 = (int)(fVar20 / 50.0 + 60.0);
      do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int32 x@[???] */
        if ((int)uVar7 <= iVar18) {
          uVar3 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
          uVar4 = (uVar11 & 0xf) << 4;
          uVar12 = uVar7;
          do {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: CPtrListDoubleLink * pList@[???]
                       Unresolved local var: CPtrListSingleLink * pList2@[???] */
            uVar2 = (byte)this->m_info & 7;
            if (4 < uVar2 - 1) {
              pCVar15 = (CPtrListDoubleLink *)0x0;
              goto LAB_005cd770;
            }
            switch(uVar2) {
            case 1:
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar2 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
              if (0x76 < (int)uVar2) {
                uVar2 = 0x77;
              }
              uVar2 = uVar2 + uVar3 * 0x78;
                    /* Begin: inline CPtrNodeSingleLink * Add(CPtrListSingleLink * this, void *
                       pPtr) */
              pCVar5 = CPtrNodeSingleLink::operator_new(0x10);
              pCVar5->m_pVoid = this;
                    /* Begin: inline void Add(CPtrNodeSingleLink * this, CPtrListSingleLink * list)
                        */
              pCVar5->m_pNext =
                   CWorld::ms_aSectors[uVar2].m_buildingPtrListArray.super_CPtrList.m_pHead;
              CWorld::ms_aSectors[uVar2].m_buildingPtrListArray.super_CPtrList.m_pHead = pCVar5;
              goto LAB_005cd798;
            case 2:
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapVehiclePtrList(CRepeatSector *
                       this) */
              pCVar15 = CWorld::ms_aRepeatSectors[uVar12 & 0xf | uVar4].m_ptrListArray;
              break;
            case 3:
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapPedPtrList(CRepeatSector * this)
                        */
              pCVar8 = (CSector *)(CWorld::ms_aRepeatSectors + (uVar12 & 0xf | uVar4));
              goto LAB_005cd76c;
            case 4:
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapObjectPtrList(CRepeatSector *
                       this) */
              pCVar15 = CWorld::ms_aRepeatSectors[uVar12 & 0xf | uVar4].m_ptrListArray + 2;
              break;
            case 5:
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar2 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
              if (0x76 < (int)uVar2) {
                uVar2 = 0x77;
              }
              pCVar8 = CWorld::ms_aSectors + (uVar2 + uVar3 * 0x78);
LAB_005cd76c:
              pCVar15 = &pCVar8->m_dummyPtrListArray;
            }
LAB_005cd770:
                    /* Begin: inline CPtrNodeDoubleLink * Add(CPtrListDoubleLink * this, void *
                       pPtr) */
            pCVar5 = CPtrNodeDoubleLink::operator_new(0x18);
            pCVar5->m_pVoid = this;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
            pCVar5[1].m_pVoid = (void *)0x0;
            pCVar5->m_pNext = (pCVar15->super_CPtrList).m_pHead;
            pCVar9 = (pCVar15->super_CPtrList).m_pHead;
            if (pCVar9 != (CPtrNode *)0x0) {
              pCVar9[1].m_pVoid = pCVar5;
            }
            (pCVar15->super_CPtrList).m_pHead = pCVar5;
LAB_005cd798:
            bVar1 = (int)uVar12 < iVar18;
            uVar12 = uVar12 + 1;
          } while (bVar1);
        }
        bVar1 = (int)uVar11 < iVar6;
        uVar11 = uVar11 + 1;
      } while (bVar1);
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
    iVar6 = (int)(unclippedRect->bottom / 200.0 + 15.0);
    iVar18 = (int)(fVar22 / 200.0 + 15.0);
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 y@[???] */
    if (iVar6 <= iVar18) {
      iVar13 = (int)(fVar21 / 200.0 + 15.0);
      iVar14 = (int)(fVar20 / 200.0 + 15.0);
      pCVar16 = CWorld::ms_aLodPtrLists + (long)iVar13 + (long)iVar6 * 0x1e;
      lVar10 = (long)iVar6;
      do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: int32 x@[???] */
        pCVar17 = pCVar16;
        lVar19 = (long)iVar13 + -1;
        if (iVar13 <= iVar14) {
          do {
                    /* Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: CPtrListSingleLink * list@[???]
                       Begin: inline CPtrNodeSingleLink * Add(CPtrListSingleLink * this, void *
                       pPtr) */
            pCVar5 = CPtrNodeSingleLink::operator_new(0x10);
            pCVar5->m_pVoid = this;
                    /* Begin: inline void Add(CPtrNodeSingleLink * this, CPtrListSingleLink * list)
                        */
            lVar19 = lVar19 + 1;
            pCVar5->m_pNext = (pCVar17->super_CPtrList).m_pHead;
            (pCVar17->super_CPtrList).m_pHead = pCVar5;
            pCVar17 = pCVar17 + 1;
          } while (lVar19 < iVar14);
        }
        pCVar16 = pCVar16 + 0x1e;
        bVar1 = lVar10 < iVar18;
        lVar10 = lVar10 + 1;
      } while (bVar1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cd5e4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 1 | `0x5cd5ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x5cd5ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x5cd5ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cd5ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5cd5f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 6 | `0x5cd5f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x5cd5f8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cd5f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cd5fc` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x453b7000, 4)` | Direct copy/assignment of a value |
| 10 | `0x5cd604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5cd604` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5cd604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fa, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cd608` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x453b8000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 14 | `0x5cd60c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc53b8000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x5cd60c` | **CBRANCH** | `` | `(ram, 0x5cd610, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cd60c` | **COPY** | `(unique, 0x100002b2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 17 | `0x5cd60c` | **COPY** | `(unique, 0x100002b6, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5cd610` | **CBRANCH** | `` | `(ram, 0x5cd614, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5cd610` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002b2, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5cd610` | **COPY** | `(unique, 0x100002aa, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 21 | `0x5cd610` | **COPY** | `(unique, 0x100002ae, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5cd614` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100002ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5cd61c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point less-than-or-equal |
| 24 | `0x5cd61c` | **CBRANCH** | `` | `(ram, 0x5cd620, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5cd61c` | **COPY** | `(unique, 0x100002ba, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5cd61c` | **COPY** | `(unique, 0x100002be, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 27 | `0x5cd620` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000080, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x5cd620` | **CBRANCH** | `` | `(ram, 0x5cd7b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5cd620` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5cd620` | **INT_AND** | `(unique, 0x10000080, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x5cd634` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 32 | `0x5cd638` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 33 | `0x5cd63c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 34 | `0x5cd640` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 35 | `0x5cd644` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 36 | `0x5cd648` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 37 | `0x5cd654` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100002d2, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 38 | `0x5cd654` | **CBRANCH** | `` | `(ram, 0x5cd868, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5cd654` | **CAST** | `(unique, 0x100002d2, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 40 | `0x5cd658` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 41 | `0x5cd65c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 42 | `0x5cd664` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 43 | `0x5cd678` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 44 | `0x5cd680` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 45 | `0x5cd688` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 46 | `0x5cd688` | **COPY** | `(unique, 0x100002c2, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 47 | `0x5cd68c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5cd694` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100002d6, 4), (register, 0x40e0, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x5cd694` | **CBRANCH** | `` | `(ram, 0x5cd7a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5cd694` | **CAST** | `(unique, 0x100002d6, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 51 | `0x5cd698` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002da, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 52 | `0x5cd698` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 53 | `0x5cd698` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 54 | `0x5cd698` | **CAST** | `(unique, 0x100002da, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 55 | `0x5cd6a8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002de, 4)` | Signed integer less-than (<) |
| 56 | `0x5cd6a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5cd6a8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 58 | `0x5cd6a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5cd6a8` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 60 | `0x5cd6b0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 61 | `0x5cd6b4` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000085, 4), (const, 0x4, 4)` | Left bit shift |
| 62 | `0x5cd6b4` | **INT_AND** | `(unique, 0x10000085, 4)` | `(register, 0x40a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 63 | `0x5cd6b4` | **COPY** | `(unique, 0x100002ca, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 64 | `0x5cd6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x5cd6b8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5cd6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5cd6bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 68 | `0x5cd6bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100002e2, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x5cd6bc` | **CAST** | `(unique, 0x100002e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 70 | `0x5cd6c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 71 | `0x5cd6c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 72 | `0x5cd6c8` | **CBRANCH** | `` | `(ram, 0x5cd70c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5cd6d4` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 74 | `0x5cd6d4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002e3, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 75 | `0x5cd6d4` | **CAST** | `(unique, 0x100002e3, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 76 | `0x5cd6d8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 77 | `0x5cd6d8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40b0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 78 | `0x5cd6e4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002fb, 4)` | Signed integer less-than (<) |
| 79 | `0x5cd6e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5cd6e4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 81 | `0x5cd6e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5cd6e4` | **CAST** | `(unique, 0x100002fb, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 83 | `0x5cd6e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 84 | `0x5cd6e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x5cd6e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x5cd6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327400, 8), (const, 0x10, 8)` | Direct function call |
| 87 | `0x5cd6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (register, 0x4000, 8)` | Store value to memory address |
| 88 | `0x5cd6f8` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5cd6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 90 | `0x5cd6fc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5cd6fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5cd6fc` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5cd6fc` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5cd6fc` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5cd700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 96 | `0x5cd700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5cd704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 98 | `0x5cd704` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5cd704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5cd704` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5cd704` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5cd704` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5cd708` | **BRANCH** | `` | `(ram, 0x5cd798, 1)` | Unconditional jump to target address |
| 104 | `0x5cd70c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x5cd710` | **BRANCH** | `` | `(ram, 0x5cd770, 1)` | Unconditional jump to target address |
| 106 | `0x5cd714` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 107 | `0x5cd718` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 108 | `0x5cd720` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x5cd720` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5cd720` | **PTRADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100000b2, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5cd720` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x5cd724` | **BRANCH** | `` | `(ram, 0x5cd770, 1)` | Unconditional jump to target address |
| 113 | `0x5cd728` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 114 | `0x5cd72c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 115 | `0x5cd734` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x5cd734` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5cd734` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x100000ba, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5cd734` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 119 | `0x5cd738` | **BRANCH** | `` | `(ram, 0x5cd76c, 1)` | Unconditional jump to target address |
| 120 | `0x5cd73c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 121 | `0x5cd740` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 122 | `0x5cd748` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x5cd74c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5cd74c` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000c2, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5cd74c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5cd74c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x5cd750` | **BRANCH** | `` | `(ram, 0x5cd770, 1)` | Unconditional jump to target address |
| 128 | `0x5cd754` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 129 | `0x5cd754` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40b0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 130 | `0x5cd760` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002e7, 4)` | Signed integer less-than (<) |
| 131 | `0x5cd760` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5cd760` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 133 | `0x5cd760` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5cd760` | **CAST** | `(unique, 0x100002e7, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 135 | `0x5cd764` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 136 | `0x5cd768` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x5cd768` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5cd768` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000aa, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5cd76c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5cd76c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5cd770` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5cd774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 143 | `0x5cd778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (register, 0x4000, 8)` | Store value to memory address |
| 144 | `0x5cd778` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5cd77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 146 | `0x5cd77c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5cd77c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5cd780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 149 | `0x5cd780` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5cd780` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5cd784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 152 | `0x5cd784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5cd788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 154 | `0x5cd788` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5cd788` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5cd78c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x5cd78c` | **CBRANCH** | `` | `(ram, 0x5cd794, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5cd790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (register, 0x4000, 8)` | Store value to memory address |
| 159 | `0x5cd790` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5cd790` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5cd794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 162 | `0x5cd794` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5cd794` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5cd79c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x5cd7a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002ff, 4), (register, 0x40e0, 4)` | Signed integer less-than (<) |
| 166 | `0x5cd7a0` | **CBRANCH** | `` | `(ram, 0x5cd6b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5cd7a0` | **COPY** | `(unique, 0x100002ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 168 | `0x5cd7a0` | **CAST** | `(unique, 0x100002ff, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 169 | `0x5cd7ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 170 | `0x5cd7b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000303, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 171 | `0x5cd7b0` | **CBRANCH** | `` | `(ram, 0x5cd68c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5cd7b0` | **COPY** | `(unique, 0x100002c6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 173 | `0x5cd7b0` | **CAST** | `(unique, 0x10000303, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 174 | `0x5cd7c4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x43480000, 4)` | Floating-point division |
| 175 | `0x5cd7c8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43480000, 4)` | Floating-point division |
| 176 | `0x5cd7cc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 177 | `0x5cd7d0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 178 | `0x5cd7d4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 179 | `0x5cd7d8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 180 | `0x5cd7e0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 181 | `0x5cd7e0` | **CBRANCH** | `` | `(ram, 0x5cd868, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5cd7e4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point division |
| 183 | `0x5cd7e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 184 | `0x5cd7ec` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 185 | `0x5cd7f0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x5cd7f8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x5cd7fc` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 188 | `0x5cd800` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x5cd800` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x1e, 8)` | Integer multiplication |
| 190 | `0x5cd800` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x6df00, 8)` | Integer addition |
| 191 | `0x5cd80c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point division |
| 192 | `0x5cd810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 193 | `0x5cd814` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 194 | `0x5cd818` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 195 | `0x5cd81c` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 196 | `0x5cd820` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5cd820` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x5cd820` | **COPY** | `(unique, 0x10000282, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 199 | `0x5cd824` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000282, 8), (unique, 0x1000028a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5cd824` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5cd830` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x40b0, 4), (register, 0x40b8, 4)` | Signed integer less-than-or-equal (<=) |
| 202 | `0x5cd830` | **CBRANCH** | `` | `(ram, 0x5cd858, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5cd830` | **COPY** | `(unique, 0x10000292, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 204 | `0x5cd830` | **COPY** | `(unique, 0x100002a2, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 205 | `0x5cd834` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000292, 8), (unique, 0x1000029a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5cd834` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x100002a2, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5cd838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327400, 8), (const, 0x10, 8)` | Direct function call |
| 208 | `0x5cd83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x4000, 8)` | Store value to memory address |
| 209 | `0x5cd83c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5cd840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 211 | `0x5cd840` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5cd840` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5cd844` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 214 | `0x5cd84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 215 | `0x5cd84c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5cd850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 217 | `0x5cd850` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5cd850` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5cd850` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5cd854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 221 | `0x5cd854` | **CBRANCH** | `` | `(ram, 0x5cd834, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x5cd854` | **COPY** | `(unique, 0x1000029a, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 223 | `0x5cd85c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 224 | `0x5cd860` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5cd864` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 226 | `0x5cd864` | **CBRANCH** | `` | `(ram, 0x5cd824, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5cd864` | **COPY** | `(unique, 0x1000028a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 228 | `0x5cd884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar19 | (unique, 0x23700, 8) | ? | — | 585 | 1446 | 861 |
| lVar19 | (unique, 0x100002a2, 8) | ? | — | 1446 | 2237 | 791 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 585 | 1446 | 861 |
| fVar20 | (unique, 0x100002aa, 4) | ? | — | 1469 | 2238 | 769 |
| fVar20 | (unique, 0x100002ae, 4) | ? | — | 1469 | 2239 | 770 |
| fVar20 | (register, 0x5000, 4) | ? | — | 247 | 1469 | 1222 |
| fVar21 | (unique, 0x100002b2, 4) | ? | — | 1529 | 2240 | 711 |
| fVar21 | (unique, 0x100002b6, 4) | ? | — | 1529 | 2241 | 712 |
| fVar21 | (register, 0x5020, 4) | ? | — | 227 | 1529 | 1302 |
| fVar22 | (unique, 0x100002ba, 4) | ? | — | 1699 | 2242 | 543 |
| fVar22 | (unique, 0x100002be, 4) | ? | — | 1699 | 2243 | 544 |
| fVar22 | (register, 0x5080, 4) | ? | — | 193 | 1699 | 1506 |
| pCVar15 | (unique, 0x23700, 8) | ? | — | 1419 | 2205 | 786 |
| pCVar15 | (unique, 0x23700, 8) | ? | — | 1419 | 2204 | 785 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 1419 | 2213 | 794 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 355 | 1419 | 1064 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 1419 | 2256 | 837 |
| this | (register, 0x4000, 8) | ? | — | 363 | 2184 | 1821 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 1426 | 2197 | 771 |
| pCVar16 | (unique, 0x24100, 8) | ? | — | 1426 | 2194 | 768 |
| pCVar16 | (register, 0x40d0, 8) | ? | — | 1426 | 2235 | 809 |
| pCVar17 | (unique, 0x10000292, 8) | ? | — | 1433 | 2235 | 802 |
| pCVar17 | (unique, 0x1000029a, 8) | ? | — | 1433 | 2236 | 803 |
| pCVar17 | (register, 0x40d8, 8) | ? | — | 1433 | 2217 | 784 |
| iVar18 | (register, 0x4048, 4) | ? | — | 498 | 525 | 27 |
| iVar18 | (register, 0x40e0, 4) | ? | — | 265 | 395 | 130 |
| uVar11 | (unique, 0x100002c2, 4) | ? | — | 1938 | 2244 | 306 |
| uVar11 | (unique, 0x100002c6, 4) | ? | — | 1938 | 2245 | 307 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 286 | 2259 | 1973 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 208 | 2248 | 2040 |
| uVar12 | (unique, 0x100002ca, 4) | ? | — | 1951 | 2246 | 295 |
| uVar12 | (unique, 0x100002ce, 4) | ? | — | 1951 | 2247 | 296 |
| uVar12 | (register, 0x40b0, 4) | ? | — | 391 | 2258 | 1867 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 523 | 573 | 50 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 548 | 573 | 25 |
| uVar7 | (register, 0x4040, 4) | ? | — | 238 | 2249 | 2011 |
| pCVar8 | (unique, 0x22800, 8) | ? | — | 1310 | 2191 | 881 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1310 | 2205 | 895 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1310 | 2255 | 945 |
| unclippedRect | (register, 0x4008, 8) | ? | — | 2178 | 2181 | 3 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 372 | 2223 | 1851 |
| lVar10 | (unique, 0x10000282, 8) | ? | — | 1365 | 2233 | 868 |
| lVar10 | (unique, 0x1000028a, 8) | ? | — | 1365 | 2234 | 869 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 618 | 1365 | 747 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 286 | 2251 | 1965 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 310 | 1013 | 703 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 305 | 1013 | 708 |
| uVar4 | (unique, 0x7f400, 4) | ? | — | 317 | 709 | 392 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 577 | 2216 | 1639 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 361 | 2210 | 1849 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 750 | 2229 | 1479 |
| iVar6 | (register, 0x4040, 4) | ? | — | 496 | 531 | 35 |
| iVar6 | (register, 0x4040, 4) | ? | — | 210 | 416 | 206 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 629 | 630 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 395 | 396 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 416 | 417 | 1 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 743 | 2232 | 1489 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 323 | 354 | 31 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 634 | 2254 | 1620 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 722 | 2257 | 1535 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 655 | 1006 | 351 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 650 | 1006 | 356 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 743 | 1008 | 265 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 738 | 1008 | 270 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| unclippedRect | CRect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar19 | (register, 0x40e0, 8) | 0x5cd834 | INT_ADD@0x5cd844 |
| fVar20 | (register, 0x5000, 4) | 0x5cd614 | FLOAT_DIV@0x5cd80c, FLOAT_DIV@0x5cd678 |
| fVar21 | (register, 0x5020, 4) | 0x5cd610 | FLOAT_DIV@0x5cd7e4, FLOAT_DIV@0x5cd658 |
| fVar22 | (register, 0x5080, 4) | 0x5cd620 | FLOAT_DIV@0x5cd7c8, FLOAT_DIV@0x5cd638 |
| pCVar15 | (register, 0x40c0, 8) | 0x5cd770 | PTRSUB@0x5cd780, PTRSUB@0x5cd788, PTRSUB@0x5cd794 |
| pCVar16 | (register, 0x40d0, 8) | 0x5cd824 | COPY@0x5cd830, PTRADD@0x5cd860 |
| pCVar17 | (register, 0x40d8, 8) | 0x5cd834 | PTRSUB@0x5cd840, PTRADD@0x5cd850, PTRSUB@0x5cd850 |
| uVar11 | (register, 0x40a8, 4) | 0x5cd68c | CAST@0x5cd698, INT_AND@0x5cd698, INT_AND@0x5cd6b4, INT_ADD@0x5cd7ac, CAST@0x5cd7b0 |
| uVar12 | (register, 0x40b0, 4) | 0x5cd6b8 | CAST@0x5cd6d4, INT_AND@0x5cd754, INT_AND@0x5cd73c, INT_AND@0x5cd728, INT_AND@0x5cd714, ... |
| pCVar8 | (register, 0x4040, 8) | 0x5cd76c | PTRSUB@0x5cd76c |
| lVar10 | (register, 0x40a0, 8) | 0x5cd824 | INT_ADD@0x5cd85c, INT_SLESS@0x5cd864 |
| uVar3 | (unique, 0x3b200, 4) | 0x5cd6a8 | INT_MULT@0x5cd6b0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5cd760 | INT_ADD@0x5cd764 |
| uVar2 | (unique, 0x3b200, 4) | 0x5cd6e4 | INT_ADD@0x5cd6e8 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 179

## Decompiler AST

Nodes: 496 | Edges: 495

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cd5c0 | — |
| block_1 | BlockNode | B1 | 0x5cd60c | — |
| block_2 | BlockNode | B2 | 0x5cd610 | — |
| block_3 | BlockNode | B3 | 0x5cd610 | — |
| block_4 | BlockNode | B4 | 0x5cd614 | — |
| block_5 | BlockNode | B5 | 0x5cd61c | — |
| block_6 | BlockNode | B6 | 0x5cd620 | — |
| block_7 | BlockNode | B7 | 0x5cd7b8 | — |
| block_8 | BlockNode | B8 | 0x5cd7e4 | — |
| block_9 | BlockNode | B9 | 0x5cd824 | — |
| block_10 | BlockNode | B10 | 0x5cd834 | — |
| block_11 | BlockNode | B11 | 0x5cd858 | — |
| block_12 | BlockNode | B12 | 0x5cd624 | — |
| block_13 | BlockNode | B13 | 0x5cd658 | — |
| block_14 | BlockNode | B14 | 0x5cd68c | — |
| block_15 | BlockNode | B15 | 0x5cd698 | — |
| block_16 | BlockNode | B16 | 0x5cd6a8 | — |
| block_17 | BlockNode | B17 | 0x5cd6a8 | — |
| block_18 | BlockNode | B18 | 0x5cd6b8 | — |
| block_19 | BlockNode | B19 | 0x5cd70c | — |
| block_20 | BlockNode | B20 | 0x5cd6cc | — |
| block_21 | BlockNode | B21 | 0x5cd754 | — |
| block_22 | BlockNode | B22 | 0x5cd760 | — |
| block_23 | BlockNode | B23 | 0x5cd760 | — |
| block_24 | BlockNode | B24 | 0x5cd73c | — |
| block_25 | BlockNode | B25 | 0x5cd728 | — |
| block_26 | BlockNode | B26 | 0x5cd76c | — |
| block_27 | BlockNode | B27 | 0x5cd714 | — |
| block_28 | BlockNode | B28 | 0x5cd770 | — |
| block_29 | BlockNode | B29 | 0x5cd790 | — |
| block_30 | BlockNode | B30 | 0x5cd794 | — |
| block_31 | BlockNode | B31 | 0x5cd6d8 | — |
| block_32 | BlockNode | B32 | 0x5cd6e4 | — |
| block_33 | BlockNode | B33 | 0x5cd6e4 | — |
| block_34 | BlockNode | B34 | 0x5cd798 | — |
| block_35 | BlockNode | B35 | 0x5cd7a4 | — |
| block_36 | BlockNode | B36 | 0x5cd868 | — |
| stmt_0 | StmtNode | assignment | 0x5cd5e4 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5cd5ec | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5cd5ec | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cd5ec | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cd5ec | 4 |
| expr_9 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5cd5f8 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5cd5f8 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cd5f8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cd5f8 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cd5fc | 9 |
| expr_19 | ExprNode | (register, 0x50e0, 4) (const, 0x453b7000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x5cd604 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cd604 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cd604 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fa, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cd608 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (const, 0x453b8000, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cd60c | 14 |
| expr_29 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5cd60c | 15 |
| expr_31 | ExprNode | None (ram, 0x5cd610, 1), (unique, 0x177b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cd60c | 16 |
| expr_33 | ExprNode | (unique, 0x100002b2, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cd60c | 17 |
| expr_35 | ExprNode | (unique, 0x100002b6, 4) (register, 0x50a0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5cd610 | 18 |
| expr_37 | ExprNode | None (ram, 0x5cd614, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cd610 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x100002b2, 4), (unique, 0x100002b6, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cd610 | 20 |
| expr_41 | ExprNode | (unique, 0x100002aa, 4) (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cd610 | 21 |
| expr_43 | ExprNode | (unique, 0x100002ae, 4) (register, 0x50e0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cd614 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x100002aa, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cd61c | 23 |
| expr_47 | ExprNode | (unique, 0x4100, 1) (register, 0x5040, 4), (const, 0x453b8000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5cd61c | 24 |
| expr_49 | ExprNode | None (ram, 0x5cd620, 1), (unique, 0x4100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cd61c | 25 |
| expr_51 | ExprNode | (unique, 0x100002ba, 4) (register, 0x50e0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cd61c | 26 |
| expr_53 | ExprNode | (unique, 0x100002be, 4) (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cd620 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000080, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5cd620 | 28 |
| expr_57 | ExprNode | None (ram, 0x5cd7b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cd620 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (unique, 0x100002ba, 4), (unique, 0x100002be, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cd620 | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cd634 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x42480000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cd638 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42480000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cd63c | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42700000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cd640 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cd644 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 4) (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cd648 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cd654 | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002d2, 4), (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5cd654 | 38 |
| expr_77 | ExprNode | None (ram, 0x5cd868, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cd654 | 39 |
| expr_79 | ExprNode | (unique, 0x100002d2, 4) (register, 0x40a8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cd658 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cd65c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cd664 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cd678 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cd680 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cd688 | 45 |
| expr_91 | ExprNode | (register, 0x40e0, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cd688 | 46 |
| expr_93 | ExprNode | (unique, 0x100002c2, 4) (register, 0x40a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cd68c | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 4) (unique, 0x100002c2, 4), (unique, 0x100002c6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cd694 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002d6, 4), (register, 0x40e0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5cd694 | 49 |
| expr_99 | ExprNode | None (ram, 0x5cd7a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cd694 | 50 |
| expr_101 | ExprNode | (unique, 0x100002d6, 4) (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cd698 | 51 |
| expr_103 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002da, 4), (const, 0x1f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cd698 | 52 |
| expr_105 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cd698 | 53 |
| expr_107 | ExprNode | (unique, 0x2b900, 4) (register, 0x40a8, 4), (unique, 0x2b700, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cd698 | 54 |
| expr_109 | ExprNode | (unique, 0x100002da, 4) (register, 0x40a8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cd6a8 | 55 |
| expr_111 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002de, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5cd6a8 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cd6a8 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cd6a8 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cd6a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002de, 4) (unique, 0x2b900, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cd6b0 | 60 |
| expr_121 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cd6b4 | 61 |
| expr_123 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000085, 4), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cd6b4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000085, 4) (register, 0x40a8, 4), (const, 0xf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cd6b4 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ca, 4) (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | load | 0x5cd6b8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cd6b8 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 4) (unique, 0x100002ca, 4), (unique, 0x100002ce, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cd6b8 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cd6bc | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cd6bc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x100002e2, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cd6bc | 69 |
| expr_139 | ExprNode | (unique, 0x100002e2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cd6c0 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cd6c8 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x5cd6c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x5cd70c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5cd6d4 | 73 |
| expr_147 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cd6d4 | 74 |
| expr_149 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002e3, 4), (const, 0x1f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cd6d4 | 75 |
| expr_151 | ExprNode | (unique, 0x100002e3, 4) (register, 0x40b0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cd6d8 | 76 |
| expr_153 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cd6d8 | 77 |
| expr_155 | ExprNode | (unique, 0x2b900, 4) (register, 0x40b0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cd6e4 | 78 |
| expr_157 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002fb, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5cd6e4 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cd6e4 | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cd6e4 | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cd6e4 | 82 |
| expr_165 | ExprNode | (unique, 0x100002fb, 4) (unique, 0x2b900, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cd6e8 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cd6e8 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cd6e8 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | call | 0x5cd6f4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x327400, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | store | 0x5cd6f8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cd6f8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5cd6fc | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cd6fc | 90 |
| expr_181 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cd6fc | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x5cd6fc | 92 |
| expr_185 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5cd6fc | 93 |
| expr_187 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cd6fc | 94 |
| expr_189 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5cd700 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cd700 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x5cd704 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cd704 | 98 |
| expr_197 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cd704 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x5cd704 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cd704 | 101 |
| expr_203 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cd704 | 102 |
| expr_205 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x5cd708 | 103 |
| expr_207 | ExprNode | None (ram, 0x5cd798, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5cd70c | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5cd710 | 105 |
| expr_211 | ExprNode | None (ram, 0x5cd770, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cd714 | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cd718 | 107 |
| expr_215 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cd720 | 108 |
| expr_217 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5cd720 | 109 |
| expr_219 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cd720 | 110 |
| expr_221 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100000b2, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_222 | StmtNode | assignment | 0x5cd720 | 111 |
| expr_223 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002f3, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5cd724 | 112 |
| expr_225 | ExprNode | None (ram, 0x5cd770, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cd728 | 113 |
| expr_227 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cd72c | 114 |
| expr_229 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cd734 | 115 |
| expr_231 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cd734 | 116 |
| expr_233 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cd734 | 117 |
| expr_235 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100000ba, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_236 | StmtNode | assignment | 0x5cd734 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x5cd738 | 119 |
| expr_239 | ExprNode | None (ram, 0x5cd76c, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cd73c | 120 |
| expr_241 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cd740 | 121 |
| expr_243 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cd748 | 122 |
| expr_245 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cd74c | 123 |
| expr_247 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5cd74c | 124 |
| expr_249 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000c2, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_250 | StmtNode | assignment | 0x5cd74c | 125 |
| expr_251 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cd74c | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x5cd750 | 127 |
| expr_255 | ExprNode | None (ram, 0x5cd770, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cd754 | 128 |
| expr_257 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cd754 | 129 |
| expr_259 | ExprNode | (unique, 0x2b900, 4) (register, 0x40b0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cd760 | 130 |
| expr_261 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002e7, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x5cd760 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cd760 | 132 |
| expr_265 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cd760 | 133 |
| expr_267 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cd760 | 134 |
| expr_269 | ExprNode | (unique, 0x100002e7, 4) (unique, 0x2b900, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cd764 | 135 |
| expr_271 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cd768 | 136 |
| expr_273 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cd768 | 137 |
| expr_275 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cd768 | 138 |
| expr_277 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000aa, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x5cd76c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cd76c | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cd770 | 141 |
| expr_283 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_284 | StmtNode | call | 0x5cd774 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32fea0, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | store | 0x5cd778 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5cd778 | 144 |
| expr_289 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x5cd77c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5cd77c | 146 |
| expr_293 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cd77c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5cd780 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5cd780 | 149 |
| expr_299 | ExprNode | (unique, 0x100001d2, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cd780 | 150 |
| expr_301 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | store | 0x5cd784 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cd784 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | load | 0x5cd788 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cd788 | 154 |
| expr_309 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cd788 | 155 |
| expr_311 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cd78c | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x5cd78c | 157 |
| expr_315 | ExprNode | None (ram, 0x5cd794, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | store | 0x5cd790 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cd790 | 159 |
| expr_319 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cd790 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | store | 0x5cd794 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024a, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5cd794 | 162 |
| expr_325 | ExprNode | (unique, 0x100001f2, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cd794 | 163 |
| expr_327 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5cd79c | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5cd7a0 | 165 |
| expr_331 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002ff, 4), (register, 0x40e0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x5cd7a0 | 166 |
| expr_333 | ExprNode | None (ram, 0x5cd6b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5cd7a0 | 167 |
| expr_335 | ExprNode | (unique, 0x100002ce, 4) (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5cd7a0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002ff, 4) (register, 0x40b0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cd7ac | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cd7b0 | 170 |
| expr_341 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000303, 4), (register, 0x4040, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5cd7b0 | 171 |
| expr_343 | ExprNode | None (ram, 0x5cd68c, 1), (unique, 0x2400, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5cd7b0 | 172 |
| expr_345 | ExprNode | (unique, 0x100002c6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5cd7b0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000303, 4) (register, 0x40a8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5cd7c4 | 174 |
| expr_349 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x43480000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5cd7c8 | 175 |
| expr_351 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43480000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5cd7cc | 176 |
| expr_353 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x41700000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5cd7d0 | 177 |
| expr_355 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41700000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5cd7d4 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (register, 0x50a0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5cd7d8 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5cd7e0 | 180 |
| expr_361 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5cd7e0 | 181 |
| expr_363 | ExprNode | None (ram, 0x5cd868, 1), (unique, 0x2800, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5cd7e4 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43480000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5cd7e8 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41700000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5cd7ec | 184 |
| expr_369 | ExprNode | (register, 0x40b0, 4) (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5cd7f0 | 185 |
| expr_371 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5cd7f8 | 186 |
| expr_373 | ExprNode | (register, 0x4050, 8) (register, 0x40b0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5cd7fc | 187 |
| expr_375 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5cd800 | 188 |
| expr_377 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5cd800 | 189 |
| expr_379 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x1e, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5cd800 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (unique, 0x6df00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5cd80c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5cd810 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5cd814 | 193 |
| expr_387 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5cd818 | 194 |
| expr_389 | ExprNode | (register, 0x40c0, 8) (register, 0x40b8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5cd81c | 195 |
| expr_391 | ExprNode | (register, 0x40c8, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5cd820 | 196 |
| expr_393 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xd16720, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5cd820 | 197 |
| expr_395 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_396 | StmtNode | assignment | 0x5cd820 | 198 |
| expr_397 | ExprNode | (unique, 0x10000282, 8) (register, 0x40a0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5cd824 | 199 |
| expr_399 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000282, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5cd824 | 200 |
| expr_401 | ExprNode | (register, 0x40d0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5cd830 | 201 |
| expr_403 | ExprNode | (unique, 0x2800, 1) (register, 0x40b0, 4), (register, 0x40b8, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x5cd830 | 202 |
| expr_405 | ExprNode | None (ram, 0x5cd858, 1), (unique, 0x2800, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5cd830 | 203 |
| expr_407 | ExprNode | (unique, 0x10000292, 8) (register, 0x40d0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5cd830 | 204 |
| expr_409 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40c8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5cd834 | 205 |
| expr_411 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000292, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5cd834 | 206 |
| expr_413 | ExprNode | (register, 0x40e0, 8) (unique, 0x100002a2, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | call | 0x5cd838 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x327400, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | store | 0x5cd83c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5cd83c | 209 |
| expr_419 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | load | 0x5cd840 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5cd840 | 211 |
| expr_423 | ExprNode | (unique, 0x10000202, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5cd840 | 212 |
| expr_425 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5cd844 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | store | 0x5cd84c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5cd84c | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | store | 0x5cd850 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5cd850 | 217 |
| expr_435 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5cd850 | 218 |
| expr_437 | ExprNode | (unique, 0x10000212, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5cd850 | 219 |
| expr_439 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5cd854 | 220 |
| expr_441 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x5cd854 | 221 |
| expr_443 | ExprNode | None (ram, 0x5cd834, 1), (unique, 0x2400, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5cd854 | 222 |
| expr_445 | ExprNode | (unique, 0x1000029a, 8) (register, 0x40d8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5cd85c | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5cd860 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5cd864 | 225 |
| expr_451 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x5cd864 | 226 |
| expr_453 | ExprNode | None (ram, 0x5cd824, 1), (unique, 0x2400, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x5cd864 | 227 |
| expr_455 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x23700, 8) | — | — |
| stmt_456 | StmtNode | return | 0x5cd884 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cd5e4 | (register, 0x50a0, 4) = copy((const, 0xc53b8000, 4)) | (register, 0x50a0, 4) | (const, 0xc53b8000, 4) | inferred |
| 1 | 0x5cd5ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x5cd5ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x5cd5ec | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5cd5ec | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 5 | 0x5cd5f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 6 | 0x5cd5f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x5cd5f8 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5cd5f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 9 | 0x5cd5fc | (register, 0x50e0, 4) = copy((const, 0x453b7000, 4)) | (register, 0x50e0, 4) | (const, 0x453b7000, 4) | inferred |
| 10 | 0x5cd604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5cd604 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x5cd604 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fa, 8), (const, 0x1, 8) | inferred |
| 13 | 0x5cd608 | (register, 0x100, 1) = float_lessequal((const, 0x453b8000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x453b8000, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x5cd60c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc53b8000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc53b8000, 4) | inferred |
| 15 | 0x5cd60c | if ((unique, 0x177b00, 1)) goto (ram, 0x5cd610, 1) |  | (ram, 0x5cd610, 1), (unique, 0x177b00, 1) | inferred |
| 16 | 0x5cd60c | (unique, 0x100002b2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002b2, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x5cd60c | (unique, 0x100002b6, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100002b6, 4) | (register, 0x50a0, 4) | inferred |
| 18 | 0x5cd610 | if ((register, 0x100, 1)) goto (ram, 0x5cd614, 1) |  | (ram, 0x5cd614, 1), (register, 0x100, 1) | inferred |
| 19 | 0x5cd610 | (register, 0x5020, 4) = phi((unique, 0x100002b2, 4), (unique, 0x100002b6, 4)) | (register, 0x5020, 4) | (unique, 0x100002b2, 4), (unique, 0x100002b6, 4) | inferred |
| 20 | 0x5cd610 | (unique, 0x100002aa, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002aa, 4) | (register, 0x5060, 4) | inferred |
| 21 | 0x5cd610 | (unique, 0x100002ae, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100002ae, 4) | (register, 0x50e0, 4) | inferred |
| 22 | 0x5cd614 | (register, 0x5000, 4) = phi((unique, 0x100002aa, 4), (unique, 0x100002ae, 4)) | (register, 0x5000, 4) | (unique, 0x100002aa, 4), (unique, 0x100002ae, 4) | inferred |
| 23 | 0x5cd61c | (unique, 0x4100, 1) = float_lessequal((register, 0x5040, 4), (const, 0x453b8000, 4)) | (unique, 0x4100, 1) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 24 | 0x5cd61c | if ((unique, 0x4100, 1)) goto (ram, 0x5cd620, 1) |  | (ram, 0x5cd620, 1), (unique, 0x4100, 1) | inferred |
| 25 | 0x5cd61c | (unique, 0x100002ba, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100002ba, 4) | (register, 0x50e0, 4) | inferred |
| 26 | 0x5cd61c | (unique, 0x100002be, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002be, 4) | (register, 0x5040, 4) | inferred |
| 27 | 0x5cd620 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000080, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000080, 1), (const, 0x0, 1) | inferred |
| 28 | 0x5cd620 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cd7b8, 1) |  | (ram, 0x5cd7b8, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x5cd620 | (register, 0x5080, 4) = phi((unique, 0x100002ba, 4), (unique, 0x100002be, 4)) | (register, 0x5080, 4) | (unique, 0x100002ba, 4), (unique, 0x100002be, 4) | inferred |
| 30 | 0x5cd620 | (unique, 0x10000080, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000080, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x5cd634 | (register, 0x50a0, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 32 | 0x5cd638 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 33 | 0x5cd63c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x42700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42700000, 4) | inferred |
| 34 | 0x5cd640 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 35 | 0x5cd644 | (register, 0x40a8, 4) = trunc((register, 0x50a0, 4)) | (register, 0x40a8, 4) | (register, 0x50a0, 4) | inferred |
| 36 | 0x5cd648 | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 37 | 0x5cd654 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100002d2, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (unique, 0x100002d2, 4), (register, 0x4040, 4) | inferred |
| 38 | 0x5cd654 | if ((unique, 0x2800, 1)) goto (ram, 0x5cd868, 1) |  | (ram, 0x5cd868, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x5cd654 | (unique, 0x100002d2, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100002d2, 4) | (register, 0x40a8, 4) | inferred |
| 40 | 0x5cd658 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 41 | 0x5cd65c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 42 | 0x5cd664 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x5cd678 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 44 | 0x5cd680 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 45 | 0x5cd688 | (register, 0x40e0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40e0, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x5cd688 | (unique, 0x100002c2, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100002c2, 4) | (register, 0x40a8, 4) | inferred |
| 47 | 0x5cd68c | (register, 0x40a8, 4) = phi((unique, 0x100002c2, 4), (unique, 0x100002c6, 4)) | (register, 0x40a8, 4) | (unique, 0x100002c2, 4), (unique, 0x100002c6, 4) | inferred |
| 48 | 0x5cd694 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100002d6, 4), (register, 0x40e0, 4)) | (unique, 0x2800, 1) | (unique, 0x100002d6, 4), (register, 0x40e0, 4) | inferred |
| 49 | 0x5cd694 | if ((unique, 0x2800, 1)) goto (ram, 0x5cd7a4, 1) |  | (ram, 0x5cd7a4, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x5cd694 | (unique, 0x100002d6, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002d6, 4) | (register, 0x4040, 4) | inferred |
| 51 | 0x5cd698 | (unique, 0x8100, 4) = int_sright((unique, 0x100002da, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002da, 4), (const, 0x1f, 4) | inferred |
| 52 | 0x5cd698 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 53 | 0x5cd698 | (unique, 0x2b900, 4) = int_and((register, 0x40a8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40a8, 4), (unique, 0x2b700, 4) | inferred |
| 54 | 0x5cd698 | (unique, 0x100002da, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100002da, 4) | (register, 0x40a8, 4) | inferred |
| 55 | 0x5cd6a8 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002de, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002de, 4) | inferred |
| 56 | 0x5cd6a8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 57 | 0x5cd6a8 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 58 | 0x5cd6a8 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 59 | 0x5cd6a8 | (unique, 0x100002de, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002de, 4) | (unique, 0x2b900, 4) | inferred |
| 60 | 0x5cd6b0 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 61 | 0x5cd6b4 | (unique, 0x7f400, 4) = int_left((unique, 0x10000085, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000085, 4), (const, 0x4, 4) | inferred |
| 62 | 0x5cd6b4 | (unique, 0x10000085, 4) = int_and((register, 0x40a8, 4), (const, 0xf, 4)) | (unique, 0x10000085, 4) | (register, 0x40a8, 4), (const, 0xf, 4) | inferred |
| 63 | 0x5cd6b4 | (unique, 0x100002ca, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002ca, 4) | (register, 0x4040, 4) | inferred |
| 64 | 0x5cd6b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x5cd6b8 | (register, 0x40b0, 4) = phi((unique, 0x100002ca, 4), (unique, 0x100002ce, 4)) | (register, 0x40b0, 4) | (unique, 0x100002ca, 4), (unique, 0x100002ce, 4) | inferred |
| 66 | 0x5cd6b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 67 | 0x5cd6bc | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 68 | 0x5cd6bc | (register, 0x4040, 4) = int_zext((unique, 0x100002e2, 1)) | (register, 0x4040, 4) | (unique, 0x100002e2, 1) | inferred |
| 69 | 0x5cd6bc | (unique, 0x100002e2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002e2, 1) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x5cd6c0 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 71 | 0x5cd6c8 | (unique, 0x1d00, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 72 | 0x5cd6c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5cd70c, 1) |  | (ram, 0x5cd70c, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x5cd6d4 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 74 | 0x5cd6d4 | (unique, 0x8100, 4) = int_sright((unique, 0x100002e3, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002e3, 4), (const, 0x1f, 4) | inferred |
| 75 | 0x5cd6d4 | (unique, 0x100002e3, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100002e3, 4) | (register, 0x40b0, 4) | inferred |
| 76 | 0x5cd6d8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 77 | 0x5cd6d8 | (unique, 0x2b900, 4) = int_and((register, 0x40b0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40b0, 4), (unique, 0x2b700, 4) | inferred |
| 78 | 0x5cd6e4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002fb, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002fb, 4) | inferred |
| 79 | 0x5cd6e4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 80 | 0x5cd6e4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 81 | 0x5cd6e4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 82 | 0x5cd6e4 | (unique, 0x100002fb, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002fb, 4) | (unique, 0x2b900, 4) | inferred |
| 83 | 0x5cd6e8 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 84 | 0x5cd6e8 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x5cd6e8 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 86 | 0x5cd6f4 | (register, 0x4000, 8) = (ram, 0x327400, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327400, 8), (const, 0x10, 8) | inferred |
| 87 | 0x5cd6f8 | *((unique, 0x10000262, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (register, 0x4000, 8) | exact |
| 88 | 0x5cd6f8 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5cd6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 90 | 0x5cd6fc | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 91 | 0x5cd6fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 92 | 0x5cd6fc | (unique, 0x1000019a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5cd6fc | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5cd6fc | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5cd700 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 96 | 0x5cd700 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 97 | 0x5cd704 | *((unique, 0x1000027a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x4000, 8) | exact |
| 98 | 0x5cd704 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 99 | 0x5cd704 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 100 | 0x5cd704 | (unique, 0x100001a2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5cd704 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5cd704 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5cd708 | branch((ram, 0x5cd798, 1)) |  | (ram, 0x5cd798, 1) | inferred |
| 104 | 0x5cd70c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x5cd710 | branch((ram, 0x5cd770, 1)) |  | (ram, 0x5cd770, 1) | inferred |
| 106 | 0x5cd714 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 107 | 0x5cd718 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 108 | 0x5cd720 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 109 | 0x5cd720 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 110 | 0x5cd720 | (unique, 0x100002f3, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100000b2, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 111 | 0x5cd720 | (register, 0x40c0, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 4)) | (register, 0x40c0, 8) | (unique, 0x100002f3, 8), (const, 0x0, 4) | inferred |
| 112 | 0x5cd724 | branch((ram, 0x5cd770, 1)) |  | (ram, 0x5cd770, 1) | inferred |
| 113 | 0x5cd728 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 114 | 0x5cd72c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 115 | 0x5cd734 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 116 | 0x5cd734 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 117 | 0x5cd734 | (unique, 0x100002eb, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100000ba, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 118 | 0x5cd734 | (register, 0x4040, 8) = cast((unique, 0x100002eb, 8)) | (register, 0x4040, 8) | (unique, 0x100002eb, 8) | inferred |
| 119 | 0x5cd738 | branch((ram, 0x5cd76c, 1)) |  | (ram, 0x5cd76c, 1) | inferred |
| 120 | 0x5cd73c | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 121 | 0x5cd740 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 122 | 0x5cd748 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 123 | 0x5cd74c | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 124 | 0x5cd74c | (unique, 0x1000017a, 8) = ptradd((unique, 0x100000c2, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000c2, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 125 | 0x5cd74c | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5cd74c | (unique, 0x23700, 8) = ptradd((unique, 0x10000182, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 127 | 0x5cd750 | branch((ram, 0x5cd770, 1)) |  | (ram, 0x5cd770, 1) | inferred |
| 128 | 0x5cd754 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 129 | 0x5cd754 | (unique, 0x2b900, 4) = int_and((register, 0x40b0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40b0, 4), (unique, 0x2b700, 4) | inferred |
| 130 | 0x5cd760 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002e7, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002e7, 4) | inferred |
| 131 | 0x5cd760 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 132 | 0x5cd760 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 133 | 0x5cd760 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 134 | 0x5cd760 | (unique, 0x100002e7, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002e7, 4) | (unique, 0x2b900, 4) | inferred |
| 135 | 0x5cd764 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 136 | 0x5cd768 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 137 | 0x5cd768 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 138 | 0x5cd768 | (unique, 0x22800, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x100000aa, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 139 | 0x5cd76c | (register, 0x4040, 8) = phi((unique, 0x22800, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 140 | 0x5cd76c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 141 | 0x5cd770 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 142 | 0x5cd774 | (register, 0x4000, 8) = (ram, 0x32fea0, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32fea0, 8), (const, 0x18, 8) | inferred |
| 143 | 0x5cd778 | *((unique, 0x100001ba, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (register, 0x4000, 8) | exact |
| 144 | 0x5cd778 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5cd77c | *((unique, 0x100001c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8) | exact |
| 146 | 0x5cd77c | (unique, 0x100001c2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5cd77c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 148 | 0x5cd780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 149 | 0x5cd780 | (unique, 0x100001d2, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5cd780 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5cd784 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 152 | 0x5cd784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 153 | 0x5cd788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 154 | 0x5cd788 | (unique, 0x100001e2, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5cd788 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5cd78c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5cd78c | if ((unique, 0x31600, 1)) goto (ram, 0x5cd794, 1) |  | (ram, 0x5cd794, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x5cd790 | *((unique, 0x100001ea, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (register, 0x4000, 8) | exact |
| 159 | 0x5cd790 | (unique, 0x100001ea, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5cd790 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 161 | 0x5cd794 | *((unique, 0x1000024a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (register, 0x4000, 8) | exact |
| 162 | 0x5cd794 | (unique, 0x100001f2, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5cd794 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5cd79c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 165 | 0x5cd7a0 | (unique, 0x2400, 1) = int_sless((unique, 0x100002ff, 4), (register, 0x40e0, 4)) | (unique, 0x2400, 1) | (unique, 0x100002ff, 4), (register, 0x40e0, 4) | inferred |
| 166 | 0x5cd7a0 | if ((unique, 0x2400, 1)) goto (ram, 0x5cd6b8, 1) |  | (ram, 0x5cd6b8, 1), (unique, 0x2400, 1) | inferred |
| 167 | 0x5cd7a0 | (unique, 0x100002ce, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002ce, 4) | (unique, 0x22f00, 4) | inferred |
| 168 | 0x5cd7a0 | (unique, 0x100002ff, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100002ff, 4) | (register, 0x40b0, 4) | inferred |
| 169 | 0x5cd7ac | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 170 | 0x5cd7b0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000303, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x10000303, 4), (register, 0x4040, 4) | inferred |
| 171 | 0x5cd7b0 | if ((unique, 0x2400, 1)) goto (ram, 0x5cd68c, 1) |  | (ram, 0x5cd68c, 1), (unique, 0x2400, 1) | inferred |
| 172 | 0x5cd7b0 | (unique, 0x100002c6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002c6, 4) | (unique, 0x22f00, 4) | inferred |
| 173 | 0x5cd7b0 | (unique, 0x10000303, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000303, 4) | (register, 0x40a8, 4) | inferred |
| 174 | 0x5cd7c4 | (register, 0x50a0, 4) = float_div((register, 0x5080, 4), (const, 0x43480000, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x43480000, 4) | inferred |
| 175 | 0x5cd7c8 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x43480000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43480000, 4) | inferred |
| 176 | 0x5cd7cc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x41700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x41700000, 4) | inferred |
| 177 | 0x5cd7d0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 178 | 0x5cd7d4 | (register, 0x4040, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4040, 4) | (register, 0x50a0, 4) | inferred |
| 179 | 0x5cd7d8 | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 180 | 0x5cd7e0 | (unique, 0x2800, 1) = int_slessequal((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 181 | 0x5cd7e0 | if ((unique, 0x2800, 1)) goto (ram, 0x5cd868, 1) |  | (ram, 0x5cd868, 1), (unique, 0x2800, 1) | inferred |
| 182 | 0x5cd7e4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 183 | 0x5cd7e8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x41700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41700000, 4) | inferred |
| 184 | 0x5cd7ec | (register, 0x40b0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40b0, 4) | (register, 0x5020, 4) | inferred |
| 185 | 0x5cd7f0 | (register, 0x40a8, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 186 | 0x5cd7f8 | (register, 0x4050, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x4050, 8) | (register, 0x40b0, 4) | inferred |
| 187 | 0x5cd7fc | (register, 0x40a0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 188 | 0x5cd800 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 189 | 0x5cd800 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 190 | 0x5cd800 | (register, 0x4040, 8) = (register, 0x4050, 8) + (unique, 0x6df00, 8) | (register, 0x4040, 8) | (register, 0x4050, 8), (unique, 0x6df00, 8) | exact |
| 191 | 0x5cd80c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 192 | 0x5cd810 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 193 | 0x5cd814 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 194 | 0x5cd818 | (register, 0x40c0, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x40c0, 8) | (register, 0x40b8, 4) | inferred |
| 195 | 0x5cd81c | (register, 0x40c8, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 196 | 0x5cd820 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 197 | 0x5cd820 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 198 | 0x5cd820 | (unique, 0x10000282, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000282, 8) | (register, 0x40a0, 8) | inferred |
| 199 | 0x5cd824 | (register, 0x40a0, 8) = phi((unique, 0x10000282, 8), (unique, 0x1000028a, 8)) | (register, 0x40a0, 8) | (unique, 0x10000282, 8), (unique, 0x1000028a, 8) | inferred |
| 200 | 0x5cd824 | (register, 0x40d0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 201 | 0x5cd830 | (unique, 0x2800, 1) = int_slessequal((register, 0x40b0, 4), (register, 0x40b8, 4)) | (unique, 0x2800, 1) | (register, 0x40b0, 4), (register, 0x40b8, 4) | inferred |
| 202 | 0x5cd830 | if ((unique, 0x2800, 1)) goto (ram, 0x5cd858, 1) |  | (ram, 0x5cd858, 1), (unique, 0x2800, 1) | inferred |
| 203 | 0x5cd830 | (unique, 0x10000292, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000292, 8) | (register, 0x40d0, 8) | inferred |
| 204 | 0x5cd830 | (unique, 0x100002a2, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100002a2, 8) | (register, 0x40c8, 8) | inferred |
| 205 | 0x5cd834 | (register, 0x40d8, 8) = phi((unique, 0x10000292, 8), (unique, 0x1000029a, 8)) | (register, 0x40d8, 8) | (unique, 0x10000292, 8), (unique, 0x1000029a, 8) | inferred |
| 206 | 0x5cd834 | (register, 0x40e0, 8) = phi((unique, 0x100002a2, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x100002a2, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x5cd838 | (register, 0x4000, 8) = (ram, 0x327400, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327400, 8), (const, 0x10, 8) | inferred |
| 208 | 0x5cd83c | *((unique, 0x100001fa, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x4000, 8) | exact |
| 209 | 0x5cd83c | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5cd840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 211 | 0x5cd840 | (unique, 0x10000202, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5cd840 | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5cd844 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 214 | 0x5cd84c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 215 | 0x5cd84c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 216 | 0x5cd850 | *((unique, 0x1000025a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x4000, 8) | exact |
| 217 | 0x5cd850 | (register, 0x40d8, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 218 | 0x5cd850 | (unique, 0x10000212, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5cd850 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5cd854 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 221 | 0x5cd854 | if ((unique, 0x2400, 1)) goto (ram, 0x5cd834, 1) |  | (ram, 0x5cd834, 1), (unique, 0x2400, 1) | inferred |
| 222 | 0x5cd854 | (unique, 0x1000029a, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000029a, 8) | (register, 0x40d8, 8) | inferred |
| 223 | 0x5cd85c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 224 | 0x5cd860 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 225 | 0x5cd864 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (register, 0x40a0, 8), (register, 0x40a8, 8) | inferred |
| 226 | 0x5cd864 | if ((unique, 0x2400, 1)) goto (ram, 0x5cd824, 1) |  | (ram, 0x5cd824, 1), (unique, 0x2400, 1) | inferred |
| 227 | 0x5cd864 | (unique, 0x1000028a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028a, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x5cd884 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd5c0\n0x5cd60c"]
    BB1["Block 1\n0x5cd60c\n0x5cd60c"]
    BB2["Block 2\n0x5cd610\n0x5cd610"]
    BB3["Block 3\n0x5cd610\n0x5cd610"]
    BB4["Block 4\n0x5cd614\n0x5cd61c"]
    BB5["Block 5\n0x5cd61c\n0x5cd61c"]
    BB6["Block 6\n0x5cd620\n0x5cd620"]
    BB7["Block 7\n0x5cd7b8\n0x5cd7e0"]
    BB8["Block 8\n0x5cd7e4\n0x5cd820"]
    BB9["Block 9\n0x5cd824\n0x5cd830"]
    BB10["Block 10\n0x5cd834\n0x5cd854"]
    BB11["Block 11\n0x5cd858\n0x5cd864"]
    BB12["Block 12\n0x5cd624\n0x5cd654"]
    BB13["Block 13\n0x5cd658\n0x5cd688"]
    BB14["Block 14\n0x5cd68c\n0x5cd694"]
    BB15["Block 15\n0x5cd698\n0x5cd6a8"]
    BB16["Block 16\n0x5cd6a8\n0x5cd6a8"]
    BB17["Block 17\n0x5cd6a8\n0x5cd6b4"]
    BB18["Block 18\n0x5cd6b8\n0x5cd6c8"]
    BB19["Block 19\n0x5cd70c\n0x5cd710"]
    BB20["Block 20\n0x5cd6cc\n0x5cd6d4"]
    BB21["Block 21\n0x5cd754\n0x5cd760"]
    BB22["Block 22\n0x5cd760\n0x5cd760"]
    BB23["Block 23\n0x5cd760\n0x5cd768"]
    BB24["Block 24\n0x5cd73c\n0x5cd750"]
    BB25["Block 25\n0x5cd728\n0x5cd738"]
    BB26["Block 26\n0x5cd76c\n0x5cd76c"]
    BB27["Block 27\n0x5cd714\n0x5cd724"]
    BB28["Block 28\n0x5cd770\n0x5cd78c"]
    BB29["Block 29\n0x5cd790\n0x5cd790"]
    BB30["Block 30\n0x5cd794\n0x5cd794"]
    BB31["Block 31\n0x5cd6d8\n0x5cd6e4"]
    BB32["Block 32\n0x5cd6e4\n0x5cd6e4"]
    BB33["Block 33\n0x5cd6e4\n0x5cd708"]
    BB34["Block 34\n0x5cd798\n0x5cd7a0"]
    BB35["Block 35\n0x5cd7a4\n0x5cd7b0"]
    BB36["Block 36\n0x5cd868\n0x5cd884"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB36
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB36
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"switch case"| BB31
    BB20 -->|"switch case"| BB27
    BB20 -->|"switch case"| BB25
    BB20 -->|"switch case"| BB24
    BB20 -->|"switch case"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB18
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cd5c0 | 0x5cd60c | 0 | 2 |
| 1 | 0x5cd60c | 0x5cd60c | 1 | 1 |
| 2 | 0x5cd610 | 0x5cd610 | 2 | 2 |
| 3 | 0x5cd610 | 0x5cd610 | 1 | 1 |
| 4 | 0x5cd614 | 0x5cd61c | 2 | 2 |
| 5 | 0x5cd61c | 0x5cd61c | 1 | 1 |
| 6 | 0x5cd620 | 0x5cd620 | 2 | 2 |
| 7 | 0x5cd7b8 | 0x5cd7e0 | 1 | 2 |
| 8 | 0x5cd7e4 | 0x5cd820 | 1 | 1 |
| 9 | 0x5cd824 | 0x5cd830 | 2 | 2 |
| 10 | 0x5cd834 | 0x5cd854 | 2 | 2 |
| 11 | 0x5cd858 | 0x5cd864 | 2 | 2 |
| 12 | 0x5cd624 | 0x5cd654 | 1 | 2 |
| 13 | 0x5cd658 | 0x5cd688 | 1 | 1 |
| 14 | 0x5cd68c | 0x5cd694 | 2 | 2 |
| 15 | 0x5cd698 | 0x5cd6a8 | 1 | 2 |
| 16 | 0x5cd6a8 | 0x5cd6a8 | 1 | 1 |
| 17 | 0x5cd6a8 | 0x5cd6b4 | 2 | 1 |
| 18 | 0x5cd6b8 | 0x5cd6c8 | 2 | 2 |
| 19 | 0x5cd70c | 0x5cd710 | 1 | 1 |
| 20 | 0x5cd6cc | 0x5cd6d4 | 1 | 5 |
| 21 | 0x5cd754 | 0x5cd760 | 1 | 2 |
| 22 | 0x5cd760 | 0x5cd760 | 1 | 1 |
| 23 | 0x5cd760 | 0x5cd768 | 2 | 1 |
| 24 | 0x5cd73c | 0x5cd750 | 1 | 1 |
| 25 | 0x5cd728 | 0x5cd738 | 1 | 1 |
| 26 | 0x5cd76c | 0x5cd76c | 2 | 1 |
| 27 | 0x5cd714 | 0x5cd724 | 1 | 1 |
| 28 | 0x5cd770 | 0x5cd78c | 4 | 2 |
| 29 | 0x5cd790 | 0x5cd790 | 1 | 1 |
| 30 | 0x5cd794 | 0x5cd794 | 2 | 1 |
| 31 | 0x5cd6d8 | 0x5cd6e4 | 1 | 2 |
| 32 | 0x5cd6e4 | 0x5cd6e4 | 1 | 1 |
| 33 | 0x5cd6e4 | 0x5cd708 | 2 | 1 |
| 34 | 0x5cd798 | 0x5cd7a0 | 2 | 2 |
| 35 | 0x5cd7a4 | 0x5cd7b0 | 2 | 2 |
| 36 | 0x5cd868 | 0x5cd884 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd5c0\n0x5cd623"]
    BB1["Block 1\n0x5cd624\n0x5cd657"]
    BB2["Block 2\n0x5cd658\n0x5cd68b"]
    BB3["Block 3\n0x5cd68c\n0x5cd697"]
    BB4["Block 4\n0x5cd698\n0x5cd6b7"]
    BB5["Block 5\n0x5cd6b8\n0x5cd6cb"]
    BB6["Block 6\n0x5cd6cc\n0x5cd6d3"]
    BB7["Block 7\n0x5cd6d4\n0x5cd6d7"]
    BB8["Block 8\n0x5cd6d8\n0x5cd70b"]
    BB9["Block 9\n0x5cd70c\n0x5cd713"]
    BB10["Block 10\n0x5cd714\n0x5cd727"]
    BB11["Block 11\n0x5cd728\n0x5cd73b"]
    BB12["Block 12\n0x5cd73c\n0x5cd753"]
    BB13["Block 13\n0x5cd754\n0x5cd76b"]
    BB14["Block 14\n0x5cd76c\n0x5cd76f"]
    BB15["Block 15\n0x5cd770\n0x5cd78f"]
    BB16["Block 16\n0x5cd790\n0x5cd793"]
    BB17["Block 17\n0x5cd794\n0x5cd797"]
    BB18["Block 18\n0x5cd798\n0x5cd7a3"]
    BB19["Block 19\n0x5cd7a4\n0x5cd7b3"]
    BB20["Block 20\n0x5cd7b4\n0x5cd7b7"]
    BB21["Block 21\n0x5cd7b8\n0x5cd7e3"]
    BB22["Block 22\n0x5cd7e4\n0x5cd823"]
    BB23["Block 23\n0x5cd824\n0x5cd833"]
    BB24["Block 24\n0x5cd834\n0x5cd857"]
    BB25["Block 25\n0x5cd858\n0x5cd867"]
    BB26["Block 26\n0x5cd868\n0x5cd887"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB10
    BB7 -->|"COMPUTED JUMP"| BB11
    BB7 -->|"COMPUTED JUMP"| BB12
    BB7 -->|"COMPUTED JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB5
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB3
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cd5c0 | 0x5cd623 | 25 |
| 1 | 0x5cd624 | 0x5cd657 | 13 |
| 2 | 0x5cd658 | 0x5cd68b | 13 |
| 3 | 0x5cd68c | 0x5cd697 | 3 |
| 4 | 0x5cd698 | 0x5cd6b7 | 8 |
| 5 | 0x5cd6b8 | 0x5cd6cb | 5 |
| 6 | 0x5cd6cc | 0x5cd6d3 | 2 |
| 7 | 0x5cd6d4 | 0x5cd6d7 | 1 |
| 8 | 0x5cd6d8 | 0x5cd70b | 13 |
| 9 | 0x5cd70c | 0x5cd713 | 2 |
| 10 | 0x5cd714 | 0x5cd727 | 5 |
| 11 | 0x5cd728 | 0x5cd73b | 5 |
| 12 | 0x5cd73c | 0x5cd753 | 6 |
| 13 | 0x5cd754 | 0x5cd76b | 6 |
| 14 | 0x5cd76c | 0x5cd76f | 1 |
| 15 | 0x5cd770 | 0x5cd78f | 8 |
| 16 | 0x5cd790 | 0x5cd793 | 1 |
| 17 | 0x5cd794 | 0x5cd797 | 1 |
| 18 | 0x5cd798 | 0x5cd7a3 | 3 |
| 19 | 0x5cd7a4 | 0x5cd7b3 | 4 |
| 20 | 0x5cd7b4 | 0x5cd7b7 | 1 |
| 21 | 0x5cd7b8 | 0x5cd7e3 | 11 |
| 22 | 0x5cd7e4 | 0x5cd823 | 16 |
| 23 | 0x5cd824 | 0x5cd833 | 4 |
| 24 | 0x5cd834 | 0x5cd857 | 9 |
| 25 | 0x5cd858 | 0x5cd867 | 4 |
| 26 | 0x5cd868 | 0x5cd887 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 12 | 13 |
| 14 | 15 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 24 |
| 20 | 25 |
| 20 | 27 |
| 28 | 29 |
| 28 | 30 |
| 20 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 20 | — | 5 | 0..4 | 31, 27, 25, 24, 21 | out_edges=5 |
| jump_table_candidate | 20 | 0x5cd6d4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | unclippedRect | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327400, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x1000024a, 8) |
| call_arg | callee: (ram, 0x327400, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    operator_new_callee["operator_new"]
    Add -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    Add -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    Add -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPtrNodeSingleLink` | `0x327400` | `0x5cd6f4` | No | Yes | operator_new |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x5cd774` | No | Yes | operator_new |
| `operator_new` | `CPtrNodeSingleLink` | `0x327400` | `0x5cd838` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878368` | — | — | INDIRECTION | No | Yes |
| `0x8cee88` | — | — | DATA | No | Yes |
| `0x924ec8` | — | — | DATA | No | Yes |
| `0x92fe30` | — | — | DATA | No | Yes |
| `0x92fef8` | — | — | DATA | No | Yes |
| `0x924f90` | — | — | DATA | No | Yes |
| `0x92ffe0` | — | — | DATA | No | Yes |
| `0x930230` | — | — | DATA | No | Yes |
| `0x9302f8` | — | — | DATA | No | Yes |
| `0x9303c8` | — | — | DATA | No | Yes |
| `0x930498` | — | — | DATA | No | Yes |
| `0x930f28` | — | — | DATA | No | Yes |
| `0x931bc0` | — | — | DATA | No | Yes |
| `0x931ca8` | — | — | DATA | No | Yes |
| `0x931d90` | — | — | DATA | No | Yes |
| `0x931e58` | — | — | DATA | No | Yes |
| `0x931f48` | — | — | DATA | No | Yes |
| `0x933110` | — | — | DATA | No | Yes |
| `0x93bb68` | — | — | DATA | No | Yes |
| `0x93be58` | — | — | DATA | No | Yes |
| `0x93c088` | — | — | DATA | No | Yes |
| `0x93c2b8` | — | — | DATA | No | Yes |
| `0x93c4e0` | — | — | DATA | No | Yes |
| `0x93c730` | — | — | DATA | No | Yes |
| `0x93c980` | — | — | DATA | No | Yes |
| `0x93cbd0` | — | — | DATA | No | Yes |
| `0x93ce20` | — | — | DATA | No | Yes |
| `0x93d070` | — | — | DATA | No | Yes |
| `0x93d298` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
