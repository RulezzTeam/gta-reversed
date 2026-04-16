# Function: `HasPedHitHead`

> **Qualified Name:** `CTaskSimpleJump::HasPedHitHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746e74` |
| **Signature** | `bool HasPedHitHead(CTaskSimpleJump * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleJump` |
| **Class** | `CTaskSimpleJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x746e74` .. `0x747077` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1936
DWARF DIE: ffc2f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HasPedHitHead(CTaskSimpleJump * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x746e74
 * Qualified namespace: CTaskSimpleJump
 * Class / struct (namespace): CTaskSimpleJump
 * Signature: bool HasPedHitHead(CTaskSimpleJump * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentEventType @ 0x328800 | CEventHandler
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CTaskSimpleJump * | CTaskSimpleJump
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1936
   DWARF DIE: ffc2f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HasPedHitHead(CTaskSimpleJump * this, CPed * pPed) */

bool __thiscall CTaskSimpleJump::HasPedHitHead(CTaskSimpleJump *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  CEntity *pCVar9;
  long lVar10;
  CMatrix *pCVar11;
  long lVar12;
  CCollisionData *pCVar13;
  CVector CVar14;
  RwV3d local_50;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CEntity * pHitHead@[???]
                       Unresolved local var: CVector vecTestPos@[???]
                       Unresolved local var: CVector vecTemp@[???] */
                    /* Begin: inline int GetCurrentEventType(CPedIntelligence * this) */
  if (((*(byte *)&(pPed->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) == 0) &&
     (iVar7 = CEventHandler::GetCurrentEventType(&pPed->m_pPedIntelligence->m_eventHandler),
     iVar7 != 0x5d)) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = pCVar2;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    pCVar13 = CModelInfo::ms_modelInfoPtrs[(pPed->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_pColModel->m_pColData;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    CVar14.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + pCVar11->xy * 0.25;
    CVar14.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + pCVar11->yy * 0.25;
    CVar14.super_RwV3d.z =
         (pCVar1->m_translate).super_RwV3d.z + pCVar11->zy * 0.25 +
         pCVar13->m_pSphereArray[2].super_CSphere.m_vecCentre.super_RwV3d.z + 0.25;
    pCVar9 = CWorld::TestSphereAgainstWorld
                       (CVar14,0.25,(CEntity *)0x0,true,true,false,true,false,false);
    this->m_bFacingWall = pCVar9 != (CEntity *)0x0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar3 = (pCVar2->m_translate).super_RwV3d.x;
    fVar4 = (pCVar2->m_translate).super_RwV3d.y;
    fVar5 = (pCVar2->m_translate).super_RwV3d.z;
    local_50.x = 0.0;
    local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_50.z = 0.75;
    CVar14 = operator*(pCVar11,(CVector *)&local_50);
    local_50.z = CVar14.super_RwV3d.z;
    local_50._0_8_ = CVar14.super_RwV3d._0_8_;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           CVar14.super_RwV3d.x;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           CVar14.super_RwV3d.y;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           local_50.z;
    }
    else {
      pCVar11->tx = CVar14.super_RwV3d.x;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = CVar14.super_RwV3d.y;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_50.z;
    }
                    /* Begin: lexical_block_10
                       Unresolved local var: int i@[???] */
    if (0 < pCVar13->m_nNoOfSpheres) {
      lVar10 = 0;
      lVar12 = 0xc;
      do {
        lVar10 = lVar10 + 1;
        *(undefined4 *)
         ((long)&(pCVar13->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x + lVar12) =
             0x3e99999a;
        lVar12 = lVar12 + 0x14;
      } while (lVar10 < pCVar13->m_nNoOfSpheres);
    }
    uVar8 = (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xe])(pPed,0);
    if ((uVar8 & 1) != 0) {
      this->m_bHasHitHead = true;
    }
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar3;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar4;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar5;
    }
    else {
      pCVar11->tx = fVar3;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar4;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar5;
    }
                    /* Begin: lexical_block_12
                       Unresolved local var: int i@[???] */
    if (0 < pCVar13->m_nNoOfSpheres) {
      lVar10 = 0;
      lVar12 = 0xc;
      do {
        lVar10 = lVar10 + 1;
        *(undefined4 *)
         ((long)&(pCVar13->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x + lVar12) =
             0x3eb33333;
        lVar12 = lVar12 + 0x14;
      } while (lVar10 < pCVar13->m_nNoOfSpheres);
    }
    bVar6 = this->m_bHasHitHead != false;
  }
  else {
    bVar6 = false;
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746e74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x746e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007e0, 8)` | Load value from memory address |
| 2 | `0x746e90` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x746e90` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x746e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x746e90` | **CAST** | `(unique, 0x100007e0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 6 | `0x746e98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x746e98` | **CBRANCH** | `` | `(ram, 0x746eb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x746e98` | **INT_RIGHT** | `(unique, 0x1000007c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x746e98` | **INT_AND** | `(unique, 0x1000007d, 1)` | `(unique, 0x1000007c, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x746e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x746e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x746ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x746ea4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328800, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x746ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5d, 4)` | Integer inequality comparison (!=) |
| 15 | `0x746eac` | **CBRANCH** | `` | `(ram, 0x746eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x746eb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x746eb4` | **BRANCH** | `` | `(ram, 0x747060, 1)` | Unconditional jump to target address |
| 18 | `0x746ebc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x746ebc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x746ebc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x746ebc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x746ebc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x746ec4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x746ec4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x746ec4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x746ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x746ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x746ed0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x746ed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x746ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x746ed4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x746ed4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x746ed4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x746ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x746ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x746ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x746ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x746ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x746eec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x746eec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d0, 8), (unique, 0x100007d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x746eec` | **COPY** | `(unique, 0x100007d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x746eec` | **COPY** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007e8, 8)` | Direct copy/assignment of a value |
| 43 | `0x746eec` | **CAST** | `(unique, 0x100007e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x746ef0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x746ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x746ef4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 47 | `0x746ef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x746ef4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x746ef4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x746ef8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x746ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x746efc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000788, 8)` | Load value from memory address |
| 53 | `0x746efc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x746efc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x746efc` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x746efc` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x746efc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x746efc` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x746efc` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x746f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x746f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x746f04` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x746f04` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x746f04` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x746f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x746f0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 67 | `0x746f0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x746f10` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x746f10` | **PTRADD** | `(unique, 0x10000678, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x746f10` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x746f10` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x746f10` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x746f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x746f14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 75 | `0x746f14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x746f18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 77 | `0x746f18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x746f20` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 79 | `0x746f24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 80 | `0x746f30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e800000, 4), (con...` | Direct function call |
| 81 | `0x746f30` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 82 | `0x746f30` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 83 | `0x746f34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x746f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 85 | `0x746f3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x746f40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x746f40` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x746f40` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x746f40` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x746f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x746f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x746f4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x746f50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x746f50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007c0, 8), (unique, 0x100007c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x746f50` | **COPY** | `(unique, 0x100007c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x746f50` | **COPY** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007f0, 8)` | Direct copy/assignment of a value |
| 97 | `0x746f50` | **CAST** | `(unique, 0x100007f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x746f54` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000790, 8)` | Load value from memory address |
| 99 | `0x746f54` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 100 | `0x746f54` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x746f54` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x746f54` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x746f54` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x746f54` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x746f54` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x746f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x746f58` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x746f58` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x746f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x746f60` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 111 | `0x746f60` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x746f60` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x746f64` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 114 | `0x746f68` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100007f8, 8)` | Direct function call |
| 115 | `0x746f68` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x746f68` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x746f68` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x746f68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x746f68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x746f68` | **CAST** | `(unique, 0x100007f8, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 121 | `0x746f6c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x746f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x746f74` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x746f74` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x746f74` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x746f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x746f78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x746f78` | **CBRANCH** | `` | `(ram, 0x746f94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x746f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x746f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x746f80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x746f80` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x746f80` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x746f80` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x746f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x746f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 137 | `0x746f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x746f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x746f88` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x746f88` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x746f88` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x746f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x746f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 144 | `0x746f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x746f90` | **BRANCH** | `` | `(ram, 0x746f9c, 1)` | Unconditional jump to target address |
| 146 | `0x746f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000798, 8), (register, 0x5000, 4)` | Store value to memory address |
| 147 | `0x746f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 148 | `0x746f94` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x746f94` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x746f94` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x746f94` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x746f94` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x746f94` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x746f94` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x746f94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000398, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x746f94` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x746f94` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x746f94` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x746f94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x746f94` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x746f94` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x746f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 163 | `0x746f98` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x746f98` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x746f98` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x746f98` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000418, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x746f98` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x746f98` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x746f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000448, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x746f9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 171 | `0x746f9c` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x746fa4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 173 | `0x746fa4` | **CBRANCH** | `` | `(ram, 0x746fd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 174 | `0x746fac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x746fb0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 176 | `0x746fb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x746fb8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x746fb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x746fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x746fbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 181 | `0x746fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3e99999a, 4)` | Store value to memory address |
| 182 | `0x746fc0` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x746fc0` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x746fc0` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x746fc0` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x746fc0` | **INT_ADD** | `(unique, 0x10000808, 8)` | `(unique, 0x10000800, 8), (register, 0x4048, 8)` | Integer addition |
| 187 | `0x746fc0` | **CAST** | `(unique, 0x10000800, 8)` | `(unique, 0x10000708, 8)` | Type cast without changing bit representation |
| 188 | `0x746fc0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000808, 8)` | Type cast without changing bit representation |
| 189 | `0x746fc4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000718, 8)` | Load value from memory address |
| 190 | `0x746fc4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 191 | `0x746fc4` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x746fc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 193 | `0x746fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 194 | `0x746fd0` | **CBRANCH** | `` | `(ram, 0x746fb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 195 | `0x746fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8)` | Load value from memory address |
| 196 | `0x746fd4` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x746fd4` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x746fd4` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000720, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x746fd4` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x746fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x746fe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x746fe4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 203 | `0x746fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x746fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x746fe8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 206 | `0x746fe8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x746fe8` | **CBRANCH** | `` | `(ram, 0x746ff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x746ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 209 | `0x746ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x746ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x746ff4` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x746ff4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x746ff4` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x746ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000498, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x746ff8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 216 | `0x746ff8` | **CBRANCH** | `` | `(ram, 0x747014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x746ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 218 | `0x746ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x747000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x747000` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x747000` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x747000` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x747000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x747004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 225 | `0x747004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x747008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x747008` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x747008` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x747008` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x747008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000518, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x74700c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 232 | `0x74700c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x747010` | **BRANCH** | `` | `(ram, 0x74701c, 1)` | Unconditional jump to target address |
| 234 | `0x747014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 235 | `0x747014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 236 | `0x747014` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x747014` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x747014` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x747014` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x747014` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x747014` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x747014` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x747014` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000580, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x747014` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000590, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x747014` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x747014` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x747014` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100005c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x747014` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x747014` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x747018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 251 | `0x747018` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x747018` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x747018` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x747018` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000600, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x747018` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x747018` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x747018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000630, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x74701c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000730, 8)` | Load value from memory address |
| 259 | `0x74701c` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x747024` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 261 | `0x747024` | **CBRANCH** | `` | `(ram, 0x747054, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 262 | `0x74702c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 263 | `0x747030` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 264 | `0x747038` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x747038` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x747038` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x747038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x74703c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 269 | `0x747040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3eb33333, 4)` | Store value to memory address |
| 270 | `0x747040` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x747040` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x747040` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x747040` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x747040` | **INT_ADD** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (register, 0x4048, 8)` | Integer addition |
| 275 | `0x747040` | **CAST** | `(unique, 0x10000810, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 276 | `0x747040` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000818, 8)` | Type cast without changing bit representation |
| 277 | `0x747044` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000780, 8)` | Load value from memory address |
| 278 | `0x747044` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 279 | `0x747044` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x747048` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 281 | `0x747050` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 282 | `0x747050` | **CBRANCH** | `` | `(ram, 0x747038, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 283 | `0x747054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 284 | `0x747054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x747058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 286 | `0x747060` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x747074` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 288 | `0x747074` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 584 | 1229 | 645 |
| pCVar1 | (unique, 0x100007d0, 8) | ? | — | 584 | 1425 | 841 |
| pCVar1 | (unique, 0x100007d8, 8) | ? | — | 584 | 1426 | 842 |
| iVar7 | (register, 0x4000, 4) | ? | — | 52 | 58 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1121 | 1420 | 299 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1121 | 1121 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1118 | 1122 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1122 | 1122 | 0 |
| bVar6 | (register, 0x108, 1) | ? | — | 462 | 1187 | 725 |
| bVar6 | (register, 0x4000, 1) | ? | — | 710 | 1187 | 477 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1187 | 1188 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 222 | 228 | 6 |
| uVar8 | (register, 0x4000, 4) | ? | — | 370 | 372 | 2 |
| fVar3 | (unique, 0x47c00, 4) | ? | — | 263 | 472 | 209 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1209 | 1425 | 216 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 582 | 1249 | 667 |
| pCVar2 | (unique, 0x100007c0, 8) | ? | — | 582 | 1423 | 841 |
| pCVar2 | (unique, 0x100007c8, 8) | ? | — | 582 | 1424 | 842 |
| this | (register, 0x4000, 8) | ? | — | 1234 | 1374 | 140 |
| fVar5 | (unique, 0x48f00, 4) | ? | — | 271 | 476 | 205 |
| fVar4 | (unique, 0x48000, 4) | ? | — | 266 | 474 | 208 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 222 | 497 | 275 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 280 | 1118 | 838 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 239 | 1242 | 1003 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 288 | 1261 | 973 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 381 | 1322 | 941 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 126 | 1221 | 1095 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 330 | 791 | 461 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 423 | 786 | 363 |
| lVar10 | (register, 0x4040, 8) | ? | — | 330 | 791 | 461 |
| lVar10 | (register, 0x4040, 8) | ? | — | 318 | 791 | 473 |
| lVar10 | (register, 0x4040, 8) | ? | — | 423 | 786 | 363 |
| lVar10 | (register, 0x4040, 8) | ? | — | 411 | 786 | 375 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 153 | 1412 | 1259 |
| pPed | (register, 0x4008, 8) | ? | — | 370 | 1360 | 990 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 346 | 802 | 456 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 439 | 799 | 360 |
| lVar12 | (register, 0x4048, 8) | ? | — | 346 | 1398 | 1052 |
| lVar12 | (register, 0x4048, 8) | ? | — | 321 | 802 | 481 |
| lVar12 | (register, 0x4048, 8) | ? | — | 439 | 1411 | 972 |
| lVar12 | (register, 0x4048, 8) | ? | — | 414 | 799 | 385 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJump * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x746eec | PTRSUB@0x746efc, PTRSUB@0x746efc, PTRSUB@0x746f04 |
| bVar6 | (register, 0x4000, 1) | 0x747060 | COPY@0x747074 |
| pCVar2 | (unique, 0x3b500, 8) | 0x746f50 | PTRSUB@0x746f54, PTRSUB@0x746f54, PTRSUB@0x746f58 |
| lVar10 | (register, 0x4040, 8) | 0x746fb8 | INT_ADD@0x746fbc |
| lVar10 | (register, 0x4040, 8) | 0x747038 | INT_ADD@0x74703c |
| lVar12 | (register, 0x4048, 8) | 0x746fb8 | INT_ADD@0x746fc0, INT_ADD@0x746fc8 |
| lVar12 | (register, 0x4048, 8) | 0x747038 | INT_ADD@0x747040, INT_ADD@0x747048 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 128

## Decompiler AST

Nodes: 602 | Edges: 601

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x746e74 | — |
| block_1 | BlockNode | B1 | 0x746e9c | — |
| block_2 | BlockNode | B2 | 0x746eb8 | — |
| block_3 | BlockNode | B3 | 0x746eec | — |
| block_4 | BlockNode | B4 | 0x746eec | — |
| block_5 | BlockNode | B5 | 0x746f50 | — |
| block_6 | BlockNode | B6 | 0x746f50 | — |
| block_7 | BlockNode | B7 | 0x746f94 | — |
| block_8 | BlockNode | B8 | 0x746f7c | — |
| block_9 | BlockNode | B9 | 0x746f9c | — |
| block_10 | BlockNode | B10 | 0x746fa8 | — |
| block_11 | BlockNode | B11 | 0x746fb8 | — |
| block_12 | BlockNode | B12 | 0x746fd4 | — |
| block_13 | BlockNode | B13 | 0x746fec | — |
| block_14 | BlockNode | B14 | 0x746ff4 | — |
| block_15 | BlockNode | B15 | 0x747014 | — |
| block_16 | BlockNode | B16 | 0x746ffc | — |
| block_17 | BlockNode | B17 | 0x74701c | — |
| block_18 | BlockNode | B18 | 0x747028 | — |
| block_19 | BlockNode | B19 | 0x747038 | — |
| block_20 | BlockNode | B20 | 0x747054 | — |
| block_21 | BlockNode | B21 | 0x746eb0 | — |
| block_22 | BlockNode | B22 | 0x747060 | — |
| stmt_0 | StmtNode | assignment | 0x746e74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x746e90 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100007e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x746e90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x746e90 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x746e90 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a8, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x746e90 | 5 |
| expr_11 | ExprNode | (unique, 0x100007e0, 8) (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x746e98 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007d, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x746e98 | 7 |
| expr_15 | ExprNode | None (ram, 0x746eb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x746e98 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x746e98 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x1000007c, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x746e9c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x746e9c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x746ea0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | call | 0x746ea4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328800, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x746ea8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5d, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x746eac | 15 |
| expr_31 | ExprNode | None (ram, 0x746eb8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x746eb0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x746eb4 | 17 |
| expr_35 | ExprNode | None (ram, 0x747060, 1) | — | — |
| stmt_36 | StmtNode | load | 0x746ebc | 18 |
| expr_37 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x746ebc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x746ebc | 20 |
| expr_41 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x746ebc | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x746ebc | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e0, 8), (const, 0x32, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x746ec4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x746ec4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x746ec4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x746ec4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x746ed0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x746ed0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x746ed0 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x746ed4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x746ed4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x746ed4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x746ed4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x746ed4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x746ee0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x746ee0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x746ee4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x746ee8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x746eec | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x746eec | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007d0, 8), (unique, 0x100007d8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x746eec | 41 |
| expr_83 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x746eec | 42 |
| expr_85 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x100007e8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x746eec | 43 |
| expr_87 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x746ef0 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x746ef0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | load | 0x746ef4 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x746ef4 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x746ef4 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x746ef4 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | load | 0x746ef8 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x746ef8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x746efc | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000788, 8) | — | — |
| stmt_106 | StmtNode | load | 0x746efc | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x746efc | 54 |
| expr_109 | ExprNode | (unique, 0x10000190, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x746efc | 55 |
| expr_111 | ExprNode | (unique, 0x10000198, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x746efc | 56 |
| expr_113 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x746efc | 57 |
| expr_115 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a8, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x746efc | 58 |
| expr_117 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x746efc | 59 |
| expr_119 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000668, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x746f00 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x746f00 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x746f04 | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x746f04 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x746f04 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x746f04 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x746f0c | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x746f0c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | load | 0x746f10 | 68 |
| expr_137 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x746f10 | 69 |
| expr_139 | ExprNode | (unique, 0x10000678, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x746f10 | 70 |
| expr_141 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x746f10 | 71 |
| expr_143 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000680, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x746f10 | 72 |
| expr_145 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000690, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x746f10 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a0, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x746f14 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x746f14 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x746f18 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x746f18 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x746f20 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x746f24 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | call | 0x746f30 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e80... | — | — |
| stmt_162 | StmtNode | assignment | 0x746f30 | 81 |
| expr_163 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x746f30 | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x746f34 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x746f3c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x746f3c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_172 | StmtNode | load | 0x746f40 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x746f40 | 87 |
| expr_175 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x746f40 | 88 |
| expr_177 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x746f40 | 89 |
| expr_179 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x746f40 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x746f48 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x746f4c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x746f50 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x746f50 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007c0, 8), (unique, 0x100007c8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x746f50 | 95 |
| expr_191 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x746f50 | 96 |
| expr_193 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100007f0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x746f50 | 97 |
| expr_195 | ExprNode | (unique, 0x100007f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x746f54 | 98 |
| expr_197 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000790, 8) | — | — |
| stmt_198 | StmtNode | load | 0x746f54 | 99 |
| expr_199 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x746f54 | 100 |
| expr_201 | ExprNode | (unique, 0x10000238, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x746f54 | 101 |
| expr_203 | ExprNode | (unique, 0x10000240, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x746f54 | 102 |
| expr_205 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x746f54 | 103 |
| expr_207 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x746f54 | 104 |
| expr_209 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x746f54 | 105 |
| expr_211 | ExprNode | (unique, 0x10000790, 8) (unique, 0x100006b8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x746f58 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x746f58 | 107 |
| expr_215 | ExprNode | (unique, 0x10000268, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x746f58 | 108 |
| expr_217 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x746f58 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x746f60 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x746f60 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x746f60 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x746f64 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f400000, 4) | — | — |
| stmt_228 | StmtNode | call | 0x746f68 | 114 |
| expr_229 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_230 | StmtNode | assignment | 0x746f68 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x746f68 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x746f68 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x746f68 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x118, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x746f68 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x118, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x746f68 | 120 |
| expr_241 | ExprNode | (unique, 0x100007f8, 8) (register, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x746f6c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb0, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x746f74 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x746f74 | 123 |
| expr_247 | ExprNode | (unique, 0x10000290, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x746f74 | 124 |
| expr_249 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x746f74 | 125 |
| expr_251 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x746f74 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b0, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x746f78 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x746f78 | 128 |
| expr_257 | ExprNode | None (ram, 0x746f94, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | store | 0x746f7c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x746f7c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | load | 0x746f80 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x746f80 | 132 |
| expr_265 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x746f80 | 133 |
| expr_267 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x746f80 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x746f80 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f0, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | store | 0x746f84 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x746f84 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_276 | StmtNode | load | 0x746f88 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x746f88 | 139 |
| expr_279 | ExprNode | (unique, 0x10000310, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x746f88 | 140 |
| expr_281 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x746f88 | 141 |
| expr_283 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x746f88 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000330, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | store | 0x746f8c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x746f8c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x746f90 | 145 |
| expr_291 | ExprNode | None (ram, 0x746f9c, 1) | — | — |
| stmt_292 | StmtNode | store | 0x746f94 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000798, 8), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | store | 0x746f94 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x746f94 | 148 |
| expr_297 | ExprNode | (unique, 0x10000350, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x746f94 | 149 |
| expr_299 | ExprNode | (unique, 0x10000360, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x746f94 | 150 |
| expr_301 | ExprNode | (unique, 0x10000368, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x746f94 | 151 |
| expr_303 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x746f94 | 152 |
| expr_305 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x746f94 | 153 |
| expr_307 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x746f94 | 154 |
| expr_309 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x746f94 | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000398, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x746f94 | 156 |
| expr_313 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003a8, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x746f94 | 157 |
| expr_315 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x746f94 | 158 |
| expr_317 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x746f94 | 159 |
| expr_319 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003e0, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x746f94 | 160 |
| expr_321 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x746f94 | 161 |
| expr_323 | ExprNode | (unique, 0x10000798, 8) (unique, 0x100006c0, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x746f98 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x746f98 | 163 |
| expr_327 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x746f98 | 164 |
| expr_329 | ExprNode | (unique, 0x10000408, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x746f98 | 165 |
| expr_331 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000408, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x746f98 | 166 |
| expr_333 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000418, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x746f98 | 167 |
| expr_335 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x746f98 | 168 |
| expr_337 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x746f98 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000448, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x746f9c | 170 |
| expr_341 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100006c8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x746f9c | 171 |
| expr_343 | ExprNode | (unique, 0x100006c8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x746fa4 | 172 |
| expr_345 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x746fa4 | 173 |
| expr_347 | ExprNode | None (ram, 0x746fd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x746fac | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x746fb0 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0xc, 8) | — | — |
| stmt_352 | StmtNode | load | 0x746fb8 | 176 |
| expr_353 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x746fb8 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x746fb8 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x746fb8 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x746fbc | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | store | 0x746fc0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3e99999a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x746fc0 | 182 |
| expr_365 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x746fc0 | 183 |
| expr_367 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006d8, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x746fc0 | 184 |
| expr_369 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100006e8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x746fc0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000708, 8) (unique, 0x100006f8, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x746fc0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000808, 8) (unique, 0x10000800, 8), (register, 0x4048, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x746fc0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000800, 8) (unique, 0x10000708, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x746fc0 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000808, 8) | — | — |
| stmt_378 | StmtNode | load | 0x746fc4 | 189 |
| expr_379 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000718, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x746fc4 | 190 |
| expr_381 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x746fc4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000718, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x746fc8 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x746fd0 | 193 |
| expr_387 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x746fd0 | 194 |
| expr_389 | ExprNode | None (ram, 0x746fb8, 1), (unique, 0x2400, 1) | — | — |
| stmt_390 | StmtNode | load | 0x746fd4 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007b0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x746fd4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000468, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x746fd4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000720, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x746fd4 | 198 |
| expr_397 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000720, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x746fd4 | 199 |
| expr_399 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100007a0, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x746fe0 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x746fe0 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | call | 0x746fe4 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x746fe4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x172, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x746fe4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x172, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x746fe8 | 205 |
| expr_411 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x746fe8 | 206 |
| expr_413 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x746fe8 | 207 |
| expr_415 | ExprNode | None (ram, 0x746ff4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_416 | StmtNode | store | 0x746ff0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x746ff0 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_420 | StmtNode | load | 0x746ff4 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x746ff4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000478, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x746ff4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000478, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x746ff4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x746ff4 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000498, 8), (const, 0x18, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x746ff8 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x746ff8 | 216 |
| expr_433 | ExprNode | None (ram, 0x747014, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | store | 0x746ffc | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x746ffc | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_438 | StmtNode | load | 0x747000 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x747000 | 220 |
| expr_441 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x747000 | 221 |
| expr_443 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004b8, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x747000 | 222 |
| expr_445 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004c8, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x747000 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d8, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | store | 0x747004 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x747004 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_452 | StmtNode | load | 0x747008 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x747008 | 227 |
| expr_455 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x747008 | 228 |
| expr_457 | ExprNode | (unique, 0x10000508, 8) (unique, 0x100004f8, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x747008 | 229 |
| expr_459 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000508, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x747008 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000518, 8), (const, 0x18, 8) | — | — |
| stmt_462 | StmtNode | store | 0x74700c | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x74700c | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x747010 | 233 |
| expr_467 | ExprNode | None (ram, 0x74701c, 1) | — | — |
| stmt_468 | StmtNode | store | 0x747014 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007a8, 8), (unique, 0x47c00, 4) | — | — |
| stmt_470 | StmtNode | store | 0x747014 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x747014 | 236 |
| expr_473 | ExprNode | (unique, 0x10000538, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x747014 | 237 |
| expr_475 | ExprNode | (unique, 0x10000548, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746e74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x746e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007e0, 8) | exact |
| 2 | 0x746e90 | (unique, 0x10000098, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x746e90 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x746e90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a8, 8), (const, 0x28, 8) | inferred |
| 5 | 0x746e90 | (unique, 0x100007e0, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100007e0, 8) | (unique, 0xbc00, 8) | inferred |
| 6 | 0x746e98 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007d, 1), (const, 0x0, 1) | inferred |
| 7 | 0x746e98 | if ((unique, 0x30c00, 1)) goto (ram, 0x746eb0, 1) |  | (ram, 0x746eb0, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x746e98 | (unique, 0x1000007c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000007c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 9 | 0x746e98 | (unique, 0x1000007d, 1) = int_and((unique, 0x1000007c, 1), (const, 0x1, 1)) | (unique, 0x1000007d, 1) | (unique, 0x1000007c, 1), (const, 0x1, 1) | inferred |
| 10 | 0x746e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x746e9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 12 | 0x746ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 13 | 0x746ea4 | (register, 0x4000, 4) = (ram, 0x328800, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328800, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x746ea8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5d, 4) | inferred |
| 15 | 0x746eac | if ((register, 0x108, 1)) goto (ram, 0x746eb8, 1) |  | (ram, 0x746eb8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x746eb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x746eb4 | branch((ram, 0x747060, 1)) |  | (ram, 0x747060, 1) | inferred |
| 18 | 0x746ebc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x746ebc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x746ebc | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x746ebc | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x746ebc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e0, 8), (const, 0x32, 8) | inferred |
| 23 | 0x746ec4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x746ec4 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x746ec4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 26 | 0x746ec4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 27 | 0x746ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x746ed0 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 29 | 0x746ed0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x746ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x746ed4 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x746ed4 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 33 | 0x746ed4 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 34 | 0x746ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x18, 8) | inferred |
| 35 | 0x746ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x746ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 37 | 0x746ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 38 | 0x746ee8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x746eec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x746eec | (unique, 0x3b500, 8) = phi((unique, 0x100007d0, 8), (unique, 0x100007d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007d0, 8), (unique, 0x100007d8, 8) | inferred |
| 41 | 0x746eec | (unique, 0x100007d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007d0, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x746eec | (unique, 0x100007d8, 8) = copy((unique, 0x100007e8, 8)) | (unique, 0x100007d8, 8) | (unique, 0x100007e8, 8) | inferred |
| 43 | 0x746eec | (unique, 0x100007e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007e8, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x746ef0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x746ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x746ef4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 47 | 0x746ef4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x746ef4 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 49 | 0x746ef4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 50 | 0x746ef8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x746ef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 52 | 0x746efc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000788, 8) | exact |
| 53 | 0x746efc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x746efc | (unique, 0x10000190, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x746efc | (unique, 0x10000198, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x746efc | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 57 | 0x746efc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a8, 8), (const, 0x4, 8) | inferred |
| 58 | 0x746efc | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 59 | 0x746efc | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000668, 8), (const, 0x0, 8) | inferred |
| 60 | 0x746f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x746f00 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 62 | 0x746f04 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x746f04 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x746f04 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x746f04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 66 | 0x746f0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 67 | 0x746f0c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x746f10 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x746f10 | (unique, 0x10000678, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x10000678, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 70 | 0x746f10 | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (const, 0x0, 8) | inferred |
| 71 | 0x746f10 | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000680, 8), (const, 0x0, 8) | inferred |
| 72 | 0x746f10 | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000690, 8), (const, 0x0, 8) | inferred |
| 73 | 0x746f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a0, 8), (const, 0x8, 8) | inferred |
| 74 | 0x746f14 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 75 | 0x746f14 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x746f18 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 77 | 0x746f18 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x746f20 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (const, 0x3e800000, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (const, 0x3e800000, 4) | inferred |
| 79 | 0x746f24 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x746f30 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3e800000, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e800000, 4), (c... | inferred |
| 81 | 0x746f30 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 82 | 0x746f30 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x746f34 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x746f3c | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 85 | 0x746f3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 86 | 0x746f40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x746f40 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x746f40 | (unique, 0x10000208, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x746f40 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 90 | 0x746f40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x18, 8) | inferred |
| 91 | 0x746f48 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 92 | 0x746f4c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x746f50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x746f50 | (unique, 0x3b500, 8) = phi((unique, 0x100007c0, 8), (unique, 0x100007c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007c0, 8), (unique, 0x100007c8, 8) | inferred |
| 95 | 0x746f50 | (unique, 0x100007c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007c0, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x746f50 | (unique, 0x100007c8, 8) = copy((unique, 0x100007f0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007f0, 8) | inferred |
| 97 | 0x746f50 | (unique, 0x100007f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007f0, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x746f54 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000790, 8) | exact |
| 99 | 0x746f54 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 100 | 0x746f54 | (unique, 0x10000238, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x746f54 | (unique, 0x10000240, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x746f54 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 103 | 0x746f54 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 104 | 0x746f54 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 105 | 0x746f54 | (unique, 0x10000790, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x746f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x746f58 | (unique, 0x10000268, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x746f58 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 109 | 0x746f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 110 | 0x746f60 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 111 | 0x746f60 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x746f60 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x746f64 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f400000, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f400000, 4) | inferred |
| 114 | 0x746f68 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100007f8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100007f8, 8) | inferred |
| 115 | 0x746f68 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 116 | 0x746f68 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 117 | 0x746f68 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 118 | 0x746f68 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x118, 4) | inferred |
| 119 | 0x746f68 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x118, 4) | inferred |
| 120 | 0x746f68 | (unique, 0x100007f8, 8) = cast((register, 0x8, 8)) | (unique, 0x100007f8, 8) | (register, 0x8, 8) | inferred |
| 121 | 0x746f6c | (stack, 0xffffffffffffffb0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 122 | 0x746f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x746f74 | (unique, 0x10000290, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x746f74 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 125 | 0x746f74 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x746f74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b0, 8), (const, 0x18, 8) | inferred |
| 127 | 0x746f78 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x746f78 | if ((unique, 0x31600, 1)) goto (ram, 0x746f94, 1) |  | (ram, 0x746f94, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x746f7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 130 | 0x746f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 131 | 0x746f80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x746f80 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 133 | 0x746f80 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 134 | 0x746f80 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x746f80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f0, 8), (const, 0x18, 8) | inferred |
| 136 | 0x746f84 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 137 | 0x746f84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 138 | 0x746f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x746f88 | (unique, 0x10000310, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 140 | 0x746f88 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 141 | 0x746f88 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 142 | 0x746f88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8), (const, 0x18, 8) | inferred |
| 143 | 0x746f8c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 144 | 0x746f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 145 | 0x746f90 | branch((ram, 0x746f9c, 1)) |  | (ram, 0x746f9c, 1) | inferred |
| 146 | 0x746f94 | *((unique, 0x10000798, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000798, 8), (register, 0x5000, 4) | exact |
| 147 | 0x746f94 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 148 | 0x746f94 | (unique, 0x10000350, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x746f94 | (unique, 0x10000360, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 150 | 0x746f94 | (unique, 0x10000368, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 151 | 0x746f94 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 152 | 0x746f94 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 153 | 0x746f94 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 154 | 0x746f94 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 155 | 0x746f94 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000398, 8), (const, 0x8, 8) | inferred |
| 156 | 0x746f94 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 157 | 0x746f94 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 158 | 0x746f94 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 159 | 0x746f94 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003e0, 8), (const, 0x4, 8) | inferred |
| 160 | 0x746f94 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 161 | 0x746f94 | (unique, 0x10000798, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 162 | 0x746f98 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 163 | 0x746f98 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x746f98 | (unique, 0x10000408, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 165 | 0x746f98 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 166 | 0x746f98 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x8, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000418, 8), (const, 0x8, 8) | inferred |
| 167 | 0x746f98 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 168 | 0x746f98 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 169 | 0x746f98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000448, 8), (const, 0x8, 8) | inferred |
| 170 | 0x746f9c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100006c8, 8) | exact |
| 171 | 0x746f9c | (unique, 0x100006c8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 172 | 0x746fa4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 173 | 0x746fa4 | if ((unique, 0x2400, 1)) goto (ram, 0x746fd4, 1) |  | (ram, 0x746fd4, 1), (unique, 0x2400, 1) | inferred |
| 174 | 0x746fac | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x746fb0 | (register, 0x4048, 8) = copy((const, 0xc, 8)) | (register, 0x4048, 8) | (const, 0xc, 8) | inferred |
| 176 | 0x746fb8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x746fb8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 178 | 0x746fb8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x746fb8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 180 | 0x746fbc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 181 | 0x746fc0 | *((unique, 0xe300, 8)) = (const, 0x3e99999a, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3e99999a, 4) | exact |
| 182 | 0x746fc0 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 183 | 0x746fc0 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006d8, 8), (const, 0x0, 8) | inferred |
| 184 | 0x746fc0 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x746fc0 | (unique, 0x10000708, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (unique, 0x100006f8, 8), (const, 0x0, 8) | inferred |
| 186 | 0x746fc0 | (unique, 0x10000808, 8) = (unique, 0x10000800, 8) + (register, 0x4048, 8) | (unique, 0x10000808, 8) | (unique, 0x10000800, 8), (register, 0x4048, 8) | exact |
| 187 | 0x746fc0 | (unique, 0x10000800, 8) = cast((unique, 0x10000708, 8)) | (unique, 0x10000800, 8) | (unique, 0x10000708, 8) | inferred |
| 188 | 0x746fc0 | (unique, 0xe300, 8) = cast((unique, 0x10000808, 8)) | (unique, 0xe300, 8) | (unique, 0x10000808, 8) | inferred |
| 189 | 0x746fc4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000718, 8) | exact |
| 190 | 0x746fc4 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 191 | 0x746fc4 | (unique, 0x10000718, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 192 | 0x746fc8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | exact |
| 193 | 0x746fd0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 194 | 0x746fd0 | if ((unique, 0x2400, 1)) goto (ram, 0x746fb8, 1) |  | (ram, 0x746fb8, 1), (unique, 0x2400, 1) | inferred |
| 195 | 0x746fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007b0, 8) | exact |
| 196 | 0x746fd4 | (unique, 0x10000468, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x746fd4 | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 198 | 0x746fd4 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000720, 8), (const, 0x0, 8) | inferred |
| 199 | 0x746fd4 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007a0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x746fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x746fe0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 202 | 0x746fe4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 203 | 0x746fe4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x172, 4) | inferred |
| 204 | 0x746fe4 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x172, 4) | inferred |
| 205 | 0x746fe8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 206 | 0x746fe8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 207 | 0x746fe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x746ff4, 1) |  | (ram, 0x746ff4, 1), (unique, 0x30c00, 1) | inferred |
| 208 | 0x746ff0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 209 | 0x746ff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 210 | 0x746ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x746ff4 | (unique, 0x10000478, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 212 | 0x746ff4 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 213 | 0x746ff4 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 214 | 0x746ff4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000498, 8), (const, 0x18, 8) | inferred |
| 215 | 0x746ff8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 216 | 0x746ff8 | if ((unique, 0x31600, 1)) goto (ram, 0x747014, 1) |  | (ram, 0x747014, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x746ffc | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 218 | 0x746ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 219 | 0x747000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x747000 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 221 | 0x747000 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 222 | 0x747000 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 223 | 0x747000 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d8, 8), (const, 0x18, 8) | inferred |
| 224 | 0x747004 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 225 | 0x747004 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 226 | 0x747008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x747008 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 228 | 0x747008 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 229 | 0x747008 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 230 | 0x747008 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000518, 8), (const, 0x18, 8) | inferred |
| 231 | 0x74700c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 232 | 0x74700c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 233 | 0x747010 | branch((ram, 0x74701c, 1)) |  | (ram, 0x74701c, 1) | inferred |
| 234 | 0x747014 | *((unique, 0x100007a8, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a8, 8), (unique, 0x47c00, 4) | exact |
| 235 | 0x747014 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 236 | 0x747014 | (unique, 0x10000538, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 237 | 0x747014 | (unique, 0x10000548, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 238 | 0x747014 | (unique, 0x10000550, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 239 | 0x747014 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 240 | 0x747014 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 241 | 0x747014 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 242 | 0x747014 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 243 | 0x747014 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000580, 8), (const, 0x8, 8) | inferred |
| 244 | 0x747014 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x8, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000590, 8), (const, 0x8, 8) | inferred |
| 245 | 0x747014 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 246 | 0x747014 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005b8, 8), (const, 0x0, 8) | inferred |
| 247 | 0x747014 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100005c8, 8), (const, 0x4, 8) | inferred |
| 248 | 0x747014 | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000548, 8), (const, 0x0, 8) | inferred |
| 249 | 0x747014 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 250 | 0x747018 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 251 | 0x747018 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 252 | 0x747018 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 253 | 0x747018 | (unique, 0x10000600, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 254 | 0x747018 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x8, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000600, 8), (const, 0x8, 8) | inferred |
| 255 | 0x747018 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000610, 8), (const, 0x0, 8) | inferred |
| 256 | 0x747018 | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000620, 8), (const, 0x0, 8) | inferred |
| 257 | 0x747018 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000630, 8), (const, 0x8, 8) | inferred |
| 258 | 0x74701c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000730, 8) | exact |
| 259 | 0x74701c | (unique, 0x10000730, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 260 | 0x747024 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 261 | 0x747024 | if ((unique, 0x2400, 1)) goto (ram, 0x747054, 1) |  | (ram, 0x747054, 1), (unique, 0x2400, 1) | inferred |
| 262 | 0x74702c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 263 | 0x747030 | (register, 0x4048, 8) = copy((const, 0xc, 8)) | (register, 0x4048, 8) | (const, 0xc, 8) | inferred |
| 264 | 0x747038 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x747038 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x747038 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 267 | 0x747038 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 268 | 0x74703c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 269 | 0x747040 | *((unique, 0xe300, 8)) = (const, 0x3eb33333, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3eb33333, 4) | exact |
| 270 | 0x747040 | (unique, 0x10000740, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 271 | 0x747040 | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000740, 8), (const, 0x0, 8) | inferred |
| 272 | 0x747040 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000750, 8), (const, 0x0, 8) | inferred |
| 273 | 0x747040 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 274 | 0x747040 | (unique, 0x10000818, 8) = (unique, 0x10000810, 8) + (register, 0x4048, 8) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (register, 0x4048, 8) | exact |
| 275 | 0x747040 | (unique, 0x10000810, 8) = cast((unique, 0x10000770, 8)) | (unique, 0x10000810, 8) | (unique, 0x10000770, 8) | inferred |
| 276 | 0x747040 | (unique, 0xe300, 8) = cast((unique, 0x10000818, 8)) | (unique, 0xe300, 8) | (unique, 0x10000818, 8) | inferred |
| 277 | 0x747044 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000780, 8) | exact |
| 278 | 0x747044 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 279 | 0x747044 | (unique, 0x10000780, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 280 | 0x747048 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | exact |
| 281 | 0x747050 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 282 | 0x747050 | if ((unique, 0x2400, 1)) goto (ram, 0x747038, 1) |  | (ram, 0x747038, 1), (unique, 0x2400, 1) | inferred |
| 283 | 0x747054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 284 | 0x747054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 285 | 0x747058 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 286 | 0x747060 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 287 | 0x747074 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 288 | 0x747074 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x746e74\n0x746e98"]
    BB1["Block 1\n0x746e9c\n0x746eac"]
    BB2["Block 2\n0x746eb8\n0x746eec"]
    BB3["Block 3\n0x746eec\n0x746eec"]
    BB4["Block 4\n0x746eec\n0x746f50"]
    BB5["Block 5\n0x746f50\n0x746f50"]
    BB6["Block 6\n0x746f50\n0x746f78"]
    BB7["Block 7\n0x746f94\n0x746f98"]
    BB8["Block 8\n0x746f7c\n0x746f90"]
    BB9["Block 9\n0x746f9c\n0x746fa4"]
    BB10["Block 10\n0x746fa8\n0x746fb4"]
    BB11["Block 11\n0x746fb8\n0x746fd0"]
    BB12["Block 12\n0x746fd4\n0x746fe8"]
    BB13["Block 13\n0x746fec\n0x746ff0"]
    BB14["Block 14\n0x746ff4\n0x746ff8"]
    BB15["Block 15\n0x747014\n0x747018"]
    BB16["Block 16\n0x746ffc\n0x747010"]
    BB17["Block 17\n0x74701c\n0x747024"]
    BB18["Block 18\n0x747028\n0x747034"]
    BB19["Block 19\n0x747038\n0x747050"]
    BB20["Block 20\n0x747054\n0x74705c"]
    BB21["Block 21\n0x746eb0\n0x746eb4"]
    BB22["Block 22\n0x747060\n0x747074"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746e74 | 0x746e98 | 0 | 2 |
| 1 | 0x746e9c | 0x746eac | 1 | 2 |
| 2 | 0x746eb8 | 0x746eec | 1 | 2 |
| 3 | 0x746eec | 0x746eec | 1 | 1 |
| 4 | 0x746eec | 0x746f50 | 2 | 2 |
| 5 | 0x746f50 | 0x746f50 | 1 | 1 |
| 6 | 0x746f50 | 0x746f78 | 2 | 2 |
| 7 | 0x746f94 | 0x746f98 | 1 | 1 |
| 8 | 0x746f7c | 0x746f90 | 1 | 1 |
| 9 | 0x746f9c | 0x746fa4 | 2 | 2 |
| 10 | 0x746fa8 | 0x746fb4 | 1 | 1 |
| 11 | 0x746fb8 | 0x746fd0 | 2 | 2 |
| 12 | 0x746fd4 | 0x746fe8 | 2 | 2 |
| 13 | 0x746fec | 0x746ff0 | 1 | 1 |
| 14 | 0x746ff4 | 0x746ff8 | 2 | 2 |
| 15 | 0x747014 | 0x747018 | 1 | 1 |
| 16 | 0x746ffc | 0x747010 | 1 | 1 |
| 17 | 0x74701c | 0x747024 | 2 | 2 |
| 18 | 0x747028 | 0x747034 | 1 | 1 |
| 19 | 0x747038 | 0x747050 | 2 | 2 |
| 20 | 0x747054 | 0x74705c | 2 | 1 |
| 21 | 0x746eb0 | 0x746eb4 | 2 | 1 |
| 22 | 0x747060 | 0x747074 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x746e74\n0x746e9b"]
    BB1["Block 1\n0x746e9c\n0x746eaf"]
    BB2["Block 2\n0x746eb0\n0x746eb7"]
    BB3["Block 3\n0x746eb8\n0x746f7b"]
    BB4["Block 4\n0x746f7c\n0x746f93"]
    BB5["Block 5\n0x746f94\n0x746f9b"]
    BB6["Block 6\n0x746f9c\n0x746fa7"]
    BB7["Block 7\n0x746fa8\n0x746fb7"]
    BB8["Block 8\n0x746fb8\n0x746fd3"]
    BB9["Block 9\n0x746fd4\n0x746feb"]
    BB10["Block 10\n0x746fec\n0x746ff3"]
    BB11["Block 11\n0x746ff4\n0x746ffb"]
    BB12["Block 12\n0x746ffc\n0x747013"]
    BB13["Block 13\n0x747014\n0x74701b"]
    BB14["Block 14\n0x74701c\n0x747027"]
    BB15["Block 15\n0x747028\n0x747037"]
    BB16["Block 16\n0x747038\n0x747053"]
    BB17["Block 17\n0x747054\n0x74705f"]
    BB18["Block 18\n0x747060\n0x747077"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB18
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x746e74 | 0x746e9b | 10 |
| 1 | 0x746e9c | 0x746eaf | 5 |
| 2 | 0x746eb0 | 0x746eb7 | 2 |
| 3 | 0x746eb8 | 0x746f7b | 49 |
| 4 | 0x746f7c | 0x746f93 | 6 |
| 5 | 0x746f94 | 0x746f9b | 2 |
| 6 | 0x746f9c | 0x746fa7 | 3 |
| 7 | 0x746fa8 | 0x746fb7 | 4 |
| 8 | 0x746fb8 | 0x746fd3 | 7 |
| 9 | 0x746fd4 | 0x746feb | 6 |
| 10 | 0x746fec | 0x746ff3 | 2 |
| 11 | 0x746ff4 | 0x746ffb | 2 |
| 12 | 0x746ffc | 0x747013 | 6 |
| 13 | 0x747014 | 0x74701b | 2 |
| 14 | 0x74701c | 0x747027 | 3 |
| 15 | 0x747028 | 0x747037 | 4 |
| 16 | 0x747038 | 0x747053 | 7 |
| 17 | 0x747054 | 0x74705f | 3 |
| 18 | 0x747060 | 0x747077 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJump * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328800, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000798, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007a8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasPedHitHead["HasPedHitHead"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> HasPedHitHead
    GetCurrentEventType_callee["GetCurrentEventType"]
    HasPedHitHead -->|"call"| GetCurrentEventType_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    HasPedHitHead -->|"call"| TestSphereAgainstWorld_callee
    operator__callee["operator*"]
    HasPedHitHead -->|"call"| operator__callee
    None_callee[""]
    HasPedHitHead --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` | `0x746ea4` | No | Yes | GetCurrentEventType |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x746f30` | No | Yes | TestSphereAgainstWorld |
| `operator*` | `—` | `0x3272a0` | `0x746f68` | No | Yes | operator* |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x746fe4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8835e0` | — | — | INDIRECTION | No | Yes |
| `0x8fd630` | — | — | DATA | No | Yes |
| `0x746e14` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleJump`

```mermaid
classDiagram
    class CTaskSimpleJump {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CEntity * m_pClimbEnt
        CTaskSimpleJump()
        CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a568`
