# Function: `ScanForNearbyEntities`

> **Qualified Name:** `CInterestingEvents::ScanForNearbyEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6beb34` |
| **Signature** | `void ScanForNearbyEntities(CInterestingEvents * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x6beb34` .. `0x6bee87` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5549
DWARF DIE: dea5cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForNearbyEntities(CInterestingEvents * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6beb34
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void ScanForNearbyEntities(CInterestingEvents * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: Add @ 0x6b8ef4 | CInterestingEvents
 * TYPE: CInterestingEvents * | CInterestingEvents
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: EType | EType
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5549
   DWARF DIE: dea5cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForNearbyEntities(CInterestingEvents * this) */

void __thiscall CInterestingEvents::ScanForNearbyEntities(CInterestingEvents *this)

{
  bool bVar1;
  CVector *this_00;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CEntity *pCVar4;
  RwReal RVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  CPlayerPed *pCVar10;
  EType eType;
  CEntity *pEntity;
  uint uVar11;
  int iVar12;
  uint uVar13;
  CMatrix *pCVar14;
  int iVar15;
  CPtrNode *pCVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: int iRight@[???]
                       Unresolved local var: int iTop@[???]
                       Unresolved local var: int iBottom@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: int iLeft@[???] */
                    /* Begin: inline bool IsActive(CInterestingEvents * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((g_InterestingEvents._332_1_ & 1) != 0) &&
     (499 < CTimer::m_snTimeInMilliseconds - this->m_iLastScanTime)) {
    this->m_iLastScanTime = CTimer::m_snTimeInMilliseconds;
    pCVar10 = FindPlayerPed(-1);
    if (this->m_iCurrentFrameCounter == CTimer::m_FrameCounter) {
      fVar22 = (this->m_ScanOrigin).super_RwV3d.x;
      fVar21 = this->m_fEventRadius;
      fVar18 = (this->m_ScanOrigin).super_RwV3d.y;
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vCameraOrigin@[???]
                       Unresolved local var: float fRadiusSqr@[???] */
      this->m_iCurrentFrameCounter = CTimer::m_FrameCounter;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (pCVar10->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(pCVar10->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      this_00 = &this->m_ViewVec;
      pCVar2 = pCVar3;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar14->tx;
      }
      fVar21 = TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar18 = (pCVar2->m_translate).super_RwV3d.x;
      fVar20 = (pCVar2->m_translate).super_RwV3d.y;
      fVar19 = TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.y;
      (this->m_ViewVec).super_RwV3d.z = 0.0;
      (this->m_ViewVec).super_RwV3d.x = fVar18 - fVar21;
      (this->m_ViewVec).super_RwV3d.y = fVar20 - fVar19;
      fVar21 = CVector::NormaliseAndMag(this_00);
      if (fVar21 == 0.0) {
        pCVar14 = (pCVar10->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        (this->m_ViewVec).super_RwV3d.z = pCVar14->zy;
        fVar21 = pCVar14->yy;
        (this_00->super_RwV3d).x = pCVar14->xy;
        (this_00->super_RwV3d).y = fVar21;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (pCVar10->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      fVar21 = this->m_fEventRadius;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar14->tx;
      }
      fVar19 = (this->m_ViewVec).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar20 = (pCVar3->m_translate).super_RwV3d.z;
      fVar22 = (pCVar3->m_translate).super_RwV3d.x + (this->m_ViewVec).super_RwV3d.x * fVar21;
      fVar18 = (pCVar3->m_translate).super_RwV3d.y + (this->m_ViewVec).super_RwV3d.y * fVar21;
      (this->m_ScanOrigin).super_RwV3d.x = fVar22;
      (this->m_ScanOrigin).super_RwV3d.y = fVar18;
      (this->m_ScanOrigin).super_RwV3d.z = fVar20 + fVar19 * fVar21;
    }
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
    iVar12 = (int)((fVar22 + fVar21) / 50.0 + 60.0);
    iVar15 = (int)((fVar18 + fVar21) / 50.0 + 60.0);
    if (0x76 < iVar12) {
      iVar12 = 0x77;
    }
    if (0x76 < iVar15) {
      iVar15 = 0x77;
    }
    uVar13 = (uint)((fVar18 - fVar21) / 50.0 + 60.0);
    uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
    if (CWorld::ms_nCurrentScanCode == 0xffff) {
      CWorld::ClearScanCodes();
      CWorld::ms_nCurrentScanCode = 1;
    }
    else {
      CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
    }
    (pCVar10->super_CPed).super_CPhysical.super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
    if ((int)uVar13 <= iVar15) {
      uVar11 = (uint)((fVar22 - fVar21) / 50.0 + 60.0);
      uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
      do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int x@[???] */
        if ((int)uVar11 <= iVar12) {
          uVar17 = uVar11;
          do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CRepeatSector * sector@[???]
                       Unresolved local var: CPtrList * pPedPtrList@[???]
                       Unresolved local var: CPtrList * pVehiclePtrList@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            uVar9 = uVar17 & 0xf | (uVar13 & 0xf) << 4;
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar16 = CWorld::ms_aRepeatSectors[uVar9].m_ptrListArray[1].super_CPtrList.m_pHead;
joined_r0x006bed60:
            if (pCVar16 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_4_0_2
                       Unresolved local var: CPed * pPed@[???] */
              pCVar4 = pCVar16->m_pVoid;
              pCVar16 = pCVar16->m_pNext;
                    /* Begin: lexical_block_4_0_2_3
                       Unresolved local var: CEntity * pInterstingEntity@[???]
                       Unresolved local var: int iPedType@[???] */
              if ((pCVar4->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
                 (RVar5 = pCVar4[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
                 pCVar4->m_nScanCode = CWorld::ms_nCurrentScanCode, RVar5 != 7.70714e-44)) {
                pEntity = pCVar4;
                if ((((ulong)pCVar4[0xe].m_pLastRenderedLink & 0x10000000000) != 0) &&
                   (*(CEntity **)&pCVar4[0x12].m_nScanCode != (CEntity *)0x0)) {
                  pEntity = *(CEntity **)&pCVar4[0x12].m_nScanCode;
                }
                iVar6 = *(int *)&pCVar4[0x13].super_CPlaceable._vptr_CPlaceable;
                if (iVar6 == 6) {
                  eType = ECopNearby;
                }
                else if (iVar6 == 0x16) {
                  eType = EProzzyNearby;
                }
                else if (iVar6 == 0x14) {
                  eType = ECriminalNearby;
                }
                else {
                  if (9 < iVar6 - 7U) goto joined_r0x006bed60;
                  eType = EGangMemberNearby;
                }
                Add(&g_InterestingEvents,eType,pEntity);
              }
              goto joined_r0x006bed60;
            }
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar16 = CWorld::ms_aRepeatSectors[uVar9].m_ptrListArray[0].super_CPtrList.m_pHead;
            while (pCVar16 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_4_0_4
                       Unresolved local var: CVehicle * pVehicle@[???] */
              pCVar4 = pCVar16->m_pVoid;
              pCVar16 = pCVar16->m_pNext;
                    /* Begin: lexical_block_4_0_4_3
                       Unresolved local var: bool bMadDriver@[???] */
              if ((((pCVar4->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
                   (bVar7 = *(byte *)((long)&pCVar4[1].super_CPlaceable._vptr_CPlaceable + 7),
                   pCVar4->m_nScanCode = CWorld::ms_nCurrentScanCode, (bVar7 >> 5 & 1) == 0)) &&
                  (pCVar4[0xf].super_CPlaceable._vptr_CPlaceable != (_func_int **)0x0)) &&
                 ((cVar8 = *(char *)((long)&pCVar4[0xd].super_CPlaceable.m_transform.m_translate.
                                            super_RwV3d.x + 1), cVar8 != '\0' && (cVar8 != '\x06')))
                 ) {
                Add(&g_InterestingEvents,EMadDriver,pCVar4);
              }
            }
            bVar1 = (int)uVar17 < iVar12;
            uVar17 = uVar17 + 1;
          } while (bVar1);
        }
        bVar1 = (int)uVar13 < iVar15;
        uVar13 = uVar13 + 1;
      } while (bVar1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6beb6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x6beb6c` | **CBRANCH** | `` | `(ram, 0x6bee60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6beb6c` | **INT_AND** | `(unique, 0x100000ac, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x6beb78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6beb78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6beb80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 6 | `0x6beb84` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f3, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 7 | `0x6beb88` | **CBRANCH** | `` | `(ram, 0x6bee60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6beb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 9 | `0x6beb90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6beb90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6beb90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6beb90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6beb90` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6beb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6beb94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 16 | `0x6beb94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6beb94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6beb94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6beb94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6beb94` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6beb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6beb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bebac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc590, 4)` | Integer equality comparison (==) |
| 24 | `0x6bebb0` | **CBRANCH** | `` | `(ram, 0x6bebc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6bebb4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8)` | Load value from memory address |
| 26 | `0x6bebb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bebb4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bebb4` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bebb8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6bebb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6bebbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6bebbc` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bebbc` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bebbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000407, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6bebc0` | **BRANCH** | `` | `(ram, 0x6bec78, 1)` | Unconditional jump to target address |
| 36 | `0x6bebc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 37 | `0x6bebc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6bebc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6bebc4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6bebc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6bebc4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6bebc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bebd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6bebd0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6bebd0` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6bebd0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6bebd0` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6bebd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bebd8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bebd8` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bebd8` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6bebd8` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6bebd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6bebdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x6bebe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x6bebe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bebf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bebf4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6bebf4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d7, 8), (unique, 0x100007df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6bebf4` | **COPY** | `(unique, 0x100007d7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x6bebf4` | **COPY** | `(unique, 0x100007df, 8)` | `(unique, 0x1000080f, 8)` | Direct copy/assignment of a value |
| 62 | `0x6bebf4` | **CAST** | `(unique, 0x1000080f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x6bebf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8)` | Load value from memory address |
| 64 | `0x6bebf8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6bebf8` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100000df, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bebf8` | **PTRADD** | `(unique, 0x10000437, 8)` | `(unique, 0x100003bf, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6bebf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000437, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6bebf8` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6bebf8` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bebfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 71 | `0x6bebfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x6bebfc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bebfc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6bebfc` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6bebfc` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6bebfc` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bebfc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000044f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bec00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x6bec00` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6bec00` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100000ef, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6bec00` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(unique, 0x100003d7, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6bec00` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6bec00` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6bec00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6bec04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x6bec04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6bec04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6bec04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6bec04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6bec04` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6bec04` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6bec04` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6bec04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6bec08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 95 | `0x6bec0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 96 | `0x6bec10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000487, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x6bec10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6bec10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6bec10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6bec10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6bec10` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6bec10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6bec10` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6bec10` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6bec14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 106 | `0x6bec14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6bec14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6bec14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6bec14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6bec14` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6bec14` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6bec14` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6bec14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6bec18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 115 | `0x6bec18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6bec18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6bec18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6bec18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6bec18` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6bec1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 121 | `0x6bec20` | **CBRANCH** | `` | `(ram, 0x6bec38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6bec24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6bec24` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6bec24` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6bec24` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6bec24` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6bec24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6bec28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x6bec28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6bec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 131 | `0x6bec2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6bec2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6bec2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6bec2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6bec2c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6bec2c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6bec2c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6bec2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6bec30` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6bec30` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6bec30` | **LOAD** | `(unique, 0x10000797, 4)` | `(const, 0x1b1, 4), (unique, 0x10000787, 8)` | Load value from memory address |
| 142 | `0x6bec30` | **LOAD** | `(unique, 0x1000079b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078f, 8)` | Load value from memory address |
| 143 | `0x6bec34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a7, 8), (unique, 0x10000797, 4)` | Store value to memory address |
| 144 | `0x6bec34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6bec34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6bec34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6bec34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6bec34` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6bec34` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6bec34` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6bec34` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6bec34` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x100007af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6bec34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b7, 8), (unique, 0x1000079b, 4)` | Store value to memory address |
| 154 | `0x6bec38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x6bec38` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6bec38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6bec38` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6bec38` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6bec38` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6bec38` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6bec38` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6bec38` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6bec38` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6bec38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6bec3c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x6bec3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6bec40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8)` | Load value from memory address |
| 168 | `0x6bec40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6bec40` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6bec40` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6bec44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x6bec44` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6bec44` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6bec44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6bec48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6bec4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x6bec50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6bec50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007c7, 8), (unique, 0x100007cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6bec50` | **COPY** | `(unique, 0x100007c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x6bec50` | **COPY** | `(unique, 0x100007cf, 8)` | `(unique, 0x10000817, 8)` | Direct copy/assignment of a value |
| 181 | `0x6bec50` | **CAST** | `(unique, 0x10000817, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x6bec54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x6bec54` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6bec54` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6bec54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6bec58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000657, 8)` | Load value from memory address |
| 187 | `0x6bec58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 188 | `0x6bec58` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6bec58` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6bec58` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6bec58` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6bec58` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6bec58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6bec5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x6bec5c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6bec5c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6bec5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6bec60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 199 | `0x6bec60` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x6bec64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 201 | `0x6bec64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x6bec68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 203 | `0x6bec68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x6bec6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8), (register, 0x5120, 4)` | Store value to memory address |
| 205 | `0x6bec6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6bec6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6bec6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6bec6c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6bec6c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6bec6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6bec6c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6bec6c` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6bec70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 214 | `0x6bec70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6bec70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6bec70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6bec70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6bec70` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6bec70` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6bec70` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6bec70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000527, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6bec74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 223 | `0x6bec74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6bec74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6bec74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6bec74` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6bec74` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6bec74` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6bec74` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6bec74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000537, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6bec78` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6bec78` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6bec78` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6bec78` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6bec78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6bec78` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6bec78` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6bec78` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6bec88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point addition |
| 240 | `0x6bec90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 241 | `0x6bec94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 242 | `0x6bec9c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 243 | `0x6beca0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 244 | `0x6beca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 245 | `0x6beca8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 246 | `0x6becac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 247 | `0x6becb8` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 248 | `0x6becc0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 249 | `0x6becc4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 250 | `0x6becc4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6becc4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 252 | `0x6becc4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6beccc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 254 | `0x6becd0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 255 | `0x6becd0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6becd0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 257 | `0x6becd0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6becdc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 259 | `0x6bece0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 260 | `0x6bece4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000081f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 261 | `0x6bece4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 262 | `0x6bece4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 263 | `0x6bece4` | **CAST** | `(unique, 0x1000081f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 264 | `0x6bece8` | **CBRANCH** | `` | `(ram, 0x6becf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6becec` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 266 | `0x6becf0` | **BRANCH** | `` | `(ram, 0x6becfc, 1)` | Unconditional jump to target address |
| 267 | `0x6becf4` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 268 | `0x6becf4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6becf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6becf4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6becf4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6becf4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6becf8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 274 | `0x6becfc` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6becfc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6becfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6becfc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6becfc` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6bed04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 280 | `0x6bed04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6bed04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6bed04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6bed04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6bed04` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6bed04` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6bed04` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6bed04` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6bed04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000067f, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6bed0c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000823, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 290 | `0x6bed0c` | **CBRANCH** | `` | `(ram, 0x6bee60, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 291 | `0x6bed0c` | **CAST** | `(unique, 0x10000823, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 292 | `0x6bed10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 293 | `0x6bed14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 294 | `0x6bed18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 295 | `0x6bed1c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 296 | `0x6bed24` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000827, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 297 | `0x6bed24` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 298 | `0x6bed24` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 299 | `0x6bed24` | **CAST** | `(unique, 0x10000827, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 300 | `0x6bed38` | **COPY** | `(unique, 0x100007ff, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 301 | `0x6bed3c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100007ff, 4), (unique, 0x10000803, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6bed3c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6bed3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6bed3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6bed3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6bed3c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6bed44` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000082b, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 308 | `0x6bed44` | **CBRANCH** | `` | `(ram, 0x6bee50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6bed44` | **CAST** | `(unique, 0x1000082b, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 310 | `0x6bed4c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000b4, 4), (const, 0x4, 4)` | Left bit shift |
| 311 | `0x6bed4c` | **INT_AND** | `(unique, 0x100000b4, 4)` | `(register, 0x40b8, 4), (const, 0xf, 4)` | Bitwise AND |
| 312 | `0x6bed4c` | **COPY** | `(unique, 0x10000807, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 313 | `0x6bed50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xf, 4)` | Bitwise AND |
| 314 | `0x6bed50` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000807, 4), (unique, 0x1000080b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6bed50` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6bed50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6bed50` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6bed50` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6bed50` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6bed54` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 321 | `0x6bed54` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x6bed54` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 323 | `0x6bed5c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068f, 8)` | Load value from memory address |
| 324 | `0x6bed5c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6bed5c` | **PTRADD** | `(unique, 0x100003e7, 8)` | `(unique, 0x10000107, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x6bed5c` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6bed5c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6bed5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003ef, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x6bed5c` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6bed60` | **INT_NOTEQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 331 | `0x6bed60` | **CBRANCH** | `` | `(ram, 0x6bedf0, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6bed60` | **MULTIEQUAL** | `(unique, 0x100000cd, 8)` | `(register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6bed60` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6bed60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6bed60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6bed60` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6bed60` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6bed64` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000567, 8)` | Load value from memory address |
| 339 | `0x6bed64` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 340 | `0x6bed64` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6bed64` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6bed6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 343 | `0x6bed6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6bed70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 345 | `0x6bed74` | **CBRANCH** | `` | `(ram, 0x6bedec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x6bed78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x6bed78` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x6bed78` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6bed78` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x10000307, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6bed78` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x10000577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6bed78` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6bed78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000727, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6bed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 354 | `0x6bed7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6bed7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6bed7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6bed7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6bed7c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6bed7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6bed80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 361 | `0x6bed84` | **CBRANCH** | `` | `(ram, 0x6bedec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 362 | `0x6bed88` | **LOAD** | `(unique, 0x100007bf, 8)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 363 | `0x6bed88` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x6bed88` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6bed90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ad, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 366 | `0x6bed90` | **CBRANCH** | `` | `(ram, 0x6beda0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 367 | `0x6bed90` | **INT_AND** | `(unique, 0x100000ad, 1)` | `(unique, 0x1000082f, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 368 | `0x6bed90` | **COPY** | `(unique, 0x100007e7, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 369 | `0x6bed90` | **CAST** | `(unique, 0x1000082f, 8)` | `(unique, 0x100007bf, 8)` | Type cast without changing bit representation |
| 370 | `0x6bed94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000837, 8)` | Load value from memory address |
| 371 | `0x6bed94` | **PTRADD** | `(unique, 0x10000337, 8)` | `(unique, 0x48400, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x6bed94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000337, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6bed94` | **CAST** | `(unique, 0x10000837, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 374 | `0x6bed98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 375 | `0x6bed9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x6bed9c` | **COPY** | `(unique, 0x100007f7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 377 | `0x6beda0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083f, 8)` | Load value from memory address |
| 378 | `0x6beda0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100007e7, 8), (unique, 0x100007e7, 8), (unique, 0x100007f7...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6beda0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x6beda0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6beda0` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6beda0` | **CAST** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000587, 8)` | Type cast without changing bit representation |
| 383 | `0x6beda4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 384 | `0x6beda8` | **CBRANCH** | `` | `(ram, 0x6bedcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6bedac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 386 | `0x6bedb0` | **CBRANCH** | `` | `(ram, 0x6bedc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 387 | `0x6bedb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 388 | `0x6bedb8` | **CBRANCH** | `` | `(ram, 0x6bedd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6bedbc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 390 | `0x6bedc0` | **BRANCH** | `` | `(ram, 0x6bede4, 1)` | Unconditional jump to target address |
| 391 | `0x6bedc4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 392 | `0x6bedc8` | **BRANCH** | `` | `(ram, 0x6bede4, 1)` | Unconditional jump to target address |
| 393 | `0x6bedcc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 394 | `0x6bedd0` | **BRANCH** | `` | `(ram, 0x6bede4, 1)` | Unconditional jump to target address |
| 395 | `0x6bedd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 396 | `0x6beddc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 397 | `0x6beddc` | **CBRANCH** | `` | `(ram, 0x6bedec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6bede0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 399 | `0x6bede4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6bede8` | **CALL** | `` | `(ram, 0x6b8ef4, 8), (unique, 0x10000117, 8), (register, 0x4008, 4), (...` | Direct function call |
| 401 | `0x6bede8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6bede8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6bede8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6bede8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6bede8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6bede8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6bedf4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000737, 8)` | Load value from memory address |
| 408 | `0x6bedf4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6bedf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ff, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x6bedf4` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6bedf4` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6bedf4` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x100006a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6bedf8` | **INT_NOTEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 414 | `0x6bedf8` | **CBRANCH** | `` | `(ram, 0x6bee44, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 415 | `0x6bedf8` | **MULTIEQUAL** | `(unique, 0x100000d6, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6bedf8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x6bedf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6bedf8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6bedf8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6bedf8` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6bedfc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006af, 8)` | Load value from memory address |
| 422 | `0x6bedfc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 423 | `0x6bedfc` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6bedfc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6bee04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 426 | `0x6bee04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6bee08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 428 | `0x6bee0c` | **CBRANCH** | `` | `(ram, 0x6bee40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x6bee10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 430 | `0x6bee10` | **PTRADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x6bee10` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6bee10` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6bee10` | **INT_ADD** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000847, 8), (const, 0x7, 8)` | Integer addition |
| 434 | `0x6bee10` | **CAST** | `(unique, 0x10000847, 8)` | `(unique, 0x10000597, 8)` | Type cast without changing bit representation |
| 435 | `0x6bee10` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000084f, 8)` | Type cast without changing bit representation |
| 436 | `0x6bee14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 437 | `0x6bee14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6bee14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6bee14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6bee14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6bee14` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6bee14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6bee18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000af, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 444 | `0x6bee18` | **CBRANCH** | `` | `(ram, 0x6bee40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x6bee18` | **INT_RIGHT** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x6bee18` | **INT_AND** | `(unique, 0x100000af, 1)` | `(unique, 0x100000ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 447 | `0x6bee1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8)` | Load value from memory address |
| 448 | `0x6bee1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x6bee1c` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6bee1c` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6bee20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 452 | `0x6bee20` | **CBRANCH** | `` | `(ram, 0x6bee40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 453 | `0x6bee24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 454 | `0x6bee24` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x48400, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x6bee24` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6bee24` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100003a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6bee24` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6bee24` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6bee24` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6bee24` | **INT_ADD** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000857, 8), (const, 0x1, 8)` | Integer addition |
| 461 | `0x6bee24` | **CAST** | `(unique, 0x10000857, 8)` | `(unique, 0x10000777, 8)` | Type cast without changing bit representation |
| 462 | `0x6bee24` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000085f, 8)` | Type cast without changing bit representation |
| 463 | `0x6bee28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 464 | `0x6bee28` | **CBRANCH** | `` | `(ram, 0x6bee40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 465 | `0x6bee2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 466 | `0x6bee30` | **CBRANCH** | `` | `(ram, 0x6bee40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x6bee3c` | **CALL** | `` | `(ram, 0x6b8ef4, 8), (unique, 0x1000011f, 8), (const, 0xe, 4), (unique...` | Direct function call |
| 468 | `0x6bee3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6bee3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6bee3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6bee3c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6bee3c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6bee3c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6bee48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 475 | `0x6bee4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000867, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 476 | `0x6bee4c` | **CBRANCH** | `` | `(ram, 0x6bed50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 477 | `0x6bee4c` | **COPY** | `(unique, 0x1000080b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 478 | `0x6bee4c` | **CAST** | `(unique, 0x10000867, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 479 | `0x6bee50` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6bee50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6bee50` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6bee50` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6bee50` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6bee58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 485 | `0x6bee5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000086b, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 486 | `0x6bee5c` | **CBRANCH** | `` | `(ram, 0x6bed3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 487 | `0x6bee5c` | **COPY** | `(unique, 0x10000803, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 488 | `0x6bee5c` | **CAST** | `(unique, 0x1000086b, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 489 | `0x6bee60` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6bee60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6bee60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6bee60` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6bee60` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6bee84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 495 | `0x6bee84` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 496 | `0x6bee84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 497 | `0x6bee84` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 498 | `0x6bee84` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 499 | `0x6bee84` | **COPY** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3121 | 3173 | 52 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 551 | 552 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 572 | 573 | 1 |
| this_00 | (unique, 0x23700, 8) | ? | — | 755 | 3331 | 2576 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 512 | 521 | 9 |
| uVar9 | (unique, 0x5a100, 4) | ? | — | 346 | 3335 | 2989 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 421 | 639 | 218 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 497 | 2618 | 2121 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 357 | 3340 | 2983 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 475 | 3200 | 2725 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 379 | 389 | 10 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1139 | 3138 | 1999 |
| pCVar2 | (unique, 0x100007d7, 8) | ? | — | 1139 | 3338 | 2199 |
| pCVar2 | (unique, 0x100007df, 8) | ? | — | 1139 | 3339 | 2200 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 3319 | 3338 | 19 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1137 | 3167 | 2030 |
| pCVar3 | (unique, 0x100007c7, 8) | ? | — | 1137 | 3336 | 2199 |
| pCVar3 | (unique, 0x100007cf, 8) | ? | — | 1137 | 3337 | 2200 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 772 | 3326 | 2554 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 783 | 3161 | 2378 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 670 | 3135 | 2465 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 282 | 1125 | 843 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 230 | 1125 | 895 |
| iVar15 | (register, 0x4060, 4) | ? | — | 190 | 1125 | 935 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 331 | 1127 | 796 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 210 | 1127 | 917 |
| iVar12 | (register, 0x4048, 4) | ? | — | 164 | 1127 | 963 |
| uVar13 | (unique, 0x2b900, 4) | ? | — | 251 | 3350 | 3099 |
| uVar13 | (unique, 0x100007ff, 4) | ? | — | 2575 | 3343 | 768 |
| uVar13 | (unique, 0x10000803, 4) | ? | — | 2575 | 3344 | 769 |
| uVar13 | (register, 0x4048, 4) | ? | — | 237 | 3349 | 3112 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 568 | 3361 | 2793 |
| pEntity | (unique, 0x100007e7, 8) | ? | — | 1496 | 3340 | 1844 |
| pEntity | (unique, 0x100007f7, 8) | ? | — | 1496 | 3342 | 1846 |
| pEntity | (register, 0x4010, 8) | ? | — | 463 | 1496 | 1033 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 305 | 3352 | 3047 |
| uVar11 | (register, 0x4040, 4) | ? | — | 299 | 3351 | 3052 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 91 | 3175 | 3084 |
| eType | (register, 0x4008, 4) | ? | — | 463 | 2603 | 2140 |
| eType | (register, 0x4008, 4) | ? | — | 2602 | 2603 | 1 |
| eType | (register, 0x4008, 4) | ? | — | 2603 | 2606 | 3 |
| eType | (register, 0x4008, 4) | ? | — | 2603 | 2605 | 2 |
| eType | (register, 0x4008, 4) | ? | — | 2603 | 2604 | 1 |
| fVar22 | (register, 0x5120, 4) | ? | — | 146 | 2545 | 2399 |
| fVar22 | (register, 0x5120, 4) | ? | — | 114 | 2545 | 2431 |
| fVar22 | (register, 0x5120, 4) | ? | — | 848 | 2545 | 1697 |
| fVar20 | (register, 0x5060, 4) | ? | — | 726 | 745 | 19 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 842 | 852 | 10 |
| fVar21 | (unique, 0x1000079b, 4) | ? | — | 3328 | 3333 | 5 |
| fVar21 | (register, 0x5000, 4) | ? | — | 714 | 740 | 26 |
| fVar21 | (register, 0x5000, 4) | ? | — | 755 | 2553 | 1798 |
| fVar21 | (register, 0x5100, 4) | ? | — | 146 | 2549 | 2403 |
| fVar21 | (register, 0x5100, 4) | ? | — | 120 | 2549 | 2429 |
| fVar21 | (register, 0x5100, 4) | ? | — | 785 | 2549 | 1764 |
| fVar18 | (register, 0x5000, 4) | ? | — | 166 | 1789 | 1623 |
| fVar18 | (register, 0x5000, 4) | ? | — | 126 | 1789 | 1663 |
| fVar18 | (register, 0x5000, 4) | ? | — | 850 | 1789 | 939 |
| fVar18 | (register, 0x5020, 4) | ? | — | 720 | 740 | 20 |
| fVar19 | (register, 0x5040, 4) | ? | — | 732 | 745 | 13 |
| fVar19 | (register, 0x5040, 4) | ? | — | 824 | 851 | 27 |
| pCVar16 | (unique, 0x48700, 8) | ? | — | 359 | 2958 | 2599 |
| pCVar16 | (unique, 0x48700, 8) | ? | — | 477 | 2960 | 2483 |
| pCVar16 | (unique, 0x100000cd, 8) | ? | — | 354 | 3258 | 2904 |
| pCVar16 | (unique, 0x100000d6, 8) | ? | — | 472 | 3299 | 2827 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 471 | 2960 | 2489 |
| pCVar16 | (register, 0x40d0, 8) | ? | — | 353 | 2958 | 2605 |
| uVar17 | (unique, 0x10000807, 4) | ? | — | 2588 | 3345 | 757 |
| uVar17 | (unique, 0x1000080b, 4) | ? | — | 2588 | 3346 | 758 |
| uVar17 | (register, 0x40e0, 4) | ? | — | 344 | 3360 | 3016 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInterestingEvents * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6bebf4 | PTRSUB@0x6bebfc, PTRSUB@0x6bebfc |
| pCVar3 | (unique, 0x3b500, 8) | 0x6bec50 | PTRSUB@0x6bec58, PTRSUB@0x6bec58, PTRSUB@0x6bec5c |
| iVar15 | (unique, 0x3b200, 4) | 0x6becd0 | INT_SLESSEQUAL@0x6bed0c, INT_SLESS@0x6bee5c |
| iVar12 | (unique, 0x3b200, 4) | 0x6becc4 | INT_SLESSEQUAL@0x6bed44, INT_SLESS@0x6bee4c |
| uVar13 | (register, 0x40b8, 4) | 0x6bed3c | INT_AND@0x6bed4c, INT_ADD@0x6bee58, CAST@0x6bee5c |
| pEntity | (register, 0x4010, 8) | 0x6beda0 | CALL@0x6bede8 |
| eType | (register, 0x4008, 4) | 0x6bede4 | CALL@0x6bede8 |
| fVar22 | (register, 0x5120, 4) | 0x6bec78 | FLOAT_ADD@0x6bec88, FLOAT_SUB@0x6bed10 |
| fVar21 | (register, 0x5100, 4) | 0x6bec78 | FLOAT_ADD@0x6bec88, FLOAT_SUB@0x6beca0, FLOAT_ADD@0x6beca4, FLOAT_SUB@0x6bed10 |
| fVar18 | (register, 0x5000, 4) | 0x6bec78 | FLOAT_SUB@0x6beca0, FLOAT_ADD@0x6beca4 |
| pCVar16 | (unique, 0x100000cd, 8) | 0x6bed60 | INT_NOTEQUAL@0x6bed60, PTRSUB@0x6bed64, PTRSUB@0x6bed64 |
| pCVar16 | (unique, 0x100000d6, 8) | 0x6bedf8 | INT_NOTEQUAL@0x6bedf8, PTRSUB@0x6bedfc, PTRSUB@0x6bedfc |
| uVar17 | (register, 0x40e0, 4) | 0x6bed50 | INT_AND@0x6bed50, INT_ADD@0x6bee48, CAST@0x6bee4c |

### SSA Def-Use Graph

Nodes: 69 | Edges: 220

## Decompiler AST

Nodes: 1050 | Edges: 1049

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6beb34 | — |
| block_1 | BlockNode | B1 | 0x6beb70 | — |
| block_2 | BlockNode | B2 | 0x6beb8c | — |
| block_3 | BlockNode | B3 | 0x6bebc4 | — |
| block_4 | BlockNode | B4 | 0x6bebf4 | — |
| block_5 | BlockNode | B5 | 0x6bebf4 | — |
| block_6 | BlockNode | B6 | 0x6bec24 | — |
| block_7 | BlockNode | B7 | 0x6bec38 | — |
| block_8 | BlockNode | B8 | 0x6bec50 | — |
| block_9 | BlockNode | B9 | 0x6bec50 | — |
| block_10 | BlockNode | B10 | 0x6bebb4 | — |
| block_11 | BlockNode | B11 | 0x6bec78 | — |
| block_12 | BlockNode | B12 | 0x6becc4 | — |
| block_13 | BlockNode | B13 | 0x6becc4 | — |
| block_14 | BlockNode | B14 | 0x6becd0 | — |
| block_15 | BlockNode | B15 | 0x6becd0 | — |
| block_16 | BlockNode | B16 | 0x6becf4 | — |
| block_17 | BlockNode | B17 | 0x6becec | — |
| block_18 | BlockNode | B18 | 0x6becfc | — |
| block_19 | BlockNode | B19 | 0x6bed10 | — |
| block_20 | BlockNode | B20 | 0x6bed3c | — |
| block_21 | BlockNode | B21 | 0x6bed48 | — |
| block_22 | BlockNode | B22 | 0x6bed50 | — |
| block_23 | BlockNode | B23 | 0x6bed60 | — |
| block_24 | BlockNode | B24 | 0x6bed64 | — |
| block_25 | BlockNode | B25 | 0x6bed78 | — |
| block_26 | BlockNode | B26 | 0x6bed88 | — |
| block_27 | BlockNode | B27 | 0x6bed94 | — |
| block_28 | BlockNode | B28 | 0x6bed9c | — |
| block_29 | BlockNode | B29 | 0x6beda0 | — |
| block_30 | BlockNode | B30 | 0x6bedcc | — |
| block_31 | BlockNode | B31 | 0x6bedac | — |
| block_32 | BlockNode | B32 | 0x6bedc4 | — |
| block_33 | BlockNode | B33 | 0x6bedb4 | — |
| block_34 | BlockNode | B34 | 0x6bedd4 | — |
| block_35 | BlockNode | B35 | 0x6bede0 | — |
| block_36 | BlockNode | B36 | 0x6bedbc | — |
| block_37 | BlockNode | B37 | 0x6bede4 | — |
| block_38 | BlockNode | B38 | 0x6bedf0 | — |
| block_39 | BlockNode | B39 | 0x6bedf8 | — |
| block_40 | BlockNode | B40 | 0x6bedfc | — |
| block_41 | BlockNode | B41 | 0x6bee10 | — |
| block_42 | BlockNode | B42 | 0x6bee1c | — |
| block_43 | BlockNode | B43 | 0x6bee24 | — |
| block_44 | BlockNode | B44 | 0x6bee2c | — |
| block_45 | BlockNode | B45 | 0x6bee34 | — |
| block_46 | BlockNode | B46 | 0x6bee44 | — |
| block_47 | BlockNode | B47 | 0x6bee50 | — |
| block_48 | BlockNode | B48 | 0x6bee60 | — |
| stmt_0 | StmtNode | assignment | 0x6beb6c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ac, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6beb6c | 1 |
| expr_3 | ExprNode | None (ram, 0x6bee60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6beb6c | 2 |
| expr_5 | ExprNode | (unique, 0x100000ac, 1) (ram, 0xd8c2cc, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | load | 0x6beb78 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6beb78 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x154, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6beb80 | 5 |
| expr_11 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6beb84 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (const, 0x1f3, 4), (unique, 0x79a00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6beb88 | 7 |
| expr_15 | ExprNode | None (ram, 0x6bee60, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | store | 0x6beb90 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6beb90 | 9 |
| expr_19 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x59, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6beb90 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6beb90 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x59, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6beb90 | 12 |
| expr_25 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x59, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6beb90 | 13 |
| expr_27 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x59, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6beb90 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x154, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6beb94 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6beb94 | 16 |
| expr_33 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6beb94 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6beb94 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6beb94 | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6beb94 | 20 |
| expr_41 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6beb9c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6beb9c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bebac | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6bebb0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6bebc4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6bebb4 | 25 |
| expr_51 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100003ff, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bebb4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bebb4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000147, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bebb4 | 28 |
| expr_57 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6bebb8 | 29 |
| expr_59 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bebb8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6bebbc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bebbc | 32 |
| expr_65 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bebbc | 33 |
| expr_67 | ExprNode | (unique, 0x10000407, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bebbc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000407, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6bebc0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6bec78, 1) | — | — |
| stmt_72 | StmtNode | store | 0x6bebc4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bebc4 | 37 |
| expr_75 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x299, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bebc4 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x299, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bebc4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x299, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bebc4 | 40 |
| expr_81 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x299, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bebc4 | 41 |
| expr_83 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x299, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bebc4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6bebd0 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bebd0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bebd0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bebd0 | 46 |
| expr_93 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bebd0 | 47 |
| expr_95 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x100005c7, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bebd0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006cf, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bebd8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bebd8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bebd8 | 51 |
| expr_103 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x10000427, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bebd8 | 52 |
| expr_105 | ExprNode | (unique, 0x100006df, 8) (unique, 0x100005d7, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bebd8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006df, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bebdc | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bebe0 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bebe4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bebf0 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6bebf4 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bebf4 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007d7, 8), (unique, 0x100007df, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bebf4 | 60 |
| expr_121 | ExprNode | (unique, 0x100007d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bebf4 | 61 |
| expr_123 | ExprNode | (unique, 0x100007df, 8) (unique, 0x1000080f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bebf4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6bebf8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006ef, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bebf8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bebf8 | 65 |
| expr_131 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100000df, 8), (const, 0x178, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bebf8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100003bf, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x6bebf8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000437, 8), (const, 0x174, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bebf8 | 68 |
| expr_137 | ExprNode | (unique, 0x100005e7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bebf8 | 69 |
| expr_139 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x100005e7, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6bebfc | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005ef, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6bebfc | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bebfc | 72 |
| expr_145 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bebfc | 73 |
| expr_147 | ExprNode | (unique, 0x100001af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bebfc | 74 |
| expr_149 | ExprNode | (unique, 0x10000447, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bebfc | 75 |
| expr_151 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bebfc | 76 |
| expr_153 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x10000447, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bebfc | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000044f, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6bec00 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bec00 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bec00 | 80 |
| expr_161 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100000ef, 8), (const, 0x178, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bec00 | 81 |
| expr_163 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100003d7, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x6bec00 | 82 |
| expr_165 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x174, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bec00 | 83 |
| expr_167 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x10000467, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bec00 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ff, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6bec04 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bec04 | 86 |
| expr_173 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2e3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bec04 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bec04 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2e3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bec04 | 89 |
| expr_179 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2e3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bec04 | 90 |
| expr_181 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x2e3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bec04 | 91 |
| expr_183 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bec04 | 92 |
| expr_185 | ExprNode | (unique, 0x10000477, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bec04 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000477, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bec08 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bec0c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | store | 0x6bec10 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000487, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bec10 | 97 |
| expr_195 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2ef, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bec10 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ef, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bec10 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2ef, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bec10 | 100 |
| expr_201 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2ef, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bec10 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x2ef, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6bec10 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bec10 | 103 |
| expr_207 | ExprNode | (unique, 0x100001df, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bec10 | 104 |
| expr_209 | ExprNode | (unique, 0x10000487, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6bec14 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bec14 | 106 |
| expr_213 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2f1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bec14 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bec14 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2f1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bec14 | 109 |
| expr_219 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2f1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bec14 | 110 |
| expr_221 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x2f1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bec14 | 111 |
| expr_223 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bec14 | 112 |
| expr_225 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bec14 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048f, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | call | 0x6bec18 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bec18 | 115 |
| expr_231 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2f3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bec18 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bec18 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2f3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6bec18 | 118 |
| expr_237 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2f3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bec18 | 119 |
| expr_239 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x2f3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bec1c | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6bec20 | 121 |
| expr_243 | ExprNode | None (ram, 0x6bec38, 1), (register, 0x101, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6bec24 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6bec24 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bec24 | 124 |
| expr_249 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6bec24 | 125 |
| expr_251 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x1000049f, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bec24 | 126 |
| expr_253 | ExprNode | (unique, 0x100006ff, 8) (unique, 0x1000061f, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6bec24 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ff, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6bec28 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6bec28 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6bec2c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6bec2c | 131 |
| expr_263 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x309, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6bec2c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x309, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bec2c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x309, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bec2c | 134 |
| expr_269 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x309, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6bec2c | 135 |
| expr_271 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x309, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bec2c | 136 |
| expr_273 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6bec2c | 137 |
| expr_275 | ExprNode | (unique, 0x100004af, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6bec2c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004af, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6bec30 | 139 |
| expr_279 | ExprNode | (unique, 0x10000787, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6bec30 | 140 |
| expr_281 | ExprNode | (unique, 0x1000078f, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6bec30 | 141 |
| expr_283 | ExprNode | (unique, 0x10000797, 4) (const, 0x1b1, 4), (unique, 0x10000787, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6bec30 | 142 |
| expr_285 | ExprNode | (unique, 0x1000079b, 4) (const, 0x1b1, 4), (unique, 0x1000078f, 8) | — | — |
| stmt_286 | StmtNode | store | 0x6bec34 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007a7, 8), (unique, 0x10000797, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6bec34 | 144 |
| expr_289 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x30d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6bec34 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6bec34 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x30d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6bec34 | 147 |
| expr_295 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x30d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6bec34 | 148 |
| expr_297 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x30d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6bec34 | 149 |
| expr_299 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6bec34 | 150 |
| expr_301 | ExprNode | (unique, 0x100007a7, 8) (unique, 0x1000079f, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6bec34 | 151 |
| expr_303 | ExprNode | (unique, 0x100007af, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6bec34 | 152 |
| expr_305 | ExprNode | (unique, 0x100007b7, 8) (unique, 0x100007af, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x6bec34 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b7, 8), (unique, 0x1000079b, 4) | — | — |
| stmt_308 | StmtNode | load | 0x6bec38 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6bec38 | 155 |
| expr_311 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6bec38 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6bec38 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6bec38 | 158 |
| expr_317 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x6bec38 | 159 |
| expr_319 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6bec38 | 160 |
| expr_321 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6bec38 | 161 |
| expr_323 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6bec38 | 162 |
| expr_325 | ExprNode | (unique, 0x10000637, 8) (unique, 0x100004bf, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6bec38 | 163 |
| expr_327 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x10000637, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6bec38 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000070f, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6bec3c | 165 |
| expr_331 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6bec3c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6bec40 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004cf, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6bec40 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6bec40 | 169 |
| expr_339 | ExprNode | (unique, 0x1000024f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6bec40 | 170 |
| expr_341 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6bec44 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6bec44 | 172 |
| expr_345 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6bec44 | 173 |
| expr_347 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6bec44 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d7, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6bec48 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6bec4c | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6bec50 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6bec50 | 178 |
| expr_357 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007c7, 8), (unique, 0x100007cf, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6bec50 | 179 |
| expr_359 | ExprNode | (unique, 0x100007c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6bec50 | 180 |
| expr_361 | ExprNode | (unique, 0x100007cf, 8) (unique, 0x10000817, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6bec50 | 181 |
| expr_363 | ExprNode | (unique, 0x10000817, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6bec54 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6bec54 | 183 |
| expr_367 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6bec54 | 184 |
| expr_369 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6bec54 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e7, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x6bec58 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000657, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6bec58 | 187 |
| expr_375 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6bec58 | 188 |
| expr_377 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6bec58 | 189 |
| expr_379 | ExprNode | (unique, 0x10000287, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6bec58 | 190 |
| expr_381 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6bec58 | 191 |
| expr_383 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6bec58 | 192 |
| expr_385 | ExprNode | (unique, 0x10000657, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6bec58 | 193 |
| expr_387 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ff, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6bec5c | 194 |
| expr_389 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6bec5c | 195 |
| expr_391 | ExprNode | (unique, 0x10000297, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6bec5c | 196 |
| expr_393 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6bec5c | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050f, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6bec60 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6bec60 | 199 |
| expr_399 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6bec64 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6bec64 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6bec68 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6bec68 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | store | 0x6bec6c | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051f, 8), (register, 0x5120, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6bec6c | 205 |
| expr_411 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x356, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6bec6c | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x356, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6bec6c | 207 |
| expr_415 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x356, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6bec6c | 208 |
| expr_417 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x356, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6bec6c | 209 |
| expr_419 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x356, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6bec6c | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6bec6c | 211 |
| expr_423 | ExprNode | (unique, 0x100002af, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6bec6c | 212 |
| expr_425 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | store | 0x6bec70 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6bec70 | 214 |
| expr_429 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x358, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6bec70 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x358, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6bec70 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x358, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6bec70 | 217 |
| expr_435 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x358, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6bec70 | 218 |
| expr_437 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x358, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6bec70 | 219 |
| expr_439 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6bec70 | 220 |
| expr_441 | ExprNode | (unique, 0x10000527, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6bec70 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000527, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | store | 0x6bec74 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6bec74 | 223 |
| expr_447 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x35a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6bec74 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6beb6c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ac, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6beb6c | if ((unique, 0x30c00, 1)) goto (ram, 0x6bee60, 1) |  | (ram, 0x6bee60, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x6beb6c | (unique, 0x100000ac, 1) = int_and((ram, 0xd8c2cc, 1), (const, 0x1, 1)) | (unique, 0x100000ac, 1) | (ram, 0xd8c2cc, 1), (const, 0x1, 1) | inferred |
| 3 | 0x6beb78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6beb78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x154, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x154, 8) | inferred |
| 5 | 0x6beb80 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 6 | 0x6beb84 | (register, 0x105, 1) = int_less((const, 0x1f3, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x1f3, 4), (unique, 0x79a00, 4) | inferred |
| 7 | 0x6beb88 | if ((register, 0x105, 1)) goto (ram, 0x6bee60, 1) |  | (ram, 0x6bee60, 1), (register, 0x105, 1) | inferred |
| 8 | 0x6beb90 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 9 | 0x6beb90 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x59, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x59, 4) | inferred |
| 10 | 0x6beb90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 11 | 0x6beb90 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x59, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x59, 4) | inferred |
| 12 | 0x6beb90 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x59, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x59, 4) | inferred |
| 13 | 0x6beb90 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x59, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x59, 4) | inferred |
| 14 | 0x6beb90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x154, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x154, 8) | inferred |
| 15 | 0x6beb94 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 16 | 0x6beb94 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5b, 4) | inferred |
| 17 | 0x6beb94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 18 | 0x6beb94 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5b, 4) | inferred |
| 19 | 0x6beb94 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5b, 4) | inferred |
| 20 | 0x6beb94 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x5b, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x5b, 4) | inferred |
| 21 | 0x6beb9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6beb9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 23 | 0x6bebac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0xcdc590, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0xcdc590, 4) | inferred |
| 24 | 0x6bebb0 | if ((register, 0x108, 1)) goto (ram, 0x6bebc4, 1) |  | (ram, 0x6bebc4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6bebb4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100003ff, 8) | exact |
| 26 | 0x6bebb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 27 | 0x6bebb4 | (unique, 0x10000147, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6bebb4 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6bebb8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6bebb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 31 | 0x6bebbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6bebbc | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 33 | 0x6bebbc | (unique, 0x10000407, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6bebbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000407, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6bebc0 | branch((ram, 0x6bec78, 1)) |  | (ram, 0x6bec78, 1) | inferred |
| 36 | 0x6bebc4 | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 37 | 0x6bebc4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x299, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x299, 4) | inferred |
| 38 | 0x6bebc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x299, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x299, 4) | inferred |
| 39 | 0x6bebc4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x299, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x299, 4) | inferred |
| 40 | 0x6bebc4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x299, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x299, 4) | inferred |
| 41 | 0x6bebc4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x299, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x299, 4) | inferred |
| 42 | 0x6bebc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 43 | 0x6bebd0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6bebd0 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6bebd0 | (unique, 0x10000417, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6bebd0 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6bebd0 | (unique, 0x100006cf, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6bebd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006cf, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6bebd8 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bebd8 | (unique, 0x10000427, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6bebd8 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6bebd8 | (unique, 0x100006df, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (unique, 0x100005d7, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6bebd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006df, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6bebdc | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 55 | 0x6bebe0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6bebe4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 57 | 0x6bebf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 58 | 0x6bebf4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6bebf4 | (unique, 0x3b500, 8) = phi((unique, 0x100007d7, 8), (unique, 0x100007df, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007d7, 8), (unique, 0x100007df, 8) | inferred |
| 60 | 0x6bebf4 | (unique, 0x100007d7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007d7, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x6bebf4 | (unique, 0x100007df, 8) = copy((unique, 0x1000080f, 8)) | (unique, 0x100007df, 8) | (unique, 0x1000080f, 8) | inferred |
| 62 | 0x6bebf4 | (unique, 0x1000080f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000080f, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x6bebf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006ef, 8) | exact |
| 64 | 0x6bebf8 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 65 | 0x6bebf8 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x178, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100000df, 8), (const, 0x178, 8) | inferred |
| 66 | 0x6bebf8 | (unique, 0x10000437, 8) = ptradd((unique, 0x100003bf, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000437, 8) | (unique, 0x100003bf, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 67 | 0x6bebf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x10000437, 8), (const, 0x174, 8) | inferred |
| 68 | 0x6bebf8 | (unique, 0x100005e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6bebf8 | (unique, 0x100006ef, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x100005e7, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6bebfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 71 | 0x6bebfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x6bebfc | (unique, 0x100001a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6bebfc | (unique, 0x100001af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6bebfc | (unique, 0x10000447, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6bebfc | (unique, 0x1000044f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6bebfc | (unique, 0x100005ef, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6bebfc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000044f, 8), (const, 0x4, 8) | inferred |
| 78 | 0x6bec00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x6bec00 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 80 | 0x6bec00 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x178, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100000ef, 8), (const, 0x178, 8) | inferred |
| 81 | 0x6bec00 | (unique, 0x1000045f, 8) = ptradd((unique, 0x100003d7, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100003d7, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 82 | 0x6bec00 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x174, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x174, 8) | inferred |
| 83 | 0x6bec00 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x10000467, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6bec00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ff, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6bec04 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 86 | 0x6bec04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2e3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2e3, 4) | inferred |
| 87 | 0x6bec04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 88 | 0x6bec04 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2e3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2e3, 4) | inferred |
| 89 | 0x6bec04 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2e3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2e3, 4) | inferred |
| 90 | 0x6bec04 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x2e3, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x2e3, 4) | inferred |
| 91 | 0x6bec04 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 92 | 0x6bec04 | (unique, 0x10000477, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6bec04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6bec08 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x6bec0c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x6bec10 | *((unique, 0x10000487, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000487, 8), (register, 0x5000, 4) | exact |
| 97 | 0x6bec10 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2ef, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2ef, 4) | inferred |
| 98 | 0x6bec10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ef, 4) | inferred |
| 99 | 0x6bec10 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2ef, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2ef, 4) | inferred |
| 100 | 0x6bec10 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2ef, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2ef, 4) | inferred |
| 101 | 0x6bec10 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x2ef, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x2ef, 4) | inferred |
| 102 | 0x6bec10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 103 | 0x6bec10 | (unique, 0x100001df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6bec10 | (unique, 0x10000487, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6bec14 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 106 | 0x6bec14 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2f1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2f1, 4) | inferred |
| 107 | 0x6bec14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f1, 4) | inferred |
| 108 | 0x6bec14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2f1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2f1, 4) | inferred |
| 109 | 0x6bec14 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2f1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2f1, 4) | inferred |
| 110 | 0x6bec14 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x2f1, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x2f1, 4) | inferred |
| 111 | 0x6bec14 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 112 | 0x6bec14 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6bec14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | inferred |
| 114 | 0x6bec18 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x6bec18 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2f3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2f3, 4) | inferred |
| 116 | 0x6bec18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f3, 4) | inferred |
| 117 | 0x6bec18 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2f3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2f3, 4) | inferred |
| 118 | 0x6bec18 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2f3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2f3, 4) | inferred |
| 119 | 0x6bec18 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x2f3, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x2f3, 4) | inferred |
| 120 | 0x6bec1c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x6bec20 | if ((register, 0x101, 1)) goto (ram, 0x6bec38, 1) |  | (ram, 0x6bec38, 1), (register, 0x101, 1) | inferred |
| 122 | 0x6bec24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6bec24 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6bec24 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6bec24 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6bec24 | (unique, 0x100006ff, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x1000061f, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6bec24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ff, 8), (const, 0x18, 8) | inferred |
| 128 | 0x6bec28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x6bec28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 130 | 0x6bec2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 131 | 0x6bec2c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x309, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x309, 4) | inferred |
| 132 | 0x6bec2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x309, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x309, 4) | inferred |
| 133 | 0x6bec2c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x309, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x309, 4) | inferred |
| 134 | 0x6bec2c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x309, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x309, 4) | inferred |
| 135 | 0x6bec2c | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x309, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x309, 4) | inferred |
| 136 | 0x6bec2c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 137 | 0x6bec2c | (unique, 0x100004af, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6bec2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004af, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6bec30 | (unique, 0x10000787, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000787, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 140 | 0x6bec30 | (unique, 0x1000078f, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000078f, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 141 | 0x6bec30 | (unique, 0x10000797, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000797, 4) | (const, 0x1b1, 4), (unique, 0x10000787, 8) | exact |
| 142 | 0x6bec30 | (unique, 0x1000079b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000079b, 4) | (const, 0x1b1, 4), (unique, 0x1000078f, 8) | exact |
| 143 | 0x6bec34 | *((unique, 0x100007a7, 8)) = (unique, 0x10000797, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a7, 8), (unique, 0x10000797, 4) | exact |
| 144 | 0x6bec34 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x30d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x30d, 4) | inferred |
| 145 | 0x6bec34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30d, 4) | inferred |
| 146 | 0x6bec34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x30d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x30d, 4) | inferred |
| 147 | 0x6bec34 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x30d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x30d, 4) | inferred |
| 148 | 0x6bec34 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x30d, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x30d, 4) | inferred |
| 149 | 0x6bec34 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6bec34 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x1000079f, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6bec34 | (unique, 0x100007af, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6bec34 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x4, 8)) | (unique, 0x100007b7, 8) | (unique, 0x100007af, 8), (const, 0x4, 8) | inferred |
| 153 | 0x6bec34 | *((unique, 0x100007b7, 8)) = (unique, 0x1000079b, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b7, 8), (unique, 0x1000079b, 4) | exact |
| 154 | 0x6bec38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x6bec38 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 156 | 0x6bec38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 157 | 0x6bec38 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 158 | 0x6bec38 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 159 | 0x6bec38 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 160 | 0x6bec38 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6bec38 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6bec38 | (unique, 0x10000637, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6bec38 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000637, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6bec38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070f, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6bec3c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x6bec3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 167 | 0x6bec40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004cf, 8) | exact |
| 168 | 0x6bec40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 169 | 0x6bec40 | (unique, 0x1000024f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6bec40 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6bec44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x6bec44 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 173 | 0x6bec44 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6bec44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8), (const, 0x4, 8) | inferred |
| 175 | 0x6bec48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 176 | 0x6bec4c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6bec50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6bec50 | (unique, 0x3b500, 8) = phi((unique, 0x100007c7, 8), (unique, 0x100007cf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007c7, 8), (unique, 0x100007cf, 8) | inferred |
| 179 | 0x6bec50 | (unique, 0x100007c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007c7, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x6bec50 | (unique, 0x100007cf, 8) = copy((unique, 0x10000817, 8)) | (unique, 0x100007cf, 8) | (unique, 0x10000817, 8) | inferred |
| 181 | 0x6bec50 | (unique, 0x10000817, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000817, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x6bec54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x6bec54 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 184 | 0x6bec54 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6bec54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e7, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6bec58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000657, 8) | exact |
| 187 | 0x6bec58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 188 | 0x6bec58 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6bec58 | (unique, 0x10000287, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6bec58 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6bec58 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6bec58 | (unique, 0x10000657, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6bec58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ff, 8), (const, 0x4, 8) | inferred |
| 194 | 0x6bec5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x6bec5c | (unique, 0x10000297, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6bec5c | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6bec5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050f, 8), (const, 0x8, 8) | inferred |
| 198 | 0x6bec60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 199 | 0x6bec60 | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x6bec64 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 201 | 0x6bec64 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x6bec68 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 203 | 0x6bec68 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x6bec6c | *((unique, 0x1000051f, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051f, 8), (register, 0x5120, 4) | exact |
| 205 | 0x6bec6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x356, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x356, 4) | inferred |
| 206 | 0x6bec6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x356, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x356, 4) | inferred |
| 207 | 0x6bec6c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x356, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x356, 4) | inferred |
| 208 | 0x6bec6c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x356, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x356, 4) | inferred |
| 209 | 0x6bec6c | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x356, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x356, 4) | inferred |
| 210 | 0x6bec6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 211 | 0x6bec6c | (unique, 0x100002af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6bec6c | (unique, 0x1000051f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6bec70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 214 | 0x6bec70 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x358, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x358, 4) | inferred |
| 215 | 0x6bec70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x358, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x358, 4) | inferred |
| 216 | 0x6bec70 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x358, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x358, 4) | inferred |
| 217 | 0x6bec70 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x358, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x358, 4) | inferred |
| 218 | 0x6bec70 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x358, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x358, 4) | inferred |
| 219 | 0x6bec70 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 220 | 0x6bec70 | (unique, 0x10000527, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6bec70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000527, 8), (const, 0x4, 8) | inferred |
| 222 | 0x6bec74 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 223 | 0x6bec74 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x35a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x35a, 4) | inferred |
| 224 | 0x6bec74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35a, 4) | inferred |
| 225 | 0x6bec74 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x35a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x35a, 4) | inferred |
| 226 | 0x6bec74 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x35a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x35a, 4) | inferred |
| 227 | 0x6bec74 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x35a, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x35a, 4) | inferred |
| 228 | 0x6bec74 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 229 | 0x6bec74 | (unique, 0x10000537, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6bec74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000537, 8), (const, 0x8, 8) | inferred |
| 231 | 0x6bec78 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x6bec78 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 233 | 0x6bec78 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 234 | 0x6bec78 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 235 | 0x6bec78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 236 | 0x6bec78 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 237 | 0x6bec78 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 238 | 0x6bec78 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 239 | 0x6bec88 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 240 | 0x6bec90 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 241 | 0x6bec94 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 242 | 0x6bec9c | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 243 | 0x6beca0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 244 | 0x6beca4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 245 | 0x6beca8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 246 | 0x6becac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 247 | 0x6becb8 | (register, 0x4060, 4) = trunc((register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x5000, 4) | inferred |
| 248 | 0x6becc0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 249 | 0x6becc4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 250 | 0x6becc4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 251 | 0x6becc4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 252 | 0x6becc4 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 253 | 0x6beccc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 254 | 0x6becd0 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4060, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4060, 4) | inferred |
| 255 | 0x6becd0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 256 | 0x6becd0 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 257 | 0x6becd0 | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 258 | 0x6becdc | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 259 | 0x6bece0 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 260 | 0x6bece4 | (unique, 0x8100, 4) = int_sright((unique, 0x1000081f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000081f, 4), (const, 0x1f, 4) | inferred |
| 261 | 0x6bece4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 262 | 0x6bece4 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 263 | 0x6bece4 | (unique, 0x1000081f, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000081f, 4) | (register, 0x4048, 4) | inferred |
| 264 | 0x6bece8 | if ((register, 0x108, 1)) goto (ram, 0x6becf4, 1) |  | (ram, 0x6becf4, 1), (register, 0x108, 1) | inferred |
| 265 | 0x6becec | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 266 | 0x6becf0 | branch((ram, 0x6becfc, 1)) |  | (ram, 0x6becfc, 1) | inferred |
| 267 | 0x6becf4 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 268 | 0x6becf4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x296, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x296, 4) | inferred |
| 269 | 0x6becf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x296, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x296, 4) | inferred |
| 270 | 0x6becf4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x296, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x296, 4) | inferred |
| 271 | 0x6becf4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x296, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x296, 4) | inferred |
| 272 | 0x6becf4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x296, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x296, 4) | inferred |
| 273 | 0x6becf8 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 274 | 0x6becfc | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 275 | 0x6becfc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 276 | 0x6becfc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 277 | 0x6becfc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 278 | 0x6becfc | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 279 | 0x6bed04 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 280 | 0x6bed04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10e, 4) | inferred |
| 281 | 0x6bed04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 282 | 0x6bed04 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x10e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x10e, 4) | inferred |
| 283 | 0x6bed04 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x10e, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x10e, 4) | inferred |
| 284 | 0x6bed04 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x10e, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x10e, 4) | inferred |
| 285 | 0x6bed04 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6bed04 | (unique, 0x10000547, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6bed04 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6bed04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000067f, 8), (const, 0x48, 8) | inferred |
| 289 | 0x6bed0c | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000823, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000823, 4), (unique, 0x3b200, 4) | inferred |
| 290 | 0x6bed0c | if ((unique, 0x2800, 1)) goto (ram, 0x6bee60, 1) |  | (ram, 0x6bee60, 1), (unique, 0x2800, 1) | inferred |
| 291 | 0x6bed0c | (unique, 0x10000823, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000823, 4) | (unique, 0x2b900, 4) | inferred |
| 292 | 0x6bed10 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 293 | 0x6bed14 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 294 | 0x6bed18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 295 | 0x6bed1c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x6bed24 | (unique, 0x8100, 4) = int_sright((unique, 0x10000827, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000827, 4), (const, 0x1f, 4) | inferred |
| 297 | 0x6bed24 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 298 | 0x6bed24 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 299 | 0x6bed24 | (unique, 0x10000827, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000827, 4) | (register, 0x4040, 4) | inferred |
| 300 | 0x6bed38 | (unique, 0x100007ff, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100007ff, 4) | (unique, 0x2b900, 4) | inferred |
| 301 | 0x6bed3c | (register, 0x40b8, 4) = phi((unique, 0x100007ff, 4), (unique, 0x10000803, 4)) | (register, 0x40b8, 4) | (unique, 0x100007ff, 4), (unique, 0x10000803, 4) | inferred |
| 302 | 0x6bed3c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 303 | 0x6bed3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 304 | 0x6bed3c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 305 | 0x6bed3c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 306 | 0x6bed3c | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 307 | 0x6bed44 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000082b, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000082b, 4), (unique, 0x3b200, 4) | inferred |
| 308 | 0x6bed44 | if ((unique, 0x2800, 1)) goto (ram, 0x6bee50, 1) |  | (ram, 0x6bee50, 1), (unique, 0x2800, 1) | inferred |
| 309 | 0x6bed44 | (unique, 0x1000082b, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000082b, 4) | (unique, 0x2b900, 4) | inferred |
| 310 | 0x6bed4c | (unique, 0x7f400, 4) = int_left((unique, 0x100000b4, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000b4, 4), (const, 0x4, 4) | inferred |
| 311 | 0x6bed4c | (unique, 0x100000b4, 4) = int_and((register, 0x40b8, 4), (const, 0xf, 4)) | (unique, 0x100000b4, 4) | (register, 0x40b8, 4), (const, 0xf, 4) | inferred |
| 312 | 0x6bed4c | (unique, 0x10000807, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000807, 4) | (unique, 0x2b900, 4) | inferred |
| 313 | 0x6bed50 | (unique, 0x24300, 4) = int_and((register, 0x40e0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40e0, 4), (const, 0xf, 4) | inferred |
| 314 | 0x6bed50 | (register, 0x40e0, 4) = phi((unique, 0x10000807, 4), (unique, 0x1000080b, 4)) | (register, 0x40e0, 4) | (unique, 0x10000807, 4), (unique, 0x1000080b, 4) | inferred |
| 315 | 0x6bed50 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 316 | 0x6bed50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 317 | 0x6bed50 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 318 | 0x6bed50 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 319 | 0x6bed50 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 320 | 0x6bed54 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 321 | 0x6bed54 | (register, 0x40b0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b0, 8) | (unique, 0x5a100, 4) | inferred |
| 322 | 0x6bed54 | (register, 0x40b0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b0, 8) | (unique, 0x5a100, 4) | inferred |
| 323 | 0x6bed5c | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x1000068f, 8) | exact |
| 324 | 0x6bed5c | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 325 | 0x6bed5c | (unique, 0x100003e7, 8) = ptradd((unique, 0x10000107, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x100003e7, 8) | (unique, 0x10000107, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 326 | 0x6bed5c | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6bed5c | (unique, 0x10000557, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6bed5c | (unique, 0xc200, 8) = ptradd((unique, 0x100003ef, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ef, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 329 | 0x6bed5c | (unique, 0x1000068f, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6bed60 | (unique, 0x100000d5, 1) = int_notequal((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 1) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6bed60 | if ((unique, 0x100000d5, 1)) goto (ram, 0x6bedf0, 1) |  | (ram, 0x6bedf0, 1), (unique, 0x100000d5, 1) | inferred |
| 332 | 0x6bed60 | (unique, 0x100000cd, 8) = phi((register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000cd, 8) | (register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 333 | 0x6bed60 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 334 | 0x6bed60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 335 | 0x6bed60 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 336 | 0x6bed60 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 337 | 0x6bed60 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0... | inferred |
| 338 | 0x6bed64 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000567, 8) | exact |
| 339 | 0x6bed64 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 340 | 0x6bed64 | (unique, 0x10000567, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 341 | 0x6bed64 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 342 | 0x6bed6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 343 | 0x6bed6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 344 | 0x6bed70 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 345 | 0x6bed74 | if ((register, 0x108, 1)) goto (ram, 0x6bedec, 1) |  | (ram, 0x6bedec, 1), (register, 0x108, 1) | inferred |
| 346 | 0x6bed78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x6bed78 | (unique, 0x100002ff, 8) = ptradd((unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100002ff, 8) | (unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 348 | 0x6bed78 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6bed78 | (unique, 0x10000577, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x8, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000307, 8), (const, 0x8, 8) | inferred |
| 350 | 0x6bed78 | (unique, 0x10000697, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x10000577, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6bed78 | (unique, 0x10000727, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (unique, 0x10000697, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6bed78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000727, 8), (const, 0x4, 8) | inferred |
| 353 | 0x6bed7c | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 354 | 0x6bed7c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17f, 4) | inferred |
| 355 | 0x6bed7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 356 | 0x6bed7c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x17f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x17f, 4) | inferred |
| 357 | 0x6bed7c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x17f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x17f, 4) | inferred |
| 358 | 0x6bed7c | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x17f, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x17f, 4) | inferred |
| 359 | 0x6bed7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 360 | 0x6bed80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 361 | 0x6bed84 | if ((register, 0x108, 1)) goto (ram, 0x6bedec, 1) |  | (ram, 0x6bedec, 1), (register, 0x108, 1) | inferred |
| 362 | 0x6bed88 | (unique, 0x100007bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007bf, 8) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 363 | 0x6bed88 | (unique, 0x1000031f, 8) = ptradd((unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000031f, 8) | (unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 364 | 0x6bed88 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x40, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (const, 0x40, 8) | inferred |
| 365 | 0x6bed90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ad, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000ad, 1), (const, 0x0, 8) | inferred |
| 366 | 0x6bed90 | if ((unique, 0x30c00, 1)) goto (ram, 0x6beda0, 1) |  | (ram, 0x6beda0, 1), (unique, 0x30c00, 1) | inferred |
| 367 | 0x6bed90 | (unique, 0x100000ad, 1) = int_and((unique, 0x1000082f, 8), (const, 0x10000000000, 8)) | (unique, 0x100000ad, 1) | (unique, 0x1000082f, 8), (const, 0x10000000000, 8) | inferred |
| 368 | 0x6bed90 | (unique, 0x100007e7, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100007e7, 8) | (unique, 0x48400, 8) | inferred |
| 369 | 0x6bed90 | (unique, 0x1000082f, 8) = cast((unique, 0x100007bf, 8)) | (unique, 0x1000082f, 8) | (unique, 0x100007bf, 8) | inferred |
| 370 | 0x6bed94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000837, 8) | exact |
| 371 | 0x6bed94 | (unique, 0x10000337, 8) = ptradd((unique, 0x48400, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x10000337, 8) | (unique, 0x48400, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 372 | 0x6bed94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000337, 8), (const, 0x48, 8) | inferred |
| 373 | 0x6bed94 | (unique, 0x10000837, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000837, 8) | (unique, 0xc200, 8) | inferred |
| 374 | 0x6bed98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6bed9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 376 | 0x6bed9c | (unique, 0x100007f7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100007f7, 8) | (register, 0x4048, 8) | inferred |
| 377 | 0x6beda0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000083f, 8) | exact |
| 378 | 0x6beda0 | (register, 0x4010, 8) = phi((unique, 0x100007e7, 8), (unique, 0x100007e7, 8), (unique, 0x100007f7, 8)) | (register, 0x4010, 8) | (unique, 0x100007e7, 8), (unique, 0x100007e7, 8), (unique, 0x100007... | inferred |
| 379 | 0x6beda0 | (unique, 0xc000, 8) = ptradd((unique, 0x48400, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 380 | 0x6beda0 | (unique, 0x1000034f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6beda0 | (unique, 0x10000587, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 382 | 0x6beda0 | (unique, 0x1000083f, 8) = cast((unique, 0x10000587, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000587, 8) | inferred |
| 383 | 0x6beda4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 384 | 0x6beda8 | if ((register, 0x108, 1)) goto (ram, 0x6bedcc, 1) |  | (ram, 0x6bedcc, 1), (register, 0x108, 1) | inferred |
| 385 | 0x6bedac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 386 | 0x6bedb0 | if ((register, 0x108, 1)) goto (ram, 0x6bedc4, 1) |  | (ram, 0x6bedc4, 1), (register, 0x108, 1) | inferred |
| 387 | 0x6bedb4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 388 | 0x6bedb8 | if ((register, 0x108, 1)) goto (ram, 0x6bedd4, 1) |  | (ram, 0x6bedd4, 1), (register, 0x108, 1) | inferred |
| 389 | 0x6bedbc | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 390 | 0x6bedc0 | branch((ram, 0x6bede4, 1)) |  | (ram, 0x6bede4, 1) | inferred |
| 391 | 0x6bedc4 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 392 | 0x6bedc8 | branch((ram, 0x6bede4, 1)) |  | (ram, 0x6bede4, 1) | inferred |
| 393 | 0x6bedcc | (register, 0x4008, 4) = copy((const, 0x5, 4)) | (register, 0x4008, 4) | (const, 0x5, 4) | inferred |
| 394 | 0x6bedd0 | branch((ram, 0x6bede4, 1)) |  | (ram, 0x6bede4, 1) | inferred |
| 395 | 0x6bedd4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 396 | 0x6beddc | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 397 | 0x6beddc | if ((unique, 0x1d00, 1)) goto (ram, 0x6bedec, 1) |  | (ram, 0x6bedec, 1), (unique, 0x1d00, 1) | inferred |
| 398 | 0x6bede0 | (register, 0x4008, 4) = copy((const, 0x7, 4)) | (register, 0x4008, 4) | (const, 0x7, 4) | inferred |
| 399 | 0x6bede4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 400 | 0x6bede8 | (ram, 0x6b8ef4, 8)((unique, 0x10000117, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x6b8ef4, 8), (unique, 0x10000117, 8), (register, 0x4008, 4),... | inferred |
| 401 | 0x6bede8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1cf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1cf, 4) | inferred |
| 402 | 0x6bede8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 403 | 0x6bede8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1cf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1cf, 4) | inferred |
| 404 | 0x6bede8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1cf, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1cf, 4) | inferred |
| 405 | 0x6bede8 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x1cf, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x1cf, 4) | inferred |
| 406 | 0x6bede8 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 407 | 0x6bedf4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000737, 8) | exact |
| 408 | 0x6bedf4 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 409 | 0x6bedf4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ff, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 410 | 0x6bedf4 | (unique, 0x1000058f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 411 | 0x6bedf4 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x1000058f, 8), (const, 0x0, 8) | inferred |
| 412 | 0x6bedf4 | (unique, 0x10000737, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x100006a7, 8), (const, 0x0, 8) | inferred |
| 413 | 0x6bedf8 | (unique, 0x100000de, 1) = int_notequal((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 1) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 414 | 0x6bedf8 | if ((unique, 0x100000de, 1)) goto (ram, 0x6bee44, 1) |  | (ram, 0x6bee44, 1), (unique, 0x100000de, 1) | inferred |
| 415 | 0x6bedf8 | (unique, 0x100000d6, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000d6, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 416 | 0x6bedf8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 417 | 0x6bedf8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 418 | 0x6bedf8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 419 | 0x6bedf8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 420 | 0x6bedf8 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0... | inferred |
| 421 | 0x6bedfc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100006af, 8) | exact |
| 422 | 0x6bedfc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 423 | 0x6bedfc | (unique, 0x100006af, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 424 | 0x6bedfc | (unique, 0x48500, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 425 | 0x6bee04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 426 | 0x6bee04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 427 | 0x6bee08 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 428 | 0x6bee0c | if ((register, 0x108, 1)) goto (ram, 0x6bee40, 1) |  | (ram, 0x6bee40, 1), (register, 0x108, 1) | inferred |
| 429 | 0x6bee10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 430 | 0x6bee10 | (unique, 0x1000036f, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000036f, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 431 | 0x6bee10 | (unique, 0x10000377, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 432 | 0x6bee10 | (unique, 0x10000597, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 433 | 0x6bee10 | (unique, 0x1000084f, 8) = (unique, 0x10000847, 8) + (const, 0x7, 8) | (unique, 0x1000084f, 8) | (unique, 0x10000847, 8), (const, 0x7, 8) | exact |
| 434 | 0x6bee10 | (unique, 0x10000847, 8) = cast((unique, 0x10000597, 8)) | (unique, 0x10000847, 8) | (unique, 0x10000597, 8) | inferred |
| 435 | 0x6bee10 | (unique, 0xbc00, 8) = cast((unique, 0x1000084f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000084f, 8) | inferred |
| 436 | 0x6bee14 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 437 | 0x6bee14 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f5, 4) | inferred |
| 438 | 0x6bee14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 439 | 0x6bee14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f5, 4) | inferred |
| 440 | 0x6bee14 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1f5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1f5, 4) | inferred |
| 441 | 0x6bee14 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x1f5, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x1f5, 4) | inferred |
| 442 | 0x6bee14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 443 | 0x6bee18 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000af, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000af, 1), (const, 0x0, 1) | inferred |
| 444 | 0x6bee18 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bee40, 1) |  | (ram, 0x6bee40, 1), (unique, 0x30c00, 1) | inferred |
| 445 | 0x6bee18 | (unique, 0x100000ae, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 446 | 0x6bee18 | (unique, 0x100000af, 1) = int_and((unique, 0x100000ae, 1), (const, 0x1, 1)) | (unique, 0x100000af, 1) | (unique, 0x100000ae, 1), (const, 0x1, 1) | inferred |
| 447 | 0x6bee1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a7, 8) | exact |
| 448 | 0x6bee1c | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 449 | 0x6bee1c | (unique, 0x10000397, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 450 | 0x6bee1c | (unique, 0x100005a7, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 451 | 0x6bee20 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 452 | 0x6bee20 | if ((unique, 0x31600, 1)) goto (ram, 0x6bee40, 1) |  | (ram, 0x6bee40, 1), (unique, 0x31600, 1) | inferred |
| 453 | 0x6bee24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 454 | 0x6bee24 | (unique, 0x1000039f, 8) = ptradd((unique, 0x48400, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x1000039f, 8) | (unique, 0x48400, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 455 | 0x6bee24 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 456 | 0x6bee24 | (unique, 0x100005af, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x8, 8)) | (unique, 0x100005af, 8) | (unique, 0x100003a7, 8), (const, 0x8, 8) | inferred |
| 457 | 0x6bee24 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 458 | 0x6bee24 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 459 | 0x6bee24 | (unique, 0x10000777, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 460 | 0x6bee24 | (unique, 0x1000085f, 8) = (unique, 0x10000857, 8) + (const, 0x1, 8) | (unique, 0x1000085f, 8) | (unique, 0x10000857, 8), (const, 0x1, 8) | exact |
| 461 | 0x6bee24 | (unique, 0x10000857, 8) = cast((unique, 0x10000777, 8)) | (unique, 0x10000857, 8) | (unique, 0x10000777, 8) | inferred |
| 462 | 0x6bee24 | (unique, 0xbc00, 8) = cast((unique, 0x1000085f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000085f, 8) | inferred |
| 463 | 0x6bee28 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 464 | 0x6bee28 | if ((unique, 0x31500, 1)) goto (ram, 0x6bee40, 1) |  | (ram, 0x6bee40, 1), (unique, 0x31500, 1) | inferred |
| 465 | 0x6bee2c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 466 | 0x6bee30 | if ((register, 0x108, 1)) goto (ram, 0x6bee40, 1) |  | (ram, 0x6bee40, 1), (register, 0x108, 1) | inferred |
| 467 | 0x6bee3c | (ram, 0x6b8ef4, 8)((unique, 0x1000011f, 8), (const, 0xe, 4), (unique, 0x48400, 8)) |  | (ram, 0x6b8ef4, 8), (unique, 0x1000011f, 8), (const, 0xe, 4), (uniq... | inferred |
| 468 | 0x6bee3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x214, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x214, 4) | inferred |
| 469 | 0x6bee3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x214, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x214, 4) | inferred |
| 470 | 0x6bee3c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x214, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x214, 4) | inferred |
| 471 | 0x6bee3c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x214, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x214, 4) | inferred |
| 472 | 0x6bee3c | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x214, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x214, 4) | inferred |
| 473 | 0x6bee3c | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 474 | 0x6bee48 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 475 | 0x6bee4c | (unique, 0x2400, 1) = int_sless((unique, 0x10000867, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000867, 4), (unique, 0x3b200, 4) | inferred |
| 476 | 0x6bee4c | if ((unique, 0x2400, 1)) goto (ram, 0x6bed50, 1) |  | (ram, 0x6bed50, 1), (unique, 0x2400, 1) | inferred |
| 477 | 0x6bee4c | (unique, 0x1000080b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000080b, 4) | (unique, 0x22f00, 4) | inferred |
| 478 | 0x6bee4c | (unique, 0x10000867, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10000867, 4) | (register, 0x40e0, 4) | inferred |
| 479 | 0x6bee50 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 480 | 0x6bee50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 481 | 0x6bee50 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 482 | 0x6bee50 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 483 | 0x6bee50 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 484 | 0x6bee58 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 485 | 0x6bee5c | (unique, 0x2400, 1) = int_sless((unique, 0x1000086b, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000086b, 4), (unique, 0x3b200, 4) | inferred |
| 486 | 0x6bee5c | if ((unique, 0x2400, 1)) goto (ram, 0x6bed3c, 1) |  | (ram, 0x6bed3c, 1), (unique, 0x2400, 1) | inferred |
| 487 | 0x6bee5c | (unique, 0x10000803, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000803, 4) | (unique, 0x22f00, 4) | inferred |
| 488 | 0x6bee5c | (unique, 0x1000086b, 4) = cast((register, 0x40b8, 4)) | (unique, 0x1000086b, 4) | (register, 0x40b8, 4) | inferred |
| 489 | 0x6bee60 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 490 | 0x6bee60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 491 | 0x6bee60 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 492 | 0x6bee60 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 493 | 0x6bee60 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0... | inferred |
| 494 | 0x6bee84 | return  |  | (const, 0x0, 8) | inferred |
| 495 | 0x6bee84 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 496 | 0x6bee84 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 497 | 0x6bee84 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 498 | 0x6bee84 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 499 | 0x6bee84 | (ram, 0xd8c2cc, 1) = copy((ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x6beb34\n0x6beb6c"]
    BB1["Block 1\n0x6beb70\n0x6beb88"]
    BB2["Block 2\n0x6beb8c\n0x6bebb0"]
    BB3["Block 3\n0x6bebc4\n0x6bebf4"]
    BB4["Block 4\n0x6bebf4\n0x6bebf4"]
    BB5["Block 5\n0x6bebf4\n0x6bec20"]
    BB6["Block 6\n0x6bec24\n0x6bec34"]
    BB7["Block 7\n0x6bec38\n0x6bec50"]
    BB8["Block 8\n0x6bec50\n0x6bec50"]
    BB9["Block 9\n0x6bec50\n0x6bec74"]
    BB10["Block 10\n0x6bebb4\n0x6bebc0"]
    BB11["Block 11\n0x6bec78\n0x6becc4"]
    BB12["Block 12\n0x6becc4\n0x6becc4"]
    BB13["Block 13\n0x6becc4\n0x6becd0"]
    BB14["Block 14\n0x6becd0\n0x6becd0"]
    BB15["Block 15\n0x6becd0\n0x6bece8"]
    BB16["Block 16\n0x6becf4\n0x6becf8"]
    BB17["Block 17\n0x6becec\n0x6becf0"]
    BB18["Block 18\n0x6becfc\n0x6bed0c"]
    BB19["Block 19\n0x6bed10\n0x6bed38"]
    BB20["Block 20\n0x6bed3c\n0x6bed44"]
    BB21["Block 21\n0x6bed48\n0x6bed4c"]
    BB22["Block 22\n0x6bed50\n0x6bed60"]
    BB23["Block 23\n0x6bed60\n0x6bed60"]
    BB24["Block 24\n0x6bed64\n0x6bed74"]
    BB25["Block 25\n0x6bed78\n0x6bed84"]
    BB26["Block 26\n0x6bed88\n0x6bed90"]
    BB27["Block 27\n0x6bed94\n0x6bed9c"]
    BB28["Block 28\n0x6bed9c\n0x6bed9c"]
    BB29["Block 29\n0x6beda0\n0x6beda8"]
    BB30["Block 30\n0x6bedcc\n0x6bedd0"]
    BB31["Block 31\n0x6bedac\n0x6bedb0"]
    BB32["Block 32\n0x6bedc4\n0x6bedc8"]
    BB33["Block 33\n0x6bedb4\n0x6bedb8"]
    BB34["Block 34\n0x6bedd4\n0x6beddc"]
    BB35["Block 35\n0x6bede0\n0x6bede0"]
    BB36["Block 36\n0x6bedbc\n0x6bedc0"]
    BB37["Block 37\n0x6bede4\n0x6bede8"]
    BB38["Block 38\n0x6bedf0\n0x6bedf8"]
    BB39["Block 39\n0x6bedf8\n0x6bedf8"]
    BB40["Block 40\n0x6bedfc\n0x6bee0c"]
    BB41["Block 41\n0x6bee10\n0x6bee18"]
    BB42["Block 42\n0x6bee1c\n0x6bee20"]
    BB43["Block 43\n0x6bee24\n0x6bee28"]
    BB44["Block 44\n0x6bee2c\n0x6bee30"]
    BB45["Block 45\n0x6bee34\n0x6bee3c"]
    BB46["Block 46\n0x6bee44\n0x6bee4c"]
    BB47["Block 47\n0x6bee50\n0x6bee5c"]
    BB48["Block 48\n0x6bee60\n0x6bee84"]
    BB0 -->|"branch false"| BB48
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB48
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB48
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB47
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB38
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB23
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB23
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB23
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB23
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB39
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB39
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB39
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB39
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB39
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB22
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6beb34 | 0x6beb6c | 0 | 2 |
| 1 | 0x6beb70 | 0x6beb88 | 1 | 2 |
| 2 | 0x6beb8c | 0x6bebb0 | 1 | 2 |
| 3 | 0x6bebc4 | 0x6bebf4 | 1 | 2 |
| 4 | 0x6bebf4 | 0x6bebf4 | 1 | 1 |
| 5 | 0x6bebf4 | 0x6bec20 | 2 | 2 |
| 6 | 0x6bec24 | 0x6bec34 | 1 | 1 |
| 7 | 0x6bec38 | 0x6bec50 | 2 | 2 |
| 8 | 0x6bec50 | 0x6bec50 | 1 | 1 |
| 9 | 0x6bec50 | 0x6bec74 | 2 | 1 |
| 10 | 0x6bebb4 | 0x6bebc0 | 1 | 1 |
| 11 | 0x6bec78 | 0x6becc4 | 2 | 2 |
| 12 | 0x6becc4 | 0x6becc4 | 1 | 1 |
| 13 | 0x6becc4 | 0x6becd0 | 2 | 2 |
| 14 | 0x6becd0 | 0x6becd0 | 1 | 1 |
| 15 | 0x6becd0 | 0x6bece8 | 2 | 2 |
| 16 | 0x6becf4 | 0x6becf8 | 1 | 1 |
| 17 | 0x6becec | 0x6becf0 | 1 | 1 |
| 18 | 0x6becfc | 0x6bed0c | 2 | 2 |
| 19 | 0x6bed10 | 0x6bed38 | 1 | 1 |
| 20 | 0x6bed3c | 0x6bed44 | 2 | 2 |
| 21 | 0x6bed48 | 0x6bed4c | 1 | 1 |
| 22 | 0x6bed50 | 0x6bed60 | 2 | 1 |
| 23 | 0x6bed60 | 0x6bed60 | 5 | 2 |
| 24 | 0x6bed64 | 0x6bed74 | 1 | 2 |
| 25 | 0x6bed78 | 0x6bed84 | 1 | 2 |
| 26 | 0x6bed88 | 0x6bed90 | 1 | 2 |
| 27 | 0x6bed94 | 0x6bed9c | 1 | 2 |
| 28 | 0x6bed9c | 0x6bed9c | 1 | 1 |
| 29 | 0x6beda0 | 0x6beda8 | 3 | 2 |
| 30 | 0x6bedcc | 0x6bedd0 | 1 | 1 |
| 31 | 0x6bedac | 0x6bedb0 | 1 | 2 |
| 32 | 0x6bedc4 | 0x6bedc8 | 1 | 1 |
| 33 | 0x6bedb4 | 0x6bedb8 | 1 | 2 |
| 34 | 0x6bedd4 | 0x6beddc | 1 | 2 |
| 35 | 0x6bede0 | 0x6bede0 | 1 | 1 |
| 36 | 0x6bedbc | 0x6bedc0 | 1 | 1 |
| 37 | 0x6bede4 | 0x6bede8 | 4 | 1 |
| 38 | 0x6bedf0 | 0x6bedf8 | 1 | 1 |
| 39 | 0x6bedf8 | 0x6bedf8 | 7 | 2 |
| 40 | 0x6bedfc | 0x6bee0c | 1 | 2 |
| 41 | 0x6bee10 | 0x6bee18 | 1 | 2 |
| 42 | 0x6bee1c | 0x6bee20 | 1 | 2 |
| 43 | 0x6bee24 | 0x6bee28 | 1 | 2 |
| 44 | 0x6bee2c | 0x6bee30 | 1 | 2 |
| 45 | 0x6bee34 | 0x6bee3c | 1 | 1 |
| 46 | 0x6bee44 | 0x6bee4c | 1 | 2 |
| 47 | 0x6bee50 | 0x6bee5c | 2 | 2 |
| 48 | 0x6bee60 | 0x6bee84 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6beb34\n0x6beb6f"]
    BB1["Block 1\n0x6beb70\n0x6beb8b"]
    BB2["Block 2\n0x6beb8c\n0x6bebb3"]
    BB3["Block 3\n0x6bebb4\n0x6bebc3"]
    BB4["Block 4\n0x6bebc4\n0x6bec23"]
    BB5["Block 5\n0x6bec24\n0x6bec37"]
    BB6["Block 6\n0x6bec38\n0x6bec77"]
    BB7["Block 7\n0x6bec78\n0x6beceb"]
    BB8["Block 8\n0x6becec\n0x6becf3"]
    BB9["Block 9\n0x6becf4\n0x6becfb"]
    BB10["Block 10\n0x6becfc\n0x6bed0f"]
    BB11["Block 11\n0x6bed10\n0x6bed3b"]
    BB12["Block 12\n0x6bed3c\n0x6bed47"]
    BB13["Block 13\n0x6bed48\n0x6bed4f"]
    BB14["Block 14\n0x6bed50\n0x6bed63"]
    BB15["Block 15\n0x6bed64\n0x6bed77"]
    BB16["Block 16\n0x6bed78\n0x6bed87"]
    BB17["Block 17\n0x6bed88\n0x6bed93"]
    BB18["Block 18\n0x6bed94\n0x6bed9f"]
    BB19["Block 19\n0x6beda0\n0x6bedab"]
    BB20["Block 20\n0x6bedac\n0x6bedb3"]
    BB21["Block 21\n0x6bedb4\n0x6bedbb"]
    BB22["Block 22\n0x6bedbc\n0x6bedc3"]
    BB23["Block 23\n0x6bedc4\n0x6bedcb"]
    BB24["Block 24\n0x6bedcc\n0x6bedd3"]
    BB25["Block 25\n0x6bedd4\n0x6beddf"]
    BB26["Block 26\n0x6bede0\n0x6bede3"]
    BB27["Block 27\n0x6bede4\n0x6bedeb"]
    BB28["Block 28\n0x6bedec\n0x6bedef"]
    BB29["Block 29\n0x6bedf0\n0x6bedfb"]
    BB30["Block 30\n0x6bedfc\n0x6bee0f"]
    BB31["Block 31\n0x6bee10\n0x6bee1b"]
    BB32["Block 32\n0x6bee1c\n0x6bee23"]
    BB33["Block 33\n0x6bee24\n0x6bee2b"]
    BB34["Block 34\n0x6bee2c\n0x6bee33"]
    BB35["Block 35\n0x6bee34\n0x6bee3f"]
    BB36["Block 36\n0x6bee40\n0x6bee43"]
    BB37["Block 37\n0x6bee44\n0x6bee4f"]
    BB38["Block 38\n0x6bee50\n0x6bee5f"]
    BB39["Block 39\n0x6bee60\n0x6bee87"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB39
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB39
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB38
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB15
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB30
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB14
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB12
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6beb34 | 0x6beb6f | 15 |
| 1 | 0x6beb70 | 0x6beb8b | 7 |
| 2 | 0x6beb8c | 0x6bebb3 | 10 |
| 3 | 0x6bebb4 | 0x6bebc3 | 4 |
| 4 | 0x6bebc4 | 0x6bec23 | 24 |
| 5 | 0x6bec24 | 0x6bec37 | 5 |
| 6 | 0x6bec38 | 0x6bec77 | 16 |
| 7 | 0x6bec78 | 0x6beceb | 29 |
| 8 | 0x6becec | 0x6becf3 | 2 |
| 9 | 0x6becf4 | 0x6becfb | 2 |
| 10 | 0x6becfc | 0x6bed0f | 5 |
| 11 | 0x6bed10 | 0x6bed3b | 11 |
| 12 | 0x6bed3c | 0x6bed47 | 3 |
| 13 | 0x6bed48 | 0x6bed4f | 2 |
| 14 | 0x6bed50 | 0x6bed63 | 5 |
| 15 | 0x6bed64 | 0x6bed77 | 5 |
| 16 | 0x6bed78 | 0x6bed87 | 4 |
| 17 | 0x6bed88 | 0x6bed93 | 3 |
| 18 | 0x6bed94 | 0x6bed9f | 3 |
| 19 | 0x6beda0 | 0x6bedab | 3 |
| 20 | 0x6bedac | 0x6bedb3 | 2 |
| 21 | 0x6bedb4 | 0x6bedbb | 2 |
| 22 | 0x6bedbc | 0x6bedc3 | 2 |
| 23 | 0x6bedc4 | 0x6bedcb | 2 |
| 24 | 0x6bedcc | 0x6bedd3 | 2 |
| 25 | 0x6bedd4 | 0x6beddf | 3 |
| 26 | 0x6bede0 | 0x6bede3 | 1 |
| 27 | 0x6bede4 | 0x6bedeb | 2 |
| 28 | 0x6bedec | 0x6bedef | 1 |
| 29 | 0x6bedf0 | 0x6bedfb | 3 |
| 30 | 0x6bedfc | 0x6bee0f | 5 |
| 31 | 0x6bee10 | 0x6bee1b | 3 |
| 32 | 0x6bee1c | 0x6bee23 | 2 |
| 33 | 0x6bee24 | 0x6bee2b | 2 |
| 34 | 0x6bee2c | 0x6bee33 | 2 |
| 35 | 0x6bee34 | 0x6bee3f | 3 |
| 36 | 0x6bee40 | 0x6bee43 | 1 |
| 37 | 0x6bee44 | 0x6bee4f | 3 |
| 38 | 0x6bee50 | 0x6bee5f | 4 |
| 39 | 0x6bee60 | 0x6bee87 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 5 | 7 |
| 2 | 10 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 29 | 37 |
| 23 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 39 | 46 |
| 20 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000487, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007a7, 8) |
| global_write | addr: (unique, 0x100007b7, 8) |
| global_write | addr: (unique, 0x1000051f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x6b8ef4, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x6b8ef4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForNearbyEntities["ScanForNearbyEntities"]
    ScanForNearbyEntities_caller["ScanForNearbyEntities"]
    ScanForNearbyEntities_caller --> ScanForNearbyEntities
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForNearbyEntities -->|"call"| FindPlayerPed_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    ScanForNearbyEntities -->|"call"| NormaliseAndMag_callee
    ClearScanCodes_callee["ClearScanCodes"]
    ScanForNearbyEntities -->|"call"| ClearScanCodes_callee
    Add_callee["Add"]
    ScanForNearbyEntities -->|"call"| Add_callee
    Add_callee["Add"]
    ScanForNearbyEntities -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForNearbyEntities` | `CInterestingEvents` | `0x319ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6beb94` | No | Yes | FindPlayerPed |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x6bec18` | No | Yes | NormaliseAndMag |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x6becf4` | No | Yes | ClearScanCodes |
| `Add` | `CInterestingEvents` | `0x6b8ef4` | `0x6bede8` | No | No |  |
| `Add` | `CInterestingEvents` | `0x6b8ef4` | `0x6bee3c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e000` | — | — | DATA | No | Yes |
| `0x319eac` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | COMPUTED_CALL | Yes | Yes |
| `0x87dc90` | — | — | INDIRECTION | No | Yes |
| `0x8e6a90` | — | — | DATA | No | Yes |

## Class Context: `CInterestingEvents`

```mermaid
classDiagram
    class CInterestingEvents {
        TInterestingEvent[8] m_Events
        uint8[29] m_EventPriorities
        uint16[29] m_EventDurations
        uint32[29] m_NextTimeToAcceptEvents
        uint8:1 m_bIsActive
        ScanForNearbyEntities()
        CInterestingEvents()
        InvalidateNonVisibleEvents()
        GetInterestingEvent()
        Add()
    }
    note "No inheritance relations found"
```

