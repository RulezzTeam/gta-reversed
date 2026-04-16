# Function: `MoveColModelMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6790` |
| **Signature** | `bool MoveColModelMemory(CColModel * colModel, bool bQuit)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x5d6790` .. `0x5d698f` |

## Function Metadata

**Comment:**

Game.cpp:2168
DWARF DIE: 9ddd36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6790
 * Signature: bool MoveColModelMemory(CColModel * colModel, bool bQuit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MoveMemory @ 0x321aa0 | CMemoryMgr
 * CALLEE: GetLinkPtr @ 0x31cb30 | CCollisionData
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColBox * | CColBox
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CLink<CCollisionData_*> * | CLink<CCollisionData_*>
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CColLine * | CColLine
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* Game.cpp:2168
   DWARF DIE: 9ddd36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool MoveColModelMemory(CColModel *colModel,bool bQuit)

{
  CColSphere *pCVar1;
  CColLine *pCVar2;
  CColBox *pCVar3;
  CollisionVector *pCVar4;
  CColTriangle *pCVar5;
  CCollisionData *this;
  CLink<CCollisionData_*> *pCVar6;
  CColTrianglePlane *pCVar7;
  byte bVar8;
  int iVar9;
  CCollisionData *pMem;
  
                    /* Unresolved local var: CCollisionData * pColData@[???] */
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  pMem = colModel->m_pColData;
  if (pMem == (CCollisionData *)0x0) {
    return false;
  }
  if (((byte)colModel->field_0x29 >> 1 & 1) == 0) {
                    /* Begin: inline bool MoveMem(void * * ppMem)
                       Unresolved local var: void * pNewMem@[???] */
    if (pMem->m_pSphereArray != (CColSphere *)0x0) {
      gNumMemMoved = gNumMemMoved + 1;
      pCVar1 = CMemoryMgr::MoveMemory(pMem->m_pSphereArray);
      if ((pCVar1 != pMem->m_pSphereArray) && (pMem->m_pSphereArray = pCVar1, bQuit)) {
        return true;
      }
    }
                    /* Begin: inline bool MoveMem(void * * ppMem)
                       Unresolved local var: void * pNewMem@[???] */
    if ((pMem->field_9).m_pLineArray != (CColLine *)0x0) {
      gNumMemMoved = gNumMemMoved + 1;
      pCVar2 = CMemoryMgr::MoveMemory((pMem->field_9).m_pLineArray);
      if ((pCVar2 != (pMem->field_9).m_pLineArray) && ((pMem->field_9).m_pLineArray = pCVar2, bQuit)
         ) {
        return true;
      }
    }
                    /* Begin: inline bool MoveMem(void * * ppMem)
                       Unresolved local var: void * pNewMem@[???] */
    if (pMem->m_pBoxArray != (CColBox *)0x0) {
      gNumMemMoved = gNumMemMoved + 1;
      pCVar3 = CMemoryMgr::MoveMemory(pMem->m_pBoxArray);
      if ((pCVar3 != pMem->m_pBoxArray) && (pMem->m_pBoxArray = pCVar3, bQuit)) {
        return true;
      }
    }
                    /* Begin: inline bool MoveMem(void * * ppMem)
                       Unresolved local var: void * pNewMem@[???] */
    if (pMem->m_pTriCompressedVectorArray != (CollisionVector *)0x0) {
      gNumMemMoved = gNumMemMoved + 1;
      pCVar4 = CMemoryMgr::MoveMemory(pMem->m_pTriCompressedVectorArray);
      if ((pCVar4 != pMem->m_pTriCompressedVectorArray) &&
         (pMem->m_pTriCompressedVectorArray = pCVar4, bQuit)) {
        return true;
      }
    }
                    /* Begin: inline bool MoveMem(void * * ppMem)
                       Unresolved local var: void * pNewMem@[???] */
    if (pMem->m_pTriangleArray != (CColTriangle *)0x0) {
      gNumMemMoved = gNumMemMoved + 1;
      pCVar5 = CMemoryMgr::MoveMemory(pMem->m_pTriangleArray);
      if (pCVar5 != pMem->m_pTriangleArray) {
        pMem->m_pTriangleArray = pCVar5;
        goto joined_r0x005d6938;
      }
    }
  }
  else {
                    /* Begin: lexical_block_6
                       Unresolved local var: CCollisionData * pNewColData@[???] */
    this = CMemoryMgr::MoveMemory(pMem);
    if (pMem != this) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: int32 offset@[???] */
      colModel->m_pColData = this;
      iVar9 = (int)this - (int)pMem;
      if (this->m_pSphereArray != (CColSphere *)0x0) {
        this->m_pSphereArray =
             (CColSphere *)
             ((long)&(this->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x + (long)iVar9);
      }
      if (this->m_pBoxArray != (CColBox *)0x0) {
        this->m_pBoxArray =
             (CColBox *)
             ((long)&(this->m_pBoxArray->super_CBox).m_vecMin.super_RwV3d.x + (long)iVar9);
      }
      if ((this->field_9).m_pLineArray != (CColLine *)0x0) {
        (this->field_9).m_pLineArray =
             (CColLine *)
             ((long)&(((this->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + (long)iVar9);
      }
      if (this->m_pTriCompressedVectorArray != (CollisionVector *)0x0) {
        this->m_pTriCompressedVectorArray =
             (CollisionVector *)
             ((long)&(this->m_pTriCompressedVectorArray->super_RwV3d).x + (long)iVar9);
      }
      if (this->m_pTriangleArray != (CColTriangle *)0x0) {
        this->m_pTriangleArray =
             (CColTriangle *)((long)&this->m_pTriangleArray->m_nIndex1 + (long)iVar9);
      }
      pMem = this;
      if (this->m_pTrianglePlaneArray != (CColTrianglePlane *)0x0) {
                    /* Begin: lexical_block_6_0_0
                       Unresolved local var: CLink<CCollisionData_*> * pLink@[???] */
        pCVar6 = CCollisionData::GetLinkPtr(this);
        pCVar6->item = this;
      }
joined_r0x005d6938:
      if (bQuit) {
        return true;
      }
    }
  }
                    /* Begin: inline bool MoveMem(void * * ppMem)
                       Unresolved local var: void * pNewMem@[???] */
  if (pMem->m_pTrianglePlaneArray != (CColTrianglePlane *)0x0) {
    gNumMemMoved = gNumMemMoved + 1;
    pCVar7 = CMemoryMgr::MoveMemory(pMem->m_pTrianglePlaneArray);
    if (pCVar7 != pMem->m_pTrianglePlaneArray) {
      bVar8 = 1;
      pMem->m_pTrianglePlaneArray = pCVar7;
      goto LAB_005d697c;
    }
  }
  bVar8 = 0;
LAB_005d697c:
  return (bool)(bVar8 & bQuit);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d67a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5d67a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d67ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5d67ac` | **CBRANCH** | `` | `(ram, 0x5d68ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d67b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5d67b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d67b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5d67b4` | **CBRANCH** | `` | `(ram, 0x5d68b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d67b4` | **INT_RIGHT** | `(unique, 0x100000b8, 1)` | `(unique, 0x100002f2, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x5d67b4` | **INT_AND** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000b8, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x5d67b4` | **CAST** | `(unique, 0x100002f2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x5d67b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5d67b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d67bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5d67bc` | **CBRANCH** | `` | `(ram, 0x5d67e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5d67c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2470, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x5d67d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x5d67d0` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(unique, 0x22f00, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d67d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5d67d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d67d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5d67dc` | **CBRANCH** | `` | `(ram, 0x5d67e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d67e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x5d67e0` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d67e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d67e4` | **CBRANCH** | `` | `(ram, 0x5d693c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5d67e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 27 | `0x5d67e8` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5d67e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d67e8` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d67ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x5d67ec` | **CBRANCH** | `` | `(ram, 0x5d6818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d67f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2470, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x5d6800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x5d6800` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(unique, 0x22f00, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d6804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 36 | `0x5d6804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d6804` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d6808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 39 | `0x5d680c` | **CBRANCH** | `` | `(ram, 0x5d6818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5d6810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x5d6810` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d6810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d6810` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d6814` | **CBRANCH** | `` | `(ram, 0x5d693c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5d6818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5d6818` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d6818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d681c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x5d681c` | **CBRANCH** | `` | `(ram, 0x5d6848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5d6828` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2470, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x5d6830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x5d6830` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(unique, 0x22f00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d6834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5d6834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d6838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 56 | `0x5d683c` | **CBRANCH** | `` | `(ram, 0x5d6848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5d6840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 58 | `0x5d6840` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d6840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5d6844` | **CBRANCH** | `` | `(ram, 0x5d693c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5d6848` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x5d6848` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5d6848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d684c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x5d684c` | **CBRANCH** | `` | `(ram, 0x5d6878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5d6858` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2470, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x5d6860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x5d6860` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(unique, 0x22f00, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d6864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5d6864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d6868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 72 | `0x5d686c` | **CBRANCH** | `` | `(ram, 0x5d6878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5d6870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 74 | `0x5d6870` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d6870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5d6874` | **CBRANCH** | `` | `(ram, 0x5d693c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5d6878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x5d6878` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5d6878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5d687c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x5d687c` | **CBRANCH** | `` | `(ram, 0x5d6944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5d6888` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2470, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x5d6890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x5d6890` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(unique, 0x22f00, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d6894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x5d6894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5d6898` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 88 | `0x5d689c` | **CBRANCH** | `` | `(ram, 0x5d6944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5d68a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x5d68a0` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d68a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d68a4` | **COPY** | `(unique, 0x100002da, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 93 | `0x5d68b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 94 | `0x5d68b8` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d68c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 96 | `0x5d68c4` | **CBRANCH** | `` | `(ram, 0x5d6944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5d68c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 98 | `0x5d68c8` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d68c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5d68cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x5d68cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5d68d0` | **INT_SUB** | `(register, 0x4040, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000c7, 4)` | Integer subtraction |
| 103 | `0x5d68d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x5d68d4` | **CBRANCH** | `` | `(ram, 0x5d68e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5d68d4` | **SUBPIECE** | `(unique, 0x100000bf, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x5d68d4` | **SUBPIECE** | `(unique, 0x100000c7, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x5d68d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x5d68d8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5d68d8` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5d68d8` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5d68d8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5d68d8` | **INT_ADD** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (unique, 0xb700, 8)` | Integer addition |
| 113 | `0x5d68d8` | **CAST** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 114 | `0x5d68d8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 115 | `0x5d68dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 116 | `0x5d68dc` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d68dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5d68e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x5d68e0` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5d68e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5d68e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x5d68e4` | **CBRANCH** | `` | `(ram, 0x5d68f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5d68e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x5d68e8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5d68e8` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5d68e8` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5d68e8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5d68e8` | **INT_ADD** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (unique, 0xb700, 8)` | Integer addition |
| 129 | `0x5d68e8` | **CAST** | `(unique, 0x10000303, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 130 | `0x5d68e8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 131 | `0x5d68ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 132 | `0x5d68ec` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d68ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5d68f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 135 | `0x5d68f0` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5d68f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5d68f0` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x5d68f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x5d68f4` | **CBRANCH** | `` | `(ram, 0x5d6900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5d68f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x5d68f8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5d68f8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5d68f8` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5d68f8` | **INT_ADD** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (unique, 0xb700, 8)` | Integer addition |
| 145 | `0x5d68f8` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 146 | `0x5d68f8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 147 | `0x5d68fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 148 | `0x5d68fc` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d68fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5d68fc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x5d6900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x5d6900` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5d6900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5d6904` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x5d6904` | **CBRANCH** | `` | `(ram, 0x5d6910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5d6908` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x5d6908` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5d6908` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5d6908` | **INT_ADD** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (unique, 0xb700, 8)` | Integer addition |
| 160 | `0x5d6908` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 161 | `0x5d6908` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 162 | `0x5d690c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 163 | `0x5d690c` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d690c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5d6910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x5d6910` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5d6910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5d6914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x5d6914` | **CBRANCH** | `` | `(ram, 0x5d6920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5d6918` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x5d6918` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5d6918` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (unique, 0xb700, 8)` | Integer addition |
| 173 | `0x5d6918` | **CAST** | `(unique, 0x10000343, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 174 | `0x5d6918` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 175 | `0x5d691c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 176 | `0x5d691c` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5d691c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5d6920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x5d6920` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5d6920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5d6924` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x5d6924` | **CBRANCH** | `` | `(ram, 0x5d6934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5d6924` | **COPY** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 184 | `0x5d692c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cb30, 8), (register, 0x4000, 8)` | Direct function call |
| 185 | `0x5d692c` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5d6930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 187 | `0x5d6930` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5d6930` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5d6938` | **CBRANCH** | `` | `(ram, 0x5d6944, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5d6938` | **MULTIEQUAL** | `(unique, 0x1000023a, 8)` | `(unique, 0x100002da, 8), (unique, 0x100002e2, 8), (unique, 0x100002e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5d6938` | **MULTIEQUAL** | `(unique, 0x10000242, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5d6944` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x5d6944` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5d6944` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5d6944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5d6948` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x5d6948` | **CBRANCH** | `` | `(ram, 0x5d6978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5d6954` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2470, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x5d695c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x5d695c` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(unique, 0x22f00, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d6960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x5d6960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5d6964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 204 | `0x5d6968` | **CBRANCH** | `` | `(ram, 0x5d6978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5d696c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 206 | `0x5d6970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 207 | `0x5d6970` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d6970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5d6974` | **BRANCH** | `` | `(ram, 0x5d697c, 1)` | Unconditional jump to target address |
| 210 | `0x5d6978` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5d6978` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x5d697c` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5d697c` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (register, 0x4008, 1)` | Bitwise AND |
| 214 | `0x5d697c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5d6980` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |
| 216 | `0x5d698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 217 | `0x5d698c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000036b, 1)` | Direct copy/assignment of a value |
| 218 | `0x5d698c` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |
| 219 | `0x5d698c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 220 | `0x5d698c` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |
| 221 | `0x5d698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 222 | `0x5d698c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 223 | `0x5d698c` | **COPY** | `(ram, 0xcc2470, 4)` | `(unique, 0x10000242, 4)` | Direct copy/assignment of a value |
| 224 | `0x5d698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 225 | `0x5d698c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 226 | `0x5d698c` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |
| 227 | `0x5d698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 228 | `0x5d698c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 229 | `0x5d698c` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |
| 230 | `0x5d698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 231 | `0x5d698c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 232 | `0x5d698c` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |
| 233 | `0x5d698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 234 | `0x5d698c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 235 | `0x5d698c` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |
| 236 | `0x5d698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 237 | `0x5d698c` | **CAST** | `(unique, 0x1000036b, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 171 | 185 | 14 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 133 | 147 | 14 |
| this | (register, 0x4000, 8) | ? | — | 294 | 1178 | 884 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 209 | 223 | 14 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 248 | 263 | 15 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 395 | 1123 | 728 |
| iVar9 | (register, 0x4040, 4) | ? | — | 310 | 377 | 67 |
| bVar8 | (register, 0x4040, 1) | ? | — | 1059 | 1063 | 4 |
| bVar8 | (register, 0x4040, 1) | ? | — | 1063 | 1065 | 2 |
| bVar8 | (register, 0x4040, 1) | ? | — | 1063 | 1064 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 95 | 109 | 14 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 71 | 14 |
| colModel | (register, 0x4000, 8) | ? | — | 1084 | 1101 | 17 |
| bQuit | (register, 0x4008, 1) | ? | — | 76 | 1059 | 983 |
| pMem | (unique, 0x1000023a, 8) | ? | — | 848 | 1127 | 279 |
| pMem | (unique, 0x100002da, 8) | ? | — | 1127 | 1177 | 50 |
| pMem | (unique, 0x100002e2, 8) | ? | — | 1127 | 1178 | 51 |
| pMem | (register, 0x40a0, 8) | ? | — | 848 | 1126 | 278 |
| pMem | (register, 0x40a0, 8) | ? | — | 27 | 1177 | 1150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colModel | CColModel * | 1 |
| bQuit | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar8 | (register, 0x4040, 1) | 0x5d697c | INT_AND@0x5d697c |
| pMem | (unique, 0x1000023a, 8) | 0x5d6938 | MULTIEQUAL@0x5d6944 |
| pMem | (register, 0x40a0, 8) | 0x5d6944 | PTRSUB@0x5d6944, PTRSUB@0x5d6960, PTRSUB@0x5d6970 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 94

## Decompiler AST

Nodes: 519 | Edges: 518

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6790 | — |
| block_1 | BlockNode | B1 | 0x5d68ac | — |
| block_2 | BlockNode | B2 | 0x5d67b0 | — |
| block_3 | BlockNode | B3 | 0x5d68b4 | — |
| block_4 | BlockNode | B4 | 0x5d68c8 | — |
| block_5 | BlockNode | B5 | 0x5d68d8 | — |
| block_6 | BlockNode | B6 | 0x5d68e0 | — |
| block_7 | BlockNode | B7 | 0x5d68e8 | — |
| block_8 | BlockNode | B8 | 0x5d68f0 | — |
| block_9 | BlockNode | B9 | 0x5d68f8 | — |
| block_10 | BlockNode | B10 | 0x5d6900 | — |
| block_11 | BlockNode | B11 | 0x5d6908 | — |
| block_12 | BlockNode | B12 | 0x5d6910 | — |
| block_13 | BlockNode | B13 | 0x5d6918 | — |
| block_14 | BlockNode | B14 | 0x5d6920 | — |
| block_15 | BlockNode | B15 | 0x5d6928 | — |
| block_16 | BlockNode | B16 | 0x5d67b8 | — |
| block_17 | BlockNode | B17 | 0x5d67c0 | — |
| block_18 | BlockNode | B18 | 0x5d67e0 | — |
| block_19 | BlockNode | B19 | 0x5d693c | — |
| block_20 | BlockNode | B20 | 0x5d67e8 | — |
| block_21 | BlockNode | B21 | 0x5d67f0 | — |
| block_22 | BlockNode | B22 | 0x5d6810 | — |
| block_23 | BlockNode | B23 | 0x5d693c | — |
| block_24 | BlockNode | B24 | 0x5d6818 | — |
| block_25 | BlockNode | B25 | 0x5d6820 | — |
| block_26 | BlockNode | B26 | 0x5d6840 | — |
| block_27 | BlockNode | B27 | 0x5d693c | — |
| block_28 | BlockNode | B28 | 0x5d6848 | — |
| block_29 | BlockNode | B29 | 0x5d6850 | — |
| block_30 | BlockNode | B30 | 0x5d6870 | — |
| block_31 | BlockNode | B31 | 0x5d693c | — |
| block_32 | BlockNode | B32 | 0x5d6878 | — |
| block_33 | BlockNode | B33 | 0x5d6880 | — |
| block_34 | BlockNode | B34 | 0x5d68a0 | — |
| block_35 | BlockNode | B35 | 0x5d6938 | — |
| block_36 | BlockNode | B36 | 0x5d693c | — |
| block_37 | BlockNode | B37 | 0x5d6944 | — |
| block_38 | BlockNode | B38 | 0x5d694c | — |
| block_39 | BlockNode | B39 | 0x5d696c | — |
| block_40 | BlockNode | B40 | 0x5d6978 | — |
| block_41 | BlockNode | B41 | 0x5d697c | — |
| stmt_0 | StmtNode | load | 0x5d67a4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d67a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d67ac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5d67ac | 3 |
| expr_7 | ExprNode | None (ram, 0x5d68ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5d67b0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d67b0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d67b4 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b9, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5d67b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d68b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d67b4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x100002f2, 1), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d67b4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100000b8, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d67b4 | 10 |
| expr_21 | ExprNode | (unique, 0x100002f2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5d67b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d67b8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d67bc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5d67bc | 14 |
| expr_29 | ExprNode | None (ram, 0x5d67e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d67c8 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2470, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5d67d0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d67d0 | 17 |
| expr_35 | ExprNode | (ram, 0xcc2470, 4) (unique, 0x22f00, 4), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5d67d4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d67d4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d67d8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5d67dc | 21 |
| expr_43 | ExprNode | None (ram, 0x5d67e8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | store | 0x5d67e0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d67e0 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d67e0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5d67e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x5d693c, 1), (register, 0x4008, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5d67e8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d67e8 | 27 |
| expr_55 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d67e8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d67e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000353, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d67ec | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5d67ec | 31 |
| expr_63 | ExprNode | None (ram, 0x5d6818, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d67f8 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2470, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5d6800 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d6800 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2470, 4) (unique, 0x22f00, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | load | 0x5d6804 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d6804 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d6804 | 37 |
| expr_75 | ExprNode | (unique, 0x1000035b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d6808 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5d680c | 39 |
| expr_79 | ExprNode | None (ram, 0x5d6818, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | store | 0x5d6810 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d6810 | 41 |
| expr_83 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d6810 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d6810 | 43 |
| expr_87 | ExprNode | (unique, 0x10000363, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5d6814 | 44 |
| expr_89 | ExprNode | None (ram, 0x5d693c, 1), (register, 0x4008, 1) | — | — |
| stmt_90 | StmtNode | load | 0x5d6818 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d6818 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d6818 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d681c | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5d681c | 49 |
| expr_99 | ExprNode | None (ram, 0x5d6848, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d6828 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2470, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | call | 0x5d6830 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d6830 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2470, 4) (unique, 0x22f00, 4), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5d6834 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d6834 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d6838 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x5d683c | 56 |
| expr_113 | ExprNode | None (ram, 0x5d6848, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | store | 0x5d6840 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d6840 | 58 |
| expr_117 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d6840 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x5d6844 | 60 |
| expr_121 | ExprNode | None (ram, 0x5d693c, 1), (register, 0x4008, 1) | — | — |
| stmt_122 | StmtNode | load | 0x5d6848 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d6848 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d6848 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d684c | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5d684c | 65 |
| expr_131 | ExprNode | None (ram, 0x5d6878, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d6858 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2470, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | call | 0x5d6860 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d6860 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2470, 4) (unique, 0x22f00, 4), (const, 0xab, 4) | — | — |
| stmt_138 | StmtNode | load | 0x5d6864 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d6864 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d6868 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x5d686c | 72 |
| expr_145 | ExprNode | None (ram, 0x5d6878, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | store | 0x5d6870 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d6870 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0xb9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d6870 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x5d6874 | 76 |
| expr_153 | ExprNode | None (ram, 0x5d693c, 1), (register, 0x4008, 1) | — | — |
| stmt_154 | StmtNode | load | 0x5d6878 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d6878 | 78 |
| expr_157 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d6878 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d687c | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5d687c | 81 |
| expr_163 | ExprNode | None (ram, 0x5d6944, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d6888 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2470, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | call | 0x5d6890 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d6890 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2470, 4) (unique, 0x22f00, 4), (const, 0xd1, 4) | — | — |
| stmt_170 | StmtNode | load | 0x5d6894 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d6894 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d6898 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x5d689c | 88 |
| expr_177 | ExprNode | None (ram, 0x5d6944, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | store | 0x5d68a0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d68a0 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0xdf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d68a0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d68a4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002da, 8) (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x5d68b8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x40a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d68b8 | 94 |
| expr_189 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x126, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d68c0 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x5d68c4 | 96 |
| expr_193 | ExprNode | None (ram, 0x5d6944, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | store | 0x5d68c8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d68c8 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x133, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d68c8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5d68cc | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d68cc | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d68d0 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (unique, 0x100000bf, 4), (unique, 0x100000c7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d68d4 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x5d68d4 | 104 |
| expr_209 | ExprNode | None (ram, 0x5d68e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d68d4 | 105 |
| expr_211 | ExprNode | (unique, 0x100000bf, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d68d4 | 106 |
| expr_213 | ExprNode | (unique, 0x100000c7, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d68d8 | 107 |
| expr_215 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d68d8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d68d8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d68d8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d68d8 | 111 |
| expr_223 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d68d8 | 112 |
| expr_225 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (unique, 0xb700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d68d8 | 113 |
| expr_227 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d68d8 | 114 |
| expr_229 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002fb, 8) | — | — |
| stmt_230 | StmtNode | store | 0x5d68dc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d68dc | 116 |
| expr_233 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x144, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d68dc | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5d68e0 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d68e0 | 119 |
| expr_239 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d68e0 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d68e4 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x5d68e4 | 122 |
| expr_245 | ExprNode | None (ram, 0x5d68f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d68e8 | 123 |
| expr_247 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d68e8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d68e8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d68e8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d68e8 | 127 |
| expr_255 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d68e8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (unique, 0xb700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d68e8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d68e8 | 130 |
| expr_261 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_262 | StmtNode | store | 0x5d68ec | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d68ec | 132 |
| expr_265 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x154, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d68ec | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | load | 0x5d68f0 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d68f0 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d68f0 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d68f0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000313, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d68f4 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x5d68f4 | 139 |
| expr_279 | ExprNode | None (ram, 0x5d6900, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d68f8 | 140 |
| expr_281 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d68f8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d68f8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d68f8 | 143 |
| expr_287 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d68f8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (unique, 0xb700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d68f8 | 145 |
| expr_291 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d68f8 | 146 |
| expr_293 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000323, 8) | — | — |
| stmt_294 | StmtNode | store | 0x5d68fc | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x22800, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d68fc | 148 |
| expr_297 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x164, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d68fc | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d68fc | 150 |
| expr_301 | ExprNode | (unique, 0x1000032b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | load | 0x5d6900 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d6900 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d6900 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d6904 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x5d6904 | 155 |
| expr_311 | ExprNode | None (ram, 0x5d6910, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d6908 | 156 |
| expr_313 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d6908 | 157 |
| expr_315 | ExprNode | (unique, 0x100001da, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d6908 | 158 |
| expr_317 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d6908 | 159 |
| expr_319 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (unique, 0xb700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d6908 | 160 |
| expr_321 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000276, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d6908 | 161 |
| expr_323 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_324 | StmtNode | store | 0x5d690c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d690c | 163 |
| expr_327 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x174, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d690c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | load | 0x5d6910 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d6910 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d6910 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d6914 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x5d6914 | 169 |
| expr_339 | ExprNode | None (ram, 0x5d6920, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d6918 | 170 |
| expr_341 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d6918 | 171 |
| expr_343 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d6918 | 172 |
| expr_345 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (unique, 0xb700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d6918 | 173 |
| expr_347 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d6918 | 174 |
| expr_349 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000034b, 8) | — | — |
| stmt_350 | StmtNode | store | 0x5d691c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d691c | 176 |
| expr_353 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x184, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d691c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | load | 0x5d6920 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d6920 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d6920 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d6924 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x5d6924 | 182 |
| expr_365 | ExprNode | None (ram, 0x5d6934, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d6924 | 183 |
| expr_367 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | call | 0x5d692c | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x31cb30, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d692c | 185 |
| expr_371 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x18b, 4) | — | — |
| stmt_372 | StmtNode | store | 0x5d6930 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d6930 | 187 |
| expr_375 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x18d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d6930 | 188 |
| expr_377 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x5d6938 | 189 |
| expr_379 | ExprNode | None (ram, 0x5d6944, 1), (register, 0x4008, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d6938 | 190 |
| expr_381 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100002da, 8), (unique, 0x100002e2, 8), (un... | — | — |
| stmt_382 | StmtNode | assignment | 0x5d6938 | 191 |
| expr_383 | ExprNode | (unique, 0x10000242, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc247... | — | — |
| stmt_384 | StmtNode | load | 0x5d6944 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d6944 | 193 |
| expr_387 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_388 | StmtNode | assignment | 0x5d6944 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)... | — | — |
| stmt_390 | StmtNode | assignment | 0x5d6944 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d6948 | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x5d6948 | 197 |
| expr_395 | ExprNode | None (ram, 0x5d6978, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d6954 | 198 |
| expr_397 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2470, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | call | 0x5d695c | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d695c | 200 |
| expr_401 | ExprNode | (ram, 0xcc2470, 4) (unique, 0x22f00, 4), (const, 0xf8, 4) | — | — |
| stmt_402 | StmtNode | load | 0x5d6960 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d6960 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d6964 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x5d6968 | 204 |
| expr_409 | ExprNode | None (ram, 0x5d6978, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d696c | 205 |
| expr_411 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_412 | StmtNode | store | 0x5d6970 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d6970 | 207 |
| expr_415 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x107, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d6970 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x5d6974 | 209 |
| expr_419 | ExprNode | None (ram, 0x5d697c, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d6978 | 210 |
| expr_421 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d6978 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d697c | 212 |
| expr_425 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d697c | 213 |
| expr_427 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (register, 0x4008, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d697c | 214 |
| expr_429 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d6980 | 215 |
| expr_431 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4) | — | — |
| stmt_432 | StmtNode | return | 0x5d698c | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d698c | 217 |
| expr_435 | ExprNode | (register, 0x4000, 1) (unique, 0x1000036b, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d698c | 218 |
| expr_437 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d698c | 219 |
| expr_439 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d698c | 220 |
| expr_441 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4) | — | — |
| stmt_442 | StmtNode | return | 0x5d698c | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d698c | 222 |
| expr_445 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d698c | 223 |
| expr_447 | ExprNode | (ram, 0xcc2470, 4) (unique, 0x10000242, 4) | — | — |
| stmt_448 | StmtNode | return | 0x5d698c | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d698c | 225 |
| expr_451 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d698c | 226 |
| expr_453 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4) | — | — |
| stmt_454 | StmtNode | return | 0x5d698c | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d698c | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d67a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5d67a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x5d67ac | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d67ac | if ((unique, 0x31600, 1)) goto (ram, 0x5d68ac, 1) |  | (ram, 0x5d68ac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5d67b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5d67b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 6 | 0x5d67b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b9, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5d67b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d68b4, 1) |  | (ram, 0x5d68b4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5d67b4 | (unique, 0x100000b8, 1) = int_right((unique, 0x100002f2, 1), (const, 0x1, 4)) | (unique, 0x100000b8, 1) | (unique, 0x100002f2, 1), (const, 0x1, 4) | inferred |
| 9 | 0x5d67b4 | (unique, 0x100000b9, 1) = int_and((unique, 0x100000b8, 1), (const, 0x1, 1)) | (unique, 0x100000b9, 1) | (unique, 0x100000b8, 1), (const, 0x1, 1) | inferred |
| 10 | 0x5d67b4 | (unique, 0x100002f2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002f2, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x5d67b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5d67b8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5d67bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d67bc | if ((unique, 0x31600, 1)) goto (ram, 0x5d67e8, 1) |  | (ram, 0x5d67e8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x5d67c8 | (unique, 0x22f00, 4) = (ram, 0xcc2470, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2470, 4), (const, 0x1, 4) | exact |
| 16 | 0x5d67d0 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5d67d0 | (ram, 0xcc2470, 4) = indirect((unique, 0x22f00, 4), (const, 0x39, 4)) | (ram, 0xcc2470, 4) | (unique, 0x22f00, 4), (const, 0x39, 4) | inferred |
| 18 | 0x5d67d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5d67d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5d67d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x5d67dc | if ((register, 0x108, 1)) goto (ram, 0x5d67e8, 1) |  | (ram, 0x5d67e8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5d67e0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 23 | 0x5d67e0 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x47, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x47, 4) | inferred |
| 24 | 0x5d67e0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5d67e4 | if ((register, 0x4008, 1)) goto (ram, 0x5d693c, 1) |  | (ram, 0x5d693c, 1), (register, 0x4008, 1) | inferred |
| 26 | 0x5d67e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 27 | 0x5d67e8 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 28 | 0x5d67e8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 29 | 0x5d67e8 | (unique, 0x10000353, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000353, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 30 | 0x5d67ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5d67ec | if ((unique, 0x31600, 1)) goto (ram, 0x5d6818, 1) |  | (ram, 0x5d6818, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x5d67f8 | (unique, 0x22f00, 4) = (ram, 0xcc2470, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2470, 4), (const, 0x1, 4) | exact |
| 33 | 0x5d6800 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5d6800 | (ram, 0xcc2470, 4) = indirect((unique, 0x22f00, 4), (const, 0x5f, 4)) | (ram, 0xcc2470, 4) | (unique, 0x22f00, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x5d6804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 36 | 0x5d6804 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 37 | 0x5d6804 | (unique, 0x1000035b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000035b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 38 | 0x5d6808 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x5d680c | if ((register, 0x108, 1)) goto (ram, 0x5d6818, 1) |  | (ram, 0x5d6818, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5d6810 | *((unique, 0x10000363, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (register, 0x4000, 8) | exact |
| 41 | 0x5d6810 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x6d, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x6d, 4) | inferred |
| 42 | 0x5d6810 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 43 | 0x5d6810 | (unique, 0x10000363, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000363, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 44 | 0x5d6814 | if ((register, 0x4008, 1)) goto (ram, 0x5d693c, 1) |  | (ram, 0x5d693c, 1), (register, 0x4008, 1) | inferred |
| 45 | 0x5d6818 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5d6818 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 47 | 0x5d6818 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 48 | 0x5d681c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5d681c | if ((unique, 0x31600, 1)) goto (ram, 0x5d6848, 1) |  | (ram, 0x5d6848, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x5d6828 | (unique, 0x22f00, 4) = (ram, 0xcc2470, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2470, 4), (const, 0x1, 4) | exact |
| 51 | 0x5d6830 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x5d6830 | (ram, 0xcc2470, 4) = indirect((unique, 0x22f00, 4), (const, 0x85, 4)) | (ram, 0xcc2470, 4) | (unique, 0x22f00, 4), (const, 0x85, 4) | inferred |
| 53 | 0x5d6834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5d6834 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 55 | 0x5d6838 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x5d683c | if ((register, 0x108, 1)) goto (ram, 0x5d6848, 1) |  | (ram, 0x5d6848, 1), (register, 0x108, 1) | inferred |
| 57 | 0x5d6840 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 58 | 0x5d6840 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x93, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x93, 4) | inferred |
| 59 | 0x5d6840 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 60 | 0x5d6844 | if ((register, 0x4008, 1)) goto (ram, 0x5d693c, 1) |  | (ram, 0x5d693c, 1), (register, 0x4008, 1) | inferred |
| 61 | 0x5d6848 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x5d6848 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 63 | 0x5d6848 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 64 | 0x5d684c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5d684c | if ((unique, 0x31600, 1)) goto (ram, 0x5d6878, 1) |  | (ram, 0x5d6878, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x5d6858 | (unique, 0x22f00, 4) = (ram, 0xcc2470, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2470, 4), (const, 0x1, 4) | exact |
| 67 | 0x5d6860 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x5d6860 | (ram, 0xcc2470, 4) = indirect((unique, 0x22f00, 4), (const, 0xab, 4)) | (ram, 0xcc2470, 4) | (unique, 0x22f00, 4), (const, 0xab, 4) | inferred |
| 69 | 0x5d6864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5d6864 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5d6868 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x5d686c | if ((register, 0x108, 1)) goto (ram, 0x5d6878, 1) |  | (ram, 0x5d6878, 1), (register, 0x108, 1) | inferred |
| 73 | 0x5d6870 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 74 | 0x5d6870 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0xb9, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0xb9, 4) | inferred |
| 75 | 0x5d6870 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 76 | 0x5d6874 | if ((register, 0x4008, 1)) goto (ram, 0x5d693c, 1) |  | (ram, 0x5d693c, 1), (register, 0x4008, 1) | inferred |
| 77 | 0x5d6878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x5d6878 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 79 | 0x5d6878 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 80 | 0x5d687c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5d687c | if ((unique, 0x31600, 1)) goto (ram, 0x5d6944, 1) |  | (ram, 0x5d6944, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x5d6888 | (unique, 0x22f00, 4) = (ram, 0xcc2470, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2470, 4), (const, 0x1, 4) | exact |
| 83 | 0x5d6890 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x5d6890 | (ram, 0xcc2470, 4) = indirect((unique, 0x22f00, 4), (const, 0xd1, 4)) | (ram, 0xcc2470, 4) | (unique, 0x22f00, 4), (const, 0xd1, 4) | inferred |
| 85 | 0x5d6894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x5d6894 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 87 | 0x5d6898 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x5d689c | if ((register, 0x108, 1)) goto (ram, 0x5d6944, 1) |  | (ram, 0x5d6944, 1), (register, 0x108, 1) | inferred |
| 89 | 0x5d68a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 90 | 0x5d68a0 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0xdf, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0xdf, 4) | inferred |
| 91 | 0x5d68a0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 92 | 0x5d68a4 | (unique, 0x100002da, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002da, 8) | (register, 0x40a0, 8) | inferred |
| 93 | 0x5d68b8 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x40a0, 8) | inferred |
| 94 | 0x5d68b8 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x126, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x126, 4) | inferred |
| 95 | 0x5d68c0 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x5d68c4 | if ((register, 0x108, 1)) goto (ram, 0x5d6944, 1) |  | (ram, 0x5d6944, 1), (register, 0x108, 1) | inferred |
| 97 | 0x5d68c8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 98 | 0x5d68c8 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x133, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x133, 4) | inferred |
| 99 | 0x5d68c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 100 | 0x5d68cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x5d68cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 102 | 0x5d68d0 | (register, 0x4040, 4) = (unique, 0x100000bf, 4) - (unique, 0x100000c7, 4) | (register, 0x4040, 4) | (unique, 0x100000bf, 4), (unique, 0x100000c7, 4) | exact |
| 103 | 0x5d68d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5d68d4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d68e0, 1) |  | (ram, 0x5d68e0, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x5d68d4 | (unique, 0x100000bf, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bf, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x5d68d4 | (unique, 0x100000c7, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100000c7, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 107 | 0x5d68d8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 108 | 0x5d68d8 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5d68d8 | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5d68d8 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5d68d8 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5d68d8 | (unique, 0x100002fb, 8) = (unique, 0x100002f3, 8) + (unique, 0xb700, 8) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (unique, 0xb700, 8) | exact |
| 113 | 0x5d68d8 | (unique, 0x100002f3, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002b6, 8) | inferred |
| 114 | 0x5d68d8 | (unique, 0x22800, 8) = cast((unique, 0x100002fb, 8)) | (unique, 0x22800, 8) | (unique, 0x100002fb, 8) | inferred |
| 115 | 0x5d68dc | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 116 | 0x5d68dc | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x144, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x144, 4) | inferred |
| 117 | 0x5d68dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5d68e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x5d68e0 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 120 | 0x5d68e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 121 | 0x5d68e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5d68e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d68f0, 1) |  | (ram, 0x5d68f0, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x5d68e8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 124 | 0x5d68e8 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5d68e8 | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5d68e8 | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5d68e8 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5d68e8 | (unique, 0x1000030b, 8) = (unique, 0x10000303, 8) + (unique, 0xb700, 8) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (unique, 0xb700, 8) | exact |
| 129 | 0x5d68e8 | (unique, 0x10000303, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002c6, 8) | inferred |
| 130 | 0x5d68e8 | (unique, 0x22800, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0x22800, 8) | (unique, 0x1000030b, 8) | inferred |
| 131 | 0x5d68ec | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 132 | 0x5d68ec | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x154, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x154, 4) | inferred |
| 133 | 0x5d68ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 134 | 0x5d68f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 135 | 0x5d68f0 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 136 | 0x5d68f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 137 | 0x5d68f0 | (unique, 0x10000313, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000313, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 138 | 0x5d68f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5d68f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6900, 1) |  | (ram, 0x5d6900, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x5d68f8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 141 | 0x5d68f8 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5d68f8 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5d68f8 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5d68f8 | (unique, 0x10000323, 8) = (unique, 0x1000031b, 8) + (unique, 0xb700, 8) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (unique, 0xb700, 8) | exact |
| 145 | 0x5d68f8 | (unique, 0x1000031b, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100002a6, 8) | inferred |
| 146 | 0x5d68f8 | (unique, 0x22800, 8) = cast((unique, 0x10000323, 8)) | (unique, 0x22800, 8) | (unique, 0x10000323, 8) | inferred |
| 147 | 0x5d68fc | *((unique, 0x1000032b, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x22800, 8) | exact |
| 148 | 0x5d68fc | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x164, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x164, 4) | inferred |
| 149 | 0x5d68fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 150 | 0x5d68fc | (unique, 0x1000032b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000032b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 151 | 0x5d6900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x5d6900 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 153 | 0x5d6900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 154 | 0x5d6904 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5d6904 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6910, 1) |  | (ram, 0x5d6910, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x5d6908 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 157 | 0x5d6908 | (unique, 0x100001da, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5d6908 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5d6908 | (unique, 0x1000033b, 8) = (unique, 0x10000333, 8) + (unique, 0xb700, 8) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (unique, 0xb700, 8) | exact |
| 160 | 0x5d6908 | (unique, 0x10000333, 8) = cast((unique, 0x10000276, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000276, 8) | inferred |
| 161 | 0x5d6908 | (unique, 0x22800, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0x22800, 8) | (unique, 0x1000033b, 8) | inferred |
| 162 | 0x5d690c | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 163 | 0x5d690c | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x174, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x174, 4) | inferred |
| 164 | 0x5d690c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 165 | 0x5d6910 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x5d6910 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 167 | 0x5d6910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 168 | 0x5d6914 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5d6914 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6920, 1) |  | (ram, 0x5d6920, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x5d6918 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 171 | 0x5d6918 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5d6918 | (unique, 0x1000034b, 8) = (unique, 0x10000343, 8) + (unique, 0xb700, 8) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (unique, 0xb700, 8) | exact |
| 173 | 0x5d6918 | (unique, 0x10000343, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x10000343, 8) | (unique, 0x100001fa, 8) | inferred |
| 174 | 0x5d6918 | (unique, 0x22800, 8) = cast((unique, 0x1000034b, 8)) | (unique, 0x22800, 8) | (unique, 0x1000034b, 8) | inferred |
| 175 | 0x5d691c | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 176 | 0x5d691c | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x184, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x184, 4) | inferred |
| 177 | 0x5d691c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 178 | 0x5d6920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x5d6920 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 180 | 0x5d6920 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 181 | 0x5d6924 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5d6924 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6934, 1) |  | (ram, 0x5d6934, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x5d6924 | (unique, 0x100002e2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8) | inferred |
| 184 | 0x5d692c | (register, 0x4000, 8) = (ram, 0x31cb30, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31cb30, 8), (register, 0x4000, 8) | inferred |
| 185 | 0x5d692c | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x18b, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x18b, 4) | inferred |
| 186 | 0x5d6930 | *((unique, 0x1000021a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x4000, 8) | exact |
| 187 | 0x5d6930 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x18d, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x18d, 4) | inferred |
| 188 | 0x5d6930 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5d6938 | if ((register, 0x4008, 1)) goto (ram, 0x5d6944, 1) |  | (ram, 0x5d6944, 1), (register, 0x4008, 1) | inferred |
| 190 | 0x5d6938 | (unique, 0x1000023a, 8) = phi((unique, 0x100002da, 8), (unique, 0x100002e2, 8), (unique, 0x100002e2, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100002da, 8), (unique, 0x100002e2, 8), (unique, 0x100002... | inferred |
| 191 | 0x5d6938 | (unique, 0x10000242, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (unique, 0x10000242, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 192 | 0x5d6944 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x5d6944 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x1000023a, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 194 | 0x5d6944 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (unique, 0x10000242, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (unique... | inferred |
| 195 | 0x5d6944 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 196 | 0x5d6948 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5d6948 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6978, 1) |  | (ram, 0x5d6978, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x5d6954 | (unique, 0x22f00, 4) = (ram, 0xcc2470, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2470, 4), (const, 0x1, 4) | exact |
| 199 | 0x5d695c | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x5d695c | (ram, 0xcc2470, 4) = indirect((unique, 0x22f00, 4), (const, 0xf8, 4)) | (ram, 0xcc2470, 4) | (unique, 0x22f00, 4), (const, 0xf8, 4) | inferred |
| 201 | 0x5d6960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x5d6960 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 203 | 0x5d6964 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 204 | 0x5d6968 | if ((register, 0x108, 1)) goto (ram, 0x5d6978, 1) |  | (ram, 0x5d6978, 1), (register, 0x108, 1) | inferred |
| 205 | 0x5d696c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 206 | 0x5d6970 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 207 | 0x5d6970 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x107, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x107, 4) | inferred |
| 208 | 0x5d6970 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 209 | 0x5d6974 | branch((ram, 0x5d697c, 1)) |  | (ram, 0x5d697c, 1) | inferred |
| 210 | 0x5d6978 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 211 | 0x5d6978 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x5d697c | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 213 | 0x5d697c | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (register, 0x4008, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (register, 0x4008, 1) | inferred |
| 214 | 0x5d697c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 215 | 0x5d6980 | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |
| 216 | 0x5d698c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 217 | 0x5d698c | (register, 0x4000, 1) = copy((unique, 0x1000036b, 1)) | (register, 0x4000, 1) | (unique, 0x1000036b, 1) | inferred |
| 218 | 0x5d698c | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |
| 219 | 0x5d698c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 220 | 0x5d698c | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |
| 221 | 0x5d698c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 222 | 0x5d698c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 223 | 0x5d698c | (ram, 0xcc2470, 4) = copy((unique, 0x10000242, 4)) | (ram, 0xcc2470, 4) | (unique, 0x10000242, 4) | inferred |
| 224 | 0x5d698c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 225 | 0x5d698c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 226 | 0x5d698c | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |
| 227 | 0x5d698c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 228 | 0x5d698c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 229 | 0x5d698c | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |
| 230 | 0x5d698c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 231 | 0x5d698c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 232 | 0x5d698c | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |
| 233 | 0x5d698c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 234 | 0x5d698c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 235 | 0x5d698c | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |
| 236 | 0x5d698c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 237 | 0x5d698c | (unique, 0x1000036b, 1) = cast((unique, 0x24900, 1)) | (unique, 0x1000036b, 1) | (unique, 0x24900, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6790\n0x5d67ac"]
    BB1["Block 1\n0x5d68ac\n0x5d698c"]
    BB2["Block 2\n0x5d67b0\n0x5d67b4"]
    BB3["Block 3\n0x5d68b4\n0x5d68c4"]
    BB4["Block 4\n0x5d68c8\n0x5d68d4"]
    BB5["Block 5\n0x5d68d8\n0x5d68dc"]
    BB6["Block 6\n0x5d68e0\n0x5d68e4"]
    BB7["Block 7\n0x5d68e8\n0x5d68ec"]
    BB8["Block 8\n0x5d68f0\n0x5d68f4"]
    BB9["Block 9\n0x5d68f8\n0x5d68fc"]
    BB10["Block 10\n0x5d6900\n0x5d6904"]
    BB11["Block 11\n0x5d6908\n0x5d690c"]
    BB12["Block 12\n0x5d6910\n0x5d6914"]
    BB13["Block 13\n0x5d6918\n0x5d691c"]
    BB14["Block 14\n0x5d6920\n0x5d6924"]
    BB15["Block 15\n0x5d6928\n0x5d6930"]
    BB16["Block 16\n0x5d67b8\n0x5d67bc"]
    BB17["Block 17\n0x5d67c0\n0x5d67dc"]
    BB18["Block 18\n0x5d67e0\n0x5d67e4"]
    BB19["Block 19\n0x5d693c\n0x5d698c"]
    BB20["Block 20\n0x5d67e8\n0x5d67ec"]
    BB21["Block 21\n0x5d67f0\n0x5d680c"]
    BB22["Block 22\n0x5d6810\n0x5d6814"]
    BB23["Block 23\n0x5d693c\n0x5d698c"]
    BB24["Block 24\n0x5d6818\n0x5d681c"]
    BB25["Block 25\n0x5d6820\n0x5d683c"]
    BB26["Block 26\n0x5d6840\n0x5d6844"]
    BB27["Block 27\n0x5d693c\n0x5d698c"]
    BB28["Block 28\n0x5d6848\n0x5d684c"]
    BB29["Block 29\n0x5d6850\n0x5d686c"]
    BB30["Block 30\n0x5d6870\n0x5d6874"]
    BB31["Block 31\n0x5d693c\n0x5d698c"]
    BB32["Block 32\n0x5d6878\n0x5d687c"]
    BB33["Block 33\n0x5d6880\n0x5d689c"]
    BB34["Block 34\n0x5d68a0\n0x5d68a4"]
    BB35["Block 35\n0x5d6938\n0x5d6938"]
    BB36["Block 36\n0x5d693c\n0x5d698c"]
    BB37["Block 37\n0x5d6944\n0x5d6948"]
    BB38["Block 38\n0x5d694c\n0x5d6968"]
    BB39["Block 39\n0x5d696c\n0x5d6974"]
    BB40["Block 40\n0x5d6978\n0x5d6978"]
    BB41["Block 41\n0x5d697c\n0x5d698c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB35
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB36
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB36
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6790 | 0x5d67ac | 0 | 2 |
| 1 | 0x5d68ac | 0x5d698c | 1 | 0 |
| 2 | 0x5d67b0 | 0x5d67b4 | 1 | 2 |
| 3 | 0x5d68b4 | 0x5d68c4 | 1 | 2 |
| 4 | 0x5d68c8 | 0x5d68d4 | 1 | 2 |
| 5 | 0x5d68d8 | 0x5d68dc | 1 | 1 |
| 6 | 0x5d68e0 | 0x5d68e4 | 2 | 2 |
| 7 | 0x5d68e8 | 0x5d68ec | 1 | 1 |
| 8 | 0x5d68f0 | 0x5d68f4 | 2 | 2 |
| 9 | 0x5d68f8 | 0x5d68fc | 1 | 1 |
| 10 | 0x5d6900 | 0x5d6904 | 2 | 2 |
| 11 | 0x5d6908 | 0x5d690c | 1 | 1 |
| 12 | 0x5d6910 | 0x5d6914 | 2 | 2 |
| 13 | 0x5d6918 | 0x5d691c | 1 | 1 |
| 14 | 0x5d6920 | 0x5d6924 | 2 | 2 |
| 15 | 0x5d6928 | 0x5d6930 | 1 | 1 |
| 16 | 0x5d67b8 | 0x5d67bc | 1 | 2 |
| 17 | 0x5d67c0 | 0x5d67dc | 1 | 2 |
| 18 | 0x5d67e0 | 0x5d67e4 | 1 | 2 |
| 19 | 0x5d693c | 0x5d698c | 1 | 0 |
| 20 | 0x5d67e8 | 0x5d67ec | 3 | 2 |
| 21 | 0x5d67f0 | 0x5d680c | 1 | 2 |
| 22 | 0x5d6810 | 0x5d6814 | 1 | 2 |
| 23 | 0x5d693c | 0x5d698c | 1 | 0 |
| 24 | 0x5d6818 | 0x5d681c | 3 | 2 |
| 25 | 0x5d6820 | 0x5d683c | 1 | 2 |
| 26 | 0x5d6840 | 0x5d6844 | 1 | 2 |
| 27 | 0x5d693c | 0x5d698c | 1 | 0 |
| 28 | 0x5d6848 | 0x5d684c | 3 | 2 |
| 29 | 0x5d6850 | 0x5d686c | 1 | 2 |
| 30 | 0x5d6870 | 0x5d6874 | 1 | 2 |
| 31 | 0x5d693c | 0x5d698c | 1 | 0 |
| 32 | 0x5d6878 | 0x5d687c | 3 | 2 |
| 33 | 0x5d6880 | 0x5d689c | 1 | 2 |
| 34 | 0x5d68a0 | 0x5d68a4 | 1 | 1 |
| 35 | 0x5d6938 | 0x5d6938 | 3 | 2 |
| 36 | 0x5d693c | 0x5d698c | 1 | 0 |
| 37 | 0x5d6944 | 0x5d6948 | 4 | 2 |
| 38 | 0x5d694c | 0x5d6968 | 1 | 2 |
| 39 | 0x5d696c | 0x5d6974 | 1 | 1 |
| 40 | 0x5d6978 | 0x5d6978 | 2 | 1 |
| 41 | 0x5d697c | 0x5d698c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6790\n0x5d67af"]
    BB1["Block 1\n0x5d67b0\n0x5d67b7"]
    BB2["Block 2\n0x5d67b8\n0x5d67bf"]
    BB3["Block 3\n0x5d67c0\n0x5d67df"]
    BB4["Block 4\n0x5d67e0\n0x5d67e7"]
    BB5["Block 5\n0x5d67e8\n0x5d67ef"]
    BB6["Block 6\n0x5d67f0\n0x5d680f"]
    BB7["Block 7\n0x5d6810\n0x5d6817"]
    BB8["Block 8\n0x5d6818\n0x5d681f"]
    BB9["Block 9\n0x5d6820\n0x5d683f"]
    BB10["Block 10\n0x5d6840\n0x5d6847"]
    BB11["Block 11\n0x5d6848\n0x5d684f"]
    BB12["Block 12\n0x5d6850\n0x5d686f"]
    BB13["Block 13\n0x5d6870\n0x5d6877"]
    BB14["Block 14\n0x5d6878\n0x5d687f"]
    BB15["Block 15\n0x5d6880\n0x5d689f"]
    BB16["Block 16\n0x5d68a0\n0x5d68a7"]
    BB17["Block 17\n0x5d68a8\n0x5d68ab"]
    BB18["Block 18\n0x5d68ac\n0x5d68b3"]
    BB19["Block 19\n0x5d68b4\n0x5d68c7"]
    BB20["Block 20\n0x5d68c8\n0x5d68d7"]
    BB21["Block 21\n0x5d68d8\n0x5d68df"]
    BB22["Block 22\n0x5d68e0\n0x5d68e7"]
    BB23["Block 23\n0x5d68e8\n0x5d68ef"]
    BB24["Block 24\n0x5d68f0\n0x5d68f7"]
    BB25["Block 25\n0x5d68f8\n0x5d68ff"]
    BB26["Block 26\n0x5d6900\n0x5d6907"]
    BB27["Block 27\n0x5d6908\n0x5d690f"]
    BB28["Block 28\n0x5d6910\n0x5d6917"]
    BB29["Block 29\n0x5d6918\n0x5d691f"]
    BB30["Block 30\n0x5d6920\n0x5d6927"]
    BB31["Block 31\n0x5d6928\n0x5d6933"]
    BB32["Block 32\n0x5d6934\n0x5d693b"]
    BB33["Block 33\n0x5d693c\n0x5d6943"]
    BB34["Block 34\n0x5d6944\n0x5d694b"]
    BB35["Block 35\n0x5d694c\n0x5d696b"]
    BB36["Block 36\n0x5d696c\n0x5d6977"]
    BB37["Block 37\n0x5d6978\n0x5d697b"]
    BB38["Block 38\n0x5d697c\n0x5d697f"]
    BB39["Block 39\n0x5d6980\n0x5d698f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB33
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB33
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB33
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB34
    BB18 -->|"UNCONDITIONAL JUMP"| BB39
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB39
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6790 | 0x5d67af | 8 |
| 1 | 0x5d67b0 | 0x5d67b7 | 2 |
| 2 | 0x5d67b8 | 0x5d67bf | 2 |
| 3 | 0x5d67c0 | 0x5d67df | 8 |
| 4 | 0x5d67e0 | 0x5d67e7 | 2 |
| 5 | 0x5d67e8 | 0x5d67ef | 2 |
| 6 | 0x5d67f0 | 0x5d680f | 8 |
| 7 | 0x5d6810 | 0x5d6817 | 2 |
| 8 | 0x5d6818 | 0x5d681f | 2 |
| 9 | 0x5d6820 | 0x5d683f | 8 |
| 10 | 0x5d6840 | 0x5d6847 | 2 |
| 11 | 0x5d6848 | 0x5d684f | 2 |
| 12 | 0x5d6850 | 0x5d686f | 8 |
| 13 | 0x5d6870 | 0x5d6877 | 2 |
| 14 | 0x5d6878 | 0x5d687f | 2 |
| 15 | 0x5d6880 | 0x5d689f | 8 |
| 16 | 0x5d68a0 | 0x5d68a7 | 2 |
| 17 | 0x5d68a8 | 0x5d68ab | 1 |
| 18 | 0x5d68ac | 0x5d68b3 | 2 |
| 19 | 0x5d68b4 | 0x5d68c7 | 5 |
| 20 | 0x5d68c8 | 0x5d68d7 | 4 |
| 21 | 0x5d68d8 | 0x5d68df | 2 |
| 22 | 0x5d68e0 | 0x5d68e7 | 2 |
| 23 | 0x5d68e8 | 0x5d68ef | 2 |
| 24 | 0x5d68f0 | 0x5d68f7 | 2 |
| 25 | 0x5d68f8 | 0x5d68ff | 2 |
| 26 | 0x5d6900 | 0x5d6907 | 2 |
| 27 | 0x5d6908 | 0x5d690f | 2 |
| 28 | 0x5d6910 | 0x5d6917 | 2 |
| 29 | 0x5d6918 | 0x5d691f | 2 |
| 30 | 0x5d6920 | 0x5d6927 | 2 |
| 31 | 0x5d6928 | 0x5d6933 | 3 |
| 32 | 0x5d6934 | 0x5d693b | 2 |
| 33 | 0x5d693c | 0x5d6943 | 2 |
| 34 | 0x5d6944 | 0x5d694b | 2 |
| 35 | 0x5d694c | 0x5d696b | 8 |
| 36 | 0x5d696c | 0x5d6977 | 3 |
| 37 | 0x5d6978 | 0x5d697b | 1 |
| 38 | 0x5d697c | 0x5d697f | 1 |
| 39 | 0x5d6980 | 0x5d698f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 2 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 2 | 35 |
| 2 | 36 |
| 2 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 37 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colModel | CColModel * |
| parameter | bQuit | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cb30, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveColModelMemory["MoveColModelMemory"]
    MoveMemory_callee["MoveMemory"]
    MoveColModelMemory -->|"call"| MoveMemory_callee
    MoveMemory_callee["MoveMemory"]
    MoveColModelMemory -->|"call"| MoveMemory_callee
    MoveMemory_callee["MoveMemory"]
    MoveColModelMemory -->|"call"| MoveMemory_callee
    MoveMemory_callee["MoveMemory"]
    MoveColModelMemory -->|"call"| MoveMemory_callee
    MoveMemory_callee["MoveMemory"]
    MoveColModelMemory -->|"call"| MoveMemory_callee
    MoveMemory_callee["MoveMemory"]
    MoveColModelMemory -->|"call"| MoveMemory_callee
    GetLinkPtr_callee["GetLinkPtr"]
    MoveColModelMemory -->|"call"| GetLinkPtr_callee
    MoveMemory_callee["MoveMemory"]
    MoveColModelMemory -->|"call"| MoveMemory_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d67d0` | No | Yes | MoveMemory |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d6800` | No | Yes | MoveMemory |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d6830` | No | Yes | MoveMemory |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d6860` | No | Yes | MoveMemory |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d6890` | No | Yes | MoveMemory |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d68b8` | No | Yes | MoveMemory |
| `GetLinkPtr` | `CCollisionData` | `0x31cb30` | `0x5d692c` | No | Yes | GetLinkPtr |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d695c` | No | Yes | MoveMemory |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878710` | — | — | INDIRECTION | No | Yes |
| `0x8cfd88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MoveColModelMemory | — | WRITE | Yes | Yes |
