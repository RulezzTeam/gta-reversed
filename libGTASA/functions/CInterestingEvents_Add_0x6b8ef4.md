# Function: `Add`

> **Qualified Name:** `CInterestingEvents::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8ef4` |
| **Signature** | `void Add(CInterestingEvents * this, EType eType, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x6b8ef4` .. `0x6b91a7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5692
DWARF DIE: de1c28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Add(CInterestingEvents * this, EType eType, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b8ef4
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void Add(CInterestingEvents * this, EType eType, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: EType | EType
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: CInterestingEvents * | CInterestingEvents
 * TYPE: CVector * | CVector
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5692
   DWARF DIE: de1c28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Add(CInterestingEvents * this, EType eType, CEntity * pEntity) */

void __thiscall CInterestingEvents::Add(CInterestingEvents *this,EType eType,CEntity *pEntity)

{
  CVector *this_00;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  bool bVar4;
  CPlayerPed *pCVar5;
  CMatrix *pCVar6;
  ulong uVar7;
  CEntity **ppAddress;
  uint uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar17;
  undefined8 uVar16;
  float fVar19;
  float fVar20;
  RwV3d local_60;
  float fVar18;
  
  if ((pEntity != (CEntity *)0x0) && ((this->field_0x14c & 1) != 0)) {
    local_60.z = TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.z;
    local_60.x = TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.x;
    local_60.y = TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.y;
    if (this->m_iCurrentFrameCounter == CTimer::m_FrameCounter) {
      fVar9 = this->m_fEventRadius;
      uVar16._0_4_ = (this->m_ScanOrigin).super_RwV3d.x;
      uVar16._4_4_ = (this->m_ScanOrigin).super_RwV3d.y;
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
      this->m_iCurrentFrameCounter = CTimer::m_FrameCounter;
      pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      this_00 = &this->m_ViewVec;
      pCVar1 = pCVar2;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar9 = (pCVar1->m_translate).super_RwV3d.x;
      fVar15 = (pCVar1->m_translate).super_RwV3d.y;
      (this->m_ViewVec).super_RwV3d.z = 0.0;
      (this->m_ViewVec).super_RwV3d.x = fVar9 - local_60.x;
      (this->m_ViewVec).super_RwV3d.y = fVar15 - local_60.y;
      fVar9 = CVector::NormaliseAndMag(this_00);
      if (fVar9 == 0.0) {
        pCVar6 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        (this->m_ViewVec).super_RwV3d.z = pCVar6->zy;
        fVar9 = pCVar6->yy;
        (this_00->super_RwV3d).x = pCVar6->xy;
        (this_00->super_RwV3d).y = fVar9;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      fVar9 = this->m_fEventRadius;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      uVar10 = (this->m_ViewVec).super_RwV3d.x;
      uVar12 = (this->m_ViewVec).super_RwV3d.y;
      fVar15 = (this->m_ViewVec).super_RwV3d.z;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      uVar14 = (pCVar2->m_translate).super_RwV3d.x;
      uVar17 = (pCVar2->m_translate).super_RwV3d.y;
      fVar20 = (pCVar2->m_translate).super_RwV3d.z;
      fVar19 = (float)uVar14 + (float)uVar10 * fVar9;
      fVar18 = (float)uVar17 + (float)uVar12 * fVar9;
      uVar16 = CONCAT44(fVar18,fVar19);
      (this->m_ScanOrigin).super_RwV3d.x = fVar19;
      (this->m_ScanOrigin).super_RwV3d.y = fVar18;
      (this->m_ScanOrigin).super_RwV3d.z = fVar20 + fVar15 * fVar9;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pEntity->super_CPlaceable).m_pMat;
    pCVar2 = &(pEntity->super_CPlaceable).m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar11 = (pCVar2->m_translate).super_RwV3d.x;
    uVar13 = (pCVar2->m_translate).super_RwV3d.y;
    fVar15 = (float)uVar16 - (float)uVar11;
    fVar19 = (float)((ulong)uVar16 >> 0x20) - (float)uVar13;
    if (fVar15 * fVar15 + fVar19 * fVar19 <= fVar9 * fVar9) {
      if (((byte)this->field_0x14c >> 1 & 1) != 0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fPlanarDist@[???]
                       Unresolved local var: float fPlaneDist@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar15 = (this->m_ViewVec).super_RwV3d.y;
        fVar9 = (this->m_ViewVec).super_RwV3d.x;
        fVar19 = (this->m_ViewVec).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if ((fVar15 * (float)uVar13 + fVar9 * (float)uVar11 +
            fVar19 * (pCVar2->m_translate).super_RwV3d.z) -
            (fVar15 * local_60.y + local_60.x * fVar9 + local_60.z * fVar19) < 0.0) {
          return;
        }
      }
      bVar4 = CWorld::GetIsLineOfSightClear
                        ((CVector *)&local_60,&pCVar2->m_translate,true,false,false,false,false,true
                         ,false);
      uVar8 = CTimer::m_snTimeInMilliseconds;
      if (bVar4) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: lexical_block_5
                       Unresolved local var: int e@[???] */
        ppAddress = &this->m_Events[0].m_pEntity;
        uVar7 = 0;
        do {
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: TInterestingEvent * pEvent@[???]
                       Unresolved local var: bool bLookingAtThisEvent@[???]
                       Unresolved local var: bool bDurationExpired@[???]
                       Unresolved local var: EType eExistingType@[???]
                       Unresolved local var: int iExistingPriority@[???] */
          if (*ppAddress == (CEntity *)0x0) {
            ((TInterestingEvent *)(ppAddress + -1))->m_eType = 0;
            *ppAddress = (CEntity *)0x0;
            goto LAB_006b9160;
          }
          uVar3 = ((TInterestingEvent *)(ppAddress + -1))->m_eType;
          if (uVar3 == 0) {
LAB_006b914c:
            CEntity::CleanUpOldReference(*ppAddress,ppAddress);
LAB_006b9160:
            *ppAddress = pEntity;
            ((TInterestingEvent *)(ppAddress + -1))->m_eType = eType;
            *(uint *)((long)ppAddress + -4) = uVar8;
            CEntity::RegisterReference(pEntity,ppAddress);
            if (((byte)this->field_0x14c >> 3 & 1) != 0) {
              uVar8 = uVar8 + (this->m_EventDurations[eType] >> 1);
            }
            this->m_NextTimeToAcceptEvents[eType] = uVar8;
            return;
          }
          if (((((long)this->m_iLookingAtEvent & 0xffffffffU) != uVar7) &&
              (this->m_NextTimeToAcceptEvents[eType] < CTimer::m_snTimeInMilliseconds)) &&
             (*(uint32 *)((long)ppAddress + -4) + (uint)this->m_EventDurations[uVar3] <
              CTimer::m_snTimeInMilliseconds ||
              this->m_EventPriorities[uVar3] <= this->m_EventPriorities[eType])) goto LAB_006b914c;
          ppAddress = ppAddress + 2;
          bVar4 = (long)uVar7 < 7;
          uVar7 = uVar7 + 1;
        } while (bVar4);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8f14` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6b8f14` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6b8f14` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6b8f1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6b8f1c` | **CBRANCH** | `` | `(ram, 0x6b918c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6b8f20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6b8f20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b8f24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x6b8f24` | **CBRANCH** | `` | `(ram, 0x6b918c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b8f24` | **INT_AND** | `(unique, 0x1000007d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x6b8f34` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6b8f40` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b8f40` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b8f40` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003a2, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b8f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6b8f44` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b8f44` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100000aa, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b8f44` | **PTRADD** | `(unique, 0x100003da, 8)` | `(unique, 0x100003ba, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6b8f44` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b8f44` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b8f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b8f48` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x100003ca, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b8f48` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b8f48` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b8f48` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x100003ca, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b8f48` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b8f48` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b8f48` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 28 | `0x6b8f48` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8)` | Load value from memory address |
| 29 | `0x6b8f48` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000652, 8)` | Load value from memory address |
| 30 | `0x6b8f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6b8f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b8f64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc590, 4)` | Integer equality comparison (==) |
| 33 | `0x6b8f68` | **CBRANCH** | `` | `(ram, 0x6b8f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6b8f70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6b8f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b8f74` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b8f74` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b8f74` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b8f74` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b8f74` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b8f74` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b8f74` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 43 | `0x6b8f74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8)` | Load value from memory address |
| 44 | `0x6b8f74` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 45 | `0x6b8f78` | **BRANCH** | `` | `(ram, 0x6b901c, 1)` | Unconditional jump to target address |
| 46 | `0x6b8f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 47 | `0x6b8f80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6b8f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6b8f80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b8f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b8f84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 52 | `0x6b8f84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4048, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b8f84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b8f84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b8f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b8f84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b8f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6b8f8c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b8f8c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b8f8c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b8f8c` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b8f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b8f90` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b8f90` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b8f90` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b8f90` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b8f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b8f94` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x6b8f94` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x6b8f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b8f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b8fa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6b8fa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6b8fa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007ae, 8), (unique, 0x100007b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6b8fa4` | **COPY** | `(unique, 0x100007ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x6b8fa4` | **COPY** | `(unique, 0x100007b6, 8)` | `(unique, 0x100007ce, 8)` | Direct copy/assignment of a value |
| 77 | `0x6b8fa4` | **CAST** | `(unique, 0x100007ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x6b8fa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000552, 8)` | Load value from memory address |
| 79 | `0x6b8fa8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 80 | `0x6b8fa8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b8fa8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b8fa8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b8fa8` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b8fa8` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b8fa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b8fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x6b8fb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b8fb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6b8fb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b8fb0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b8fb0` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b8fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b8fb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| 94 | `0x6b8fb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| 95 | `0x6b8fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 96 | `0x6b8fbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6b8fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6b8fbc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6b8fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b8fbc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b8fbc` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b8fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 103 | `0x6b8fc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6b8fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b8fc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6b8fc0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b8fc0` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b8fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6b8fc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x6b8fc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b8fc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b8fc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b8fc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b8fc4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b8fc8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 116 | `0x6b8fcc` | **CBRANCH** | `` | `(ram, 0x6b8fe4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6b8fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x6b8fd0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6b8fd0` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6b8fd0` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6b8fd0` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6b8fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6b8fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x6b8fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b8fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x6b8fd8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6b8fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6b8fd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6b8fd8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6b8fd8` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b8fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6b8fdc` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b8fdc` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6b8fdc` | **LOAD** | `(unique, 0x1000069a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8)` | Load value from memory address |
| 135 | `0x6b8fdc` | **LOAD** | `(unique, 0x1000069e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000692, 8)` | Load value from memory address |
| 136 | `0x6b8fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006aa, 8), (unique, 0x1000069a, 4)` | Store value to memory address |
| 137 | `0x6b8fe0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6b8fe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6b8fe0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6b8fe0` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6b8fe0` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6b8fe0` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b8fe0` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6b8fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8), (unique, 0x1000069e, 4)` | Store value to memory address |
| 145 | `0x6b8fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x6b8fe4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6b8fe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6b8fe4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6b8fe4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b8fe4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b8fe4` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6b8fe4` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x1000058a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6b8fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b8fe8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x6b8fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b8fec` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b8fec` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6b8fec` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6b8fec` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6b8fec` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6b8fec` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6b8fec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d2, 8)` | Load value from memory address |
| 163 | `0x6b8fec` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ea, 8)` | Load value from memory address |
| 164 | `0x6b8ff0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x6b8ff0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6b8ff0` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6b8ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b8ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b8ff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x6b8ffc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6b8ffc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000078e, 8), (unique, 0x10000796, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6b8ffc` | **COPY** | `(unique, 0x1000078e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x6b8ffc` | **COPY** | `(unique, 0x10000796, 8)` | `(unique, 0x100007d6, 8)` | Direct copy/assignment of a value |
| 174 | `0x6b8ffc` | **CAST** | `(unique, 0x100007d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x6b9000` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6b9000` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6b9000` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6b9000` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6b9000` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6b9000` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6b9000` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000702, 8)` | Load value from memory address |
| 182 | `0x6b9000` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8)` | Load value from memory address |
| 183 | `0x6b9004` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6b9004` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b9004` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6b9004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6b900c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x100007de, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 188 | `0x6b900c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x100007e2, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 189 | `0x6b900c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100007e6, 4), (register, 0x4800, 4)` | Floating-point addition |
| 190 | `0x6b900c` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(unique, 0x100007ea, 4), (register, 0x4804, 4)` | Floating-point addition |
| 191 | `0x6b900c` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 192 | `0x6b900c` | **CAST** | `(unique, 0x100007de, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 193 | `0x6b900c` | **CAST** | `(unique, 0x100007e2, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 194 | `0x6b900c` | **CAST** | `(unique, 0x100007e6, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 195 | `0x6b900c` | **CAST** | `(unique, 0x100007ea, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 196 | `0x6b9010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 197 | `0x6b9010` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x6b9014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000732, 8), (register, 0x5040, 4)` | Store value to memory address |
| 199 | `0x6b9014` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b9014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6b9014` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6b9014` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6b9014` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6b9014` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6b9014` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6b9014` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x1000073a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6b9014` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000742, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b9014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074a, 8), (register, 0x5044, 4)` | Store value to memory address |
| 209 | `0x6b9018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 210 | `0x6b9018` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6b9018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6b9018` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6b9018` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6b9018` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b9018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b901c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x6b901c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6b901c` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6b901c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6b901c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6b901c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6b901c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6b901c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6b901c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6b901c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6b9020` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6b9020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6b9024` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 229 | `0x6b9028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6b902c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x6b9030` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6b9030` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000079e, 8), (unique, 0x100007a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6b9030` | **COPY** | `(unique, 0x1000079e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 234 | `0x6b9030` | **COPY** | `(unique, 0x100007a6, 8)` | `(unique, 0x100007ee, 8)` | Direct copy/assignment of a value |
| 235 | `0x6b9030` | **CAST** | `(unique, 0x100007ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 236 | `0x6b9034` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6b9034` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6b9034` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6b9034` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6b9034` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6b9034` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6b9034` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000762, 8)` | Load value from memory address |
| 243 | `0x6b9034` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8)` | Load value from memory address |
| 244 | `0x6b9038` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x100007fe, 4)` | Floating-point subtraction |
| 245 | `0x6b9038` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000802, 4)` | Floating-point subtraction |
| 246 | `0x6b9038` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x6b9038` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000782, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x6b9038` | **INT_RIGHT** | `(unique, 0x10000782, 8)` | `(unique, 0x100007f6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x6b9038` | **CAST** | `(unique, 0x100007f6, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 250 | `0x6b9038` | **CAST** | `(unique, 0x100007fe, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 251 | `0x6b9038` | **CAST** | `(unique, 0x10000802, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 252 | `0x6b903c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 253 | `0x6b903c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 254 | `0x6b9040` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 255 | `0x6b9048` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 256 | `0x6b9048` | **CBRANCH** | `` | `(ram, 0x6b918c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6b904c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 258 | `0x6b904c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6b9050` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 260 | `0x6b9050` | **CBRANCH** | `` | `(ram, 0x6b9090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6b9050` | **INT_RIGHT** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000806, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x6b9050` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(unique, 0x1000007e, 1), (const, 0x1, 1)` | Bitwise AND |
| 263 | `0x6b9050` | **CAST** | `(unique, 0x10000806, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 264 | `0x6b9054` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x6b9054` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6b9054` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6b9054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6b9058` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x6b9058` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x6b905c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004da, 8)` | Load value from memory address |
| 271 | `0x6b905c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6b905c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6b905c` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6b9060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x6b9060` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6b9060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6b9060` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000807, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x6b9064` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x6b9064` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6b9064` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6b9064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6b906c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 283 | `0x6b9070` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x1000080f, 4)` | Floating-point multiplication |
| 284 | `0x6b9070` | **CAST** | `(unique, 0x1000080f, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 285 | `0x6b9074` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 286 | `0x6b9074` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 287 | `0x6b9078` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5040, 4), (unique, 0x10000813, 4)` | Floating-point multiplication |
| 288 | `0x6b9078` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 289 | `0x6b9078` | **CAST** | `(unique, 0x10000813, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 290 | `0x6b907c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 291 | `0x6b907c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 292 | `0x6b9080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 293 | `0x6b9080` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 294 | `0x6b9084` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 295 | `0x6b9088` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 296 | `0x6b908c` | **CBRANCH** | `` | `(ram, 0x6b918c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 297 | `0x6b9090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6b90b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000817, 8), (unique, 0x1000081f, 8),...` | Direct function call |
| 299 | `0x6b90b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6b90b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6b90b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6b90b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6b90b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6b90b0` | **COPY** | `(unique, 0x1000078a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 305 | `0x6b90b0` | **CAST** | `(unique, 0x10000817, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 306 | `0x6b90b0` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x6b90b4` | **CBRANCH** | `` | `(ram, 0x6b918c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6b90c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 309 | `0x6b90d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x6b90d4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6b90d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ba, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6b90d8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 313 | `0x6b90d8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6b90d8` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x100002d2, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x6b90dc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 316 | `0x6b90dc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 317 | `0x6b90dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6b90e0` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6b90e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6b90e4` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 321 | `0x6b90e4` | **COPY** | `(unique, 0x100007be, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 322 | `0x6b90e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 323 | `0x6b90e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100007be, 8), (unique, 0x100007c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6b90e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6b90ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 326 | `0x6b90ec` | **CBRANCH** | `` | `(ram, 0x6b9158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x6b90f0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 328 | `0x6b90f0` | **PTRADD** | `(unique, 0x1000082f, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x6b90f0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6b90f0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x6b90f0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 332 | `0x6b90f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000082f, 8)` | Type cast without changing bit representation |
| 333 | `0x6b90f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 334 | `0x6b90f4` | **CBRANCH** | `` | `(ram, 0x6b914c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6b90fc` | **INT_ADD** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000837, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 336 | `0x6b90fc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 337 | `0x6b90fc` | **CAST** | `(unique, 0x10000837, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 338 | `0x6b90fc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000083f, 8)` | Type cast without changing bit representation |
| 339 | `0x6b9100` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 340 | `0x6b9100` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6b9100` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000031a, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x6b9108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x6b9108` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6b9108` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033a, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x6b910c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (register, 0x4070, 4)` | Integer addition |
| 346 | `0x6b910c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 347 | `0x6b9114` | **INT_LESS** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 348 | `0x6b9118` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 349 | `0x6b9120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 350 | `0x6b9124` | **CBRANCH** | `` | `(ram, 0x6b9138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6b912c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x49300, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 352 | `0x6b912c` | **CBRANCH** | `` | `(ram, 0x6b9138, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 353 | `0x6b9134` | **CBRANCH** | `` | `(ram, 0x6b914c, 1), (unique, 0x10000082, 1)` | Conditional branch based on boolean condition |
| 354 | `0x6b9134` | **BOOL_OR** | `(unique, 0x10000082, 1)` | `(unique, 0x5200, 1), (register, 0x105, 1)` | Boolean OR |
| 355 | `0x6b913c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 356 | `0x6b9140` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x6b9144` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000860, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 358 | `0x6b9144` | **CBRANCH** | `` | `(ram, 0x6b90e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x6b9144` | **COPY** | `(unique, 0x100007c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 360 | `0x6b9144` | **CAST** | `(unique, 0x10000860, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 361 | `0x6b9150` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 362 | `0x6b9150` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6b9150` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6b9150` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6b9150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6b9150` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6b9154` | **BRANCH** | `` | `(ram, 0x6b9160, 1)` | Unconditional jump to target address |
| 368 | `0x6b9158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 4)` | Store value to memory address |
| 369 | `0x6b9158` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6b9158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6b9158` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6b9158` | **PTRADD** | `(unique, 0x10000827, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x6b9158` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6b9158` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000827, 8)` | Type cast without changing bit representation |
| 375 | `0x6b915c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 376 | `0x6b915c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6b915c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6b915c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6b9160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6b9160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6b9160` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6b9160` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6b9160` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6b9168` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 385 | `0x6b9168` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6b9168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6b9168` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6b916c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8), (register, 0x4008, 4)` | Store value to memory address |
| 389 | `0x6b916c` | **INT_ADD** | `(unique, 0x10000857, 8)` | `(unique, 0x1000084f, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 390 | `0x6b916c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000078a, 4)` | Store value to memory address |
| 391 | `0x6b916c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6b916c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6b916c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6b916c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6b916c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6b916c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6b916c` | **PTRADD** | `(unique, 0x10000847, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x6b916c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6b916c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000847, 8)` | Type cast without changing bit representation |
| 400 | `0x6b916c` | **CAST** | `(unique, 0x1000084f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 401 | `0x6b916c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000857, 8)` | Type cast without changing bit representation |
| 402 | `0x6b9170` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8)` | Direct function call |
| 403 | `0x6b9170` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6b9170` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6b9170` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6b9170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6b9170` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6b9174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 409 | `0x6b9174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6b9178` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000084, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 411 | `0x6b9178` | **CBRANCH** | `` | `(ram, 0x6b9188, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 412 | `0x6b9178` | **INT_RIGHT** | `(unique, 0x10000083, 1)` | `(unique, 0x1000085f, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 413 | `0x6b9178` | **INT_AND** | `(unique, 0x10000084, 1)` | `(unique, 0x10000083, 1), (const, 0x1, 1)` | Bitwise AND |
| 414 | `0x6b9178` | **CAST** | `(unique, 0x1000085f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 415 | `0x6b9180` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 416 | `0x6b9180` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6b9180` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038a, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x6b9184` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000085, 2)` | Zero-extend integer to a larger bit-width |
| 419 | `0x6b9184` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000078a, 4), (unique, 0x7f00, 4)` | Integer addition |
| 420 | `0x6b9184` | **INT_RIGHT** | `(unique, 0x10000085, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 421 | `0x6b9188` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 422 | `0x6b9188` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000078a, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6b9188` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6b9188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6b9188` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6b918c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6b918c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6b918c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6b91a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 430 | `0x6b91a4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 431 | `0x6b91a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 432 | `0x6b91a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 433 | `0x6b91a4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 434 | `0x6b91a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 435 | `0x6b91a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 436 | `0x6b91a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 437 | `0x6b91a4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 438 | `0x6b91a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 439 | `0x6b91a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 440 | `0x6b91a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eType | (register, 0x4008, 4) | ? | — | 510 | 2151 | 1641 |
| uVar10 | (register, 0x5020, 4) | ? | — | 2186 | 2229 | 43 |
| fVar9 | (unique, 0x1000069e, 4) | ? | — | 2173 | 2178 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 637 | 1715 | 1078 |
| fVar9 | (register, 0x5000, 4) | ? | — | 120 | 1306 | 1186 |
| fVar9 | (register, 0x5000, 4) | ? | — | 100 | 1306 | 1206 |
| fVar9 | (register, 0x5000, 4) | ? | — | 667 | 1306 | 639 |
| fVar9 | (register, 0x5020, 4) | ? | — | 607 | 622 | 15 |
| fVar9 | (register, 0x5040, 4) | ? | — | 209 | 244 | 35 |
| uVar12 | (register, 0x5024, 4) | ? | — | 2187 | 2230 | 43 |
| pEntity | (register, 0x4010, 8) | ? | — | 37 | 2008 | 1971 |
| uVar11 | (register, 0x5020, 4) | ? | — | 2213 | 2240 | 27 |
| uVar16 | (register, 0x5040, 8) | ? | — | 1398 | 2234 | 836 |
| uVar16 | (register, 0x5040, 8) | ? | — | 1447 | 2167 | 720 |
| uVar16 | (register, 0x5040, 8) | ? | — | 1430 | 1447 | 17 |
| uVar13 | (register, 0x5024, 4) | ? | — | 2214 | 2239 | 25 |
| fVar15 | (register, 0x5040, 4) | ? | — | 151 | 156 | 5 |
| fVar15 | (register, 0x5060, 4) | ? | — | 613 | 627 | 14 |
| fVar15 | (register, 0x5060, 4) | ? | — | 678 | 730 | 52 |
| fVar15 | (register, 0x5060, 4) | ? | — | 191 | 237 | 46 |
| uVar14 | (register, 0x5040, 4) | ? | — | 2195 | 2231 | 36 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 349 | 2217 | 1868 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2132 | 2223 | 91 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 908 | 2191 | 1283 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 910 | 2242 | 1332 |
| pCVar2 | (unique, 0x1000078e, 8) | ? | — | 908 | 2219 | 1311 |
| pCVar2 | (unique, 0x10000796, 8) | ? | — | 908 | 2220 | 1312 |
| pCVar2 | (unique, 0x1000079e, 8) | ? | — | 910 | 2221 | 1311 |
| pCVar2 | (unique, 0x100007a6, 8) | ? | — | 910 | 2222 | 1312 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 555 | 1991 | 1436 |
| bVar4 | (unique, 0x2b00, 1) | ? | — | 461 | 462 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 296 | 301 | 5 |
| uVar7 | (unique, 0x100007be, 8) | ? | — | 1161 | 2225 | 1064 |
| uVar7 | (unique, 0x100007c6, 8) | ? | — | 1161 | 2226 | 1065 |
| uVar7 | (register, 0x4040, 8) | ? | — | 411 | 2251 | 1840 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 558 | 1974 | 1416 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 654 | 2171 | 1517 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 665 | 1998 | 1333 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 112 | 2010 | 1898 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 538 | 1744 | 1206 |
| uVar8 | (unique, 0x1000078a, 4) | ? | — | 512 | 2218 | 1706 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 543 | 1744 | 1201 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 1260 | 2098 | 838 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 1260 | 2043 | 783 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 345 | 2248 | 1903 |
| fVar18 | (register, 0x5044, 4) | ? | — | 726 | 2205 | 1479 |
| uVar17 | (register, 0x5044, 4) | ? | — | 2196 | 2232 | 36 |
| fVar20 | (register, 0x5080, 4) | ? | — | 710 | 731 | 21 |
| fVar19 | (register, 0x5040, 4) | ? | — | 725 | 1430 | 705 |
| fVar19 | (register, 0x5044, 4) | ? | — | 152 | 157 | 5 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 221 | 252 | 31 |
| this | (register, 0x4000, 8) | ? | — | 1961 | 2202 | 241 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 912 | 1976 | 1064 |
| pCVar1 | (unique, 0x100007ae, 8) | ? | — | 912 | 2223 | 1311 |
| pCVar1 | (unique, 0x100007b6, 8) | ? | — | 912 | 2224 | 1312 |
| this_00 | (unique, 0x23700, 8) | ? | — | 637 | 2176 | 1539 |
| local_60 | (register, 0x4048, 8) | ? | — | 1778 | 2158 | 380 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1774 | 1779 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1779 | 1785 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1775 | 1785 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1780 | 1783 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1781 | 1783 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1782 | 1783 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1782 | 1782 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eType | EType | 1 |
| pEntity | CEntity * | 1 |
| this | CInterestingEvents * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x6b901c | FLOAT_MULT@0x6b9024, FLOAT_MULT@0x6b9024 |
| uVar16 | (register, 0x5040, 8) | 0x6b901c | SUBPIECE@0x6b9038, CAST@0x6b9038 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b8ffc | PTRSUB@0x6b9000, PTRSUB@0x6b9000, PTRSUB@0x6b9004 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b9030 | PTRSUB@0x6b9034, PTRSUB@0x6b9034, PTRSUB@0x6b9060, PTRSUB@0x6b90b0 |
| uVar7 | (register, 0x4040, 8) | 0x6b90e8 | INT_NOTEQUAL@0x6b9120, INT_ADD@0x6b913c, CAST@0x6b9144 |
| uVar8 | (register, 0x40c0, 4) | 0x6b9188 | STORE@0x6b9188 |
| ppAddress | (register, 0x40b0, 8) | 0x6b90e8 | LOAD@0x6b90e8, PTRADD@0x6b9158, STORE@0x6b915c, PTRADD@0x6b90f0, CAST@0x6b90fc, CALL@0x... |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b8fa4 | PTRSUB@0x6b8fa8, PTRSUB@0x6b8fa8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6b901c | SUBPIECE@0x6b9058, SUBPIECE@0x6b9058, INDIRECT@0x6b90b0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6b9160 | INDIRECT@0x6b9170 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 213

## Decompiler AST

Nodes: 914 | Edges: 913

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b8ef4 | — |
| block_1 | BlockNode | B1 | 0x6b8f20 | — |
| block_2 | BlockNode | B2 | 0x6b8f28 | — |
| block_3 | BlockNode | B3 | 0x6b8f7c | — |
| block_4 | BlockNode | B4 | 0x6b8fa4 | — |
| block_5 | BlockNode | B5 | 0x6b8fa4 | — |
| block_6 | BlockNode | B6 | 0x6b8fd0 | — |
| block_7 | BlockNode | B7 | 0x6b8fe4 | — |
| block_8 | BlockNode | B8 | 0x6b8ffc | — |
| block_9 | BlockNode | B9 | 0x6b8ffc | — |
| block_10 | BlockNode | B10 | 0x6b8f6c | — |
| block_11 | BlockNode | B11 | 0x6b901c | — |
| block_12 | BlockNode | B12 | 0x6b9030 | — |
| block_13 | BlockNode | B13 | 0x6b9030 | — |
| block_14 | BlockNode | B14 | 0x6b904c | — |
| block_15 | BlockNode | B15 | 0x6b9054 | — |
| block_16 | BlockNode | B16 | 0x6b918c | — |
| block_17 | BlockNode | B17 | 0x6b9090 | — |
| block_18 | BlockNode | B18 | 0x6b90b8 | — |
| block_19 | BlockNode | B19 | 0x6b90e8 | — |
| block_20 | BlockNode | B20 | 0x6b9158 | — |
| block_21 | BlockNode | B21 | 0x6b90f0 | — |
| block_22 | BlockNode | B22 | 0x6b90f8 | — |
| block_23 | BlockNode | B23 | 0x6b9128 | — |
| block_24 | BlockNode | B24 | 0x6b9130 | — |
| block_25 | BlockNode | B25 | 0x6b914c | — |
| block_26 | BlockNode | B26 | 0x6b9160 | — |
| block_27 | BlockNode | B27 | 0x6b917c | — |
| block_28 | BlockNode | B28 | 0x6b9188 | — |
| block_29 | BlockNode | B29 | 0x6b9138 | — |
| block_30 | BlockNode | B30 | 0x6b918c | — |
| stmt_0 | StmtNode | assignment | 0x6b8f14 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b8f14 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b8f14 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b8f1c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6b8f1c | 4 |
| expr_9 | ExprNode | None (ram, 0x6b918c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6b8f20 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b8f20 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8f24 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007d, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6b8f24 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b918c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b8f24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8f34 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b8f40 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8f40 | 12 |
| expr_25 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000009a, 8), (const, 0x178, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b8f40 | 13 |
| expr_27 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003a2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_28 | StmtNode | load | 0x6b8f44 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b8f44 | 15 |
| expr_31 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b8f44 | 16 |
| expr_33 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100000aa, 8), (const, 0x178, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b8f44 | 17 |
| expr_35 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100003ba, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x6b8f44 | 18 |
| expr_37 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (const, 0x174, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b8f44 | 19 |
| expr_39 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b8f44 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051a, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b8f48 | 21 |
| expr_43 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x100003ca, 8), (const, 0x174, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b8f48 | 22 |
| expr_45 | ExprNode | (unique, 0x10000632, 8) (unique, 0x1000062a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b8f48 | 23 |
| expr_47 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000632, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b8f48 | 24 |
| expr_49 | ExprNode | (unique, 0x10000642, 8) (unique, 0x100003ca, 8), (const, 0x174, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b8f48 | 25 |
| expr_51 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000642, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b8f48 | 26 |
| expr_53 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b8f48 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6b8f48 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000063a, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6b8f48 | 29 |
| expr_59 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000652, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6b8f5c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b8f5c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b8f64 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6b8f68 | 33 |
| expr_67 | ExprNode | None (ram, 0x6b8f7c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6b8f70 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b8f70 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b8f74 | 36 |
| expr_73 | ExprNode | (unique, 0x1000065a, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b8f74 | 37 |
| expr_75 | ExprNode | (unique, 0x10000662, 8) (unique, 0x1000065a, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b8f74 | 38 |
| expr_77 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000662, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b8f74 | 39 |
| expr_79 | ExprNode | (unique, 0x10000672, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b8f74 | 40 |
| expr_81 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x10000672, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b8f74 | 41 |
| expr_83 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000067a, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b8f74 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6b8f74 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000066a, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6b8f74 | 44 |
| expr_89 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000682, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6b8f78 | 45 |
| expr_91 | ExprNode | None (ram, 0x6b901c, 1) | — | — |
| stmt_92 | StmtNode | store | 0x6b8f80 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b8f80 | 47 |
| expr_95 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x229, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b8f80 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x229, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b8f80 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x229, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b8f80 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6b8f84 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b8f84 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4048, 8), (const, 0x22b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b8f84 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x22b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b8f84 | 54 |
| expr_109 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x22b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b8f84 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b8f84 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x22b, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6b8f8c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b8f8c | 58 |
| expr_117 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b8f8c | 59 |
| expr_119 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b8f8c | 60 |
| expr_121 | ExprNode | (unique, 0x10000532, 8) (unique, 0x100003f2, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b8f8c | 61 |
| expr_123 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b8f8c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ca, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b8f90 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b8f90 | 64 |
| expr_129 | ExprNode | (unique, 0x10000402, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b8f90 | 65 |
| expr_131 | ExprNode | (unique, 0x10000542, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b8f90 | 66 |
| expr_133 | ExprNode | (unique, 0x100005da, 8) (unique, 0x10000542, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b8f90 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005da, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b8f94 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b8f94 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b8f98 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b8f9c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b8fa0 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6b8fa4 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b8fa4 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007ae, 8), (unique, 0x100007b6, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b8fa4 | 75 |
| expr_151 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b8fa4 | 76 |
| expr_153 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x100007ce, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b8fa4 | 77 |
| expr_155 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6b8fa8 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000552, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6b8fa8 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b8fa8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b8fa8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000132, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b8fa8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b8fa8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b8fa8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000552, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b8fa8 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000041a, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6b8fb0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b8fb0 | 87 |
| expr_175 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x26d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b8fb0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b8fb0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x26d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b8fb0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b8fb0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b8fb0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042a, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b8fb4 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b8fb8 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_190 | StmtNode | store | 0x6b8fbc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b8fbc | 96 |
| expr_193 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x279, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b8fbc | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x279, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b8fbc | 98 |
| expr_197 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x279, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b8fbc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b8fbc | 100 |
| expr_201 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b8fbc | 101 |
| expr_203 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6b8fc0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b8fc0 | 103 |
| expr_207 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x27b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b8fc0 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b8fc0 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x27b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b8fc0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b8fc0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b8fc0 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000442, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6b8fc4 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b8fc4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x27d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b8fc4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b8fc4 | 112 |
| expr_225 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x27d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b8fc4 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b8fc4 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x27d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b8fc8 | 115 |
| expr_231 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6b8fcc | 116 |
| expr_233 | ExprNode | None (ram, 0x6b8fe4, 1), (register, 0x101, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6b8fd0 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b8fd0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b8fd0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b8fd0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000572, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b8fd0 | 121 |
| expr_243 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x10000572, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b8fd0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ea, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6b8fd4 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b8fd4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6b8fd8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b8fd8 | 126 |
| expr_253 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x293, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b8fd8 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x293, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b8fd8 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x293, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b8fd8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b8fd8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b8fd8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000462, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b8fdc | 132 |
| expr_265 | ExprNode | (unique, 0x1000068a, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b8fdc | 133 |
| expr_267 | ExprNode | (unique, 0x10000692, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6b8fdc | 134 |
| expr_269 | ExprNode | (unique, 0x1000069a, 4) (const, 0x1b1, 4), (unique, 0x1000068a, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6b8fdc | 135 |
| expr_271 | ExprNode | (unique, 0x1000069e, 4) (const, 0x1b1, 4), (unique, 0x10000692, 8) | — | — |
| stmt_272 | StmtNode | store | 0x6b8fe0 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006aa, 8), (unique, 0x1000069a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b8fe0 | 137 |
| expr_275 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x297, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b8fe0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x297, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b8fe0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x297, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b8fe0 | 140 |
| expr_281 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b8fe0 | 141 |
| expr_283 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b8fe0 | 142 |
| expr_285 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b8fe0 | 143 |
| expr_287 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6b8fe0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ba, 8), (unique, 0x1000069e, 4) | — | — |
| stmt_290 | StmtNode | load | 0x6b8fe4 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b8fe4 | 146 |
| expr_293 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b8fe4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b8fe4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b8fe4 | 149 |
| expr_299 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b8fe4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000472, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b8fe4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000472, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b8fe4 | 152 |
| expr_305 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x1000058a, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b8fe4 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005fa, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6b8fe8 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b8fe8 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b8fec | 156 |
| expr_313 | ExprNode | (unique, 0x100006c2, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b8fec | 157 |
| expr_315 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b8fec | 158 |
| expr_317 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100006ca, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b8fec | 159 |
| expr_319 | ExprNode | (unique, 0x100006da, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b8fec | 160 |
| expr_321 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x100006da, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b8fec | 161 |
| expr_323 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | load | 0x6b8fec | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006d2, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6b8fec | 163 |
| expr_327 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100006ea, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6b8ff0 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b8ff0 | 165 |
| expr_331 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b8ff0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000482, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b8ff0 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000482, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b8ff4 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b8ff8 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6b8ffc | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b8ffc | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000078e, 8), (unique, 0x10000796, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b8ffc | 172 |
| expr_345 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b8ffc | 173 |
| expr_347 | ExprNode | (unique, 0x10000796, 8) (unique, 0x100007d6, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b8ffc | 174 |
| expr_349 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b9000 | 175 |
| expr_351 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b9000 | 176 |
| expr_353 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b9000 | 177 |
| expr_355 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006fa, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b9000 | 178 |
| expr_357 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b9000 | 179 |
| expr_359 | ExprNode | (unique, 0x10000712, 8) (unique, 0x1000070a, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b9000 | 180 |
| expr_361 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000712, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6b9000 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000702, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6b9000 | 182 |
| expr_365 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000071a, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6b9004 | 183 |
| expr_367 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b9004 | 184 |
| expr_369 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b9004 | 185 |
| expr_371 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b9004 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049a, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b900c | 187 |
| expr_375 | ExprNode | (register, 0x4800, 4) (unique, 0x100007de, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b900c | 188 |
| expr_377 | ExprNode | (register, 0x4804, 4) (unique, 0x100007e2, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b900c | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (unique, 0x100007e6, 4), (register, 0x4800, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b900c | 190 |
| expr_381 | ExprNode | (register, 0x5044, 4) (unique, 0x100007ea, 4), (register, 0x4804, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b900c | 191 |
| expr_383 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b900c | 192 |
| expr_385 | ExprNode | (unique, 0x100007de, 4) (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b900c | 193 |
| expr_387 | ExprNode | (unique, 0x100007e2, 4) (register, 0x5024, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b900c | 194 |
| expr_389 | ExprNode | (unique, 0x100007e6, 4) (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b900c | 195 |
| expr_391 | ExprNode | (unique, 0x100007ea, 4) (register, 0x5044, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b9010 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b9010 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | store | 0x6b9014 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000732, 8), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b9014 | 199 |
| expr_399 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2dd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b9014 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2dd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b9014 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2dd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b9014 | 202 |
| expr_405 | ExprNode | (unique, 0x10000722, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b9014 | 203 |
| expr_407 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x10000722, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b9014 | 204 |
| expr_409 | ExprNode | (unique, 0x10000732, 8) (unique, 0x1000072a, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b9014 | 205 |
| expr_411 | ExprNode | (unique, 0x1000073a, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b9014 | 206 |
| expr_413 | ExprNode | (unique, 0x10000742, 8) (unique, 0x1000073a, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b9014 | 207 |
| expr_415 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000742, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | store | 0x6b9014 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074a, 8), (register, 0x5044, 4) | — | — |
| stmt_418 | StmtNode | store | 0x6b9018 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b9018 | 210 |
| expr_421 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2df, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b9018 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2df, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b9018 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2df, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b9018 | 213 |
| expr_427 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b9018 | 214 |
| expr_429 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b9018 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004aa, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | load | 0x6b901c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b901c | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b901c | 218 |
| expr_437 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b901c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x6b901c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x6b901c | 221 |
| expr_443 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b901c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b901c | 223 |
| expr_447 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b901c | 224 |
| expr_449 | ExprNode | (unique, 0x10000222, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b901c | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b9020 | 226 |
| expr_453 | ExprNode | (unique, 0x10000232, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b9020 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b9024 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b9028 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b902c | 230 |
| expr_461 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x6b9030 | 231 |
| expr_463 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6b9030 | 232 |
| expr_465 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000079e, 8), (unique, 0x100007a6, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6b9030 | 233 |
| expr_467 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8f14 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6b8f14 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x6b8f14 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x6b8f1c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b8f1c | if ((unique, 0x31600, 1)) goto (ram, 0x6b918c, 1) |  | (ram, 0x6b918c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6b8f20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6b8f20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 7 | 0x6b8f24 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007d, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6b8f24 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b918c, 1) |  | (ram, 0x6b918c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x6b8f24 | (unique, 0x1000007d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x6b8f34 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 11 | 0x6b8f40 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 12 | 0x6b8f40 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x178, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000009a, 8), (const, 0x178, 8) | inferred |
| 13 | 0x6b8f40 | (unique, 0x100003ca, 8) = ptradd((unique, 0x100003a2, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003a2, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 14 | 0x6b8f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6b8f44 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 16 | 0x6b8f44 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x178, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100000aa, 8), (const, 0x178, 8) | inferred |
| 17 | 0x6b8f44 | (unique, 0x100003da, 8) = ptradd((unique, 0x100003ba, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100003da, 8) | (unique, 0x100003ba, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 18 | 0x6b8f44 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x174, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x174, 8) | inferred |
| 19 | 0x6b8f44 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6b8f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051a, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6b8f48 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x174, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100003ca, 8), (const, 0x174, 8) | inferred |
| 22 | 0x6b8f48 | (unique, 0x10000632, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b8f48 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b8f48 | (unique, 0x10000642, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x174, 8)) | (unique, 0x10000642, 8) | (unique, 0x100003ca, 8), (const, 0x174, 8) | inferred |
| 25 | 0x6b8f48 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b8f48 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x4, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6b8f48 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 28 | 0x6b8f48 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000063a, 8) | exact |
| 29 | 0x6b8f48 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000652, 8) | exact |
| 30 | 0x6b8f5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6b8f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 32 | 0x6b8f64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0xcdc590, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0xcdc590, 4) | inferred |
| 33 | 0x6b8f68 | if ((register, 0x108, 1)) goto (ram, 0x6b8f7c, 1) |  | (ram, 0x6b8f7c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6b8f70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6b8f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 36 | 0x6b8f74 | (unique, 0x1000065a, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x1000065a, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 37 | 0x6b8f74 | (unique, 0x10000662, 8) = ptrsub((unique, 0x1000065a, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x1000065a, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6b8f74 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b8f74 | (unique, 0x10000672, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x10000672, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 40 | 0x6b8f74 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6b8f74 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x4, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000067a, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6b8f74 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x6b8f74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000066a, 8) | exact |
| 44 | 0x6b8f74 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000682, 8) | exact |
| 45 | 0x6b8f78 | branch((ram, 0x6b901c, 1)) |  | (ram, 0x6b901c, 1) | inferred |
| 46 | 0x6b8f80 | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 47 | 0x6b8f80 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x229, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x229, 4) | inferred |
| 48 | 0x6b8f80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x229, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x229, 4) | inferred |
| 49 | 0x6b8f80 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x229, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x229, 4) | inferred |
| 50 | 0x6b8f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 51 | 0x6b8f84 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 52 | 0x6b8f84 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4048, 8), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4048, 8), (const, 0x22b, 4) | inferred |
| 53 | 0x6b8f84 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x22b, 4) | inferred |
| 54 | 0x6b8f84 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x22b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x22b, 4) | inferred |
| 55 | 0x6b8f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 56 | 0x6b8f84 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x22b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x22b, 4) | inferred |
| 57 | 0x6b8f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6b8f8c | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6b8f8c | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b8f8c | (unique, 0x10000532, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b8f8c | (unique, 0x100005ca, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6b8f8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ca, 8), (const, 0x18, 8) | inferred |
| 63 | 0x6b8f90 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b8f90 | (unique, 0x10000402, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b8f90 | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b8f90 | (unique, 0x100005da, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6b8f90 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005da, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6b8f94 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b8f94 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6b8f98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 71 | 0x6b8f9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 72 | 0x6b8fa0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b8fa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6b8fa4 | (unique, 0x3b500, 8) = phi((unique, 0x100007ae, 8), (unique, 0x100007b6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007ae, 8), (unique, 0x100007b6, 8) | inferred |
| 75 | 0x6b8fa4 | (unique, 0x100007ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007ae, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6b8fa4 | (unique, 0x100007b6, 8) = copy((unique, 0x100007ce, 8)) | (unique, 0x100007b6, 8) | (unique, 0x100007ce, 8) | inferred |
| 77 | 0x6b8fa4 | (unique, 0x100007ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ce, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x6b8fa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000552, 8) | exact |
| 79 | 0x6b8fa8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 80 | 0x6b8fa8 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6b8fa8 | (unique, 0x10000132, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6b8fa8 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6b8fa8 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6b8fa8 | (unique, 0x10000552, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b8fa8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041a, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6b8fb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 87 | 0x6b8fb0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x26d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x26d, 4) | inferred |
| 88 | 0x6b8fb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26d, 4) | inferred |
| 89 | 0x6b8fb0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x26d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x26d, 4) | inferred |
| 90 | 0x6b8fb0 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 91 | 0x6b8fb0 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6b8fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042a, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6b8fb4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 94 | 0x6b8fb8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 95 | 0x6b8fbc | *((unique, 0x1000043a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5000, 4) | exact |
| 96 | 0x6b8fbc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x279, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x279, 4) | inferred |
| 97 | 0x6b8fbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x279, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x279, 4) | inferred |
| 98 | 0x6b8fbc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x279, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x279, 4) | inferred |
| 99 | 0x6b8fbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 100 | 0x6b8fbc | (unique, 0x1000015a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6b8fbc | (unique, 0x1000043a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b8fc0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 103 | 0x6b8fc0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x27b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x27b, 4) | inferred |
| 104 | 0x6b8fc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27b, 4) | inferred |
| 105 | 0x6b8fc0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27b, 4) | inferred |
| 106 | 0x6b8fc0 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 107 | 0x6b8fc0 | (unique, 0x10000442, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6b8fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | inferred |
| 109 | 0x6b8fc4 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x6b8fc4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x27d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x27d, 4) | inferred |
| 111 | 0x6b8fc4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4) | inferred |
| 112 | 0x6b8fc4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x27d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x27d, 4) | inferred |
| 113 | 0x6b8fc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27d, 4) | inferred |
| 114 | 0x6b8fc4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27d, 4) | inferred |
| 115 | 0x6b8fc8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x6b8fcc | if ((register, 0x101, 1)) goto (ram, 0x6b8fe4, 1) |  | (ram, 0x6b8fe4, 1), (register, 0x101, 1) | inferred |
| 117 | 0x6b8fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x6b8fd0 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6b8fd0 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6b8fd0 | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6b8fd0 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6b8fd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ea, 8), (const, 0x18, 8) | inferred |
| 123 | 0x6b8fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x6b8fd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 125 | 0x6b8fd8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x6b8fd8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x293, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x293, 4) | inferred |
| 127 | 0x6b8fd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x293, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x293, 4) | inferred |
| 128 | 0x6b8fd8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x293, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x293, 4) | inferred |
| 129 | 0x6b8fd8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 130 | 0x6b8fd8 | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6b8fd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000462, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6b8fdc | (unique, 0x1000068a, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000068a, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 133 | 0x6b8fdc | (unique, 0x10000692, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000692, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 134 | 0x6b8fdc | (unique, 0x1000069a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000069a, 4) | (const, 0x1b1, 4), (unique, 0x1000068a, 8) | exact |
| 135 | 0x6b8fdc | (unique, 0x1000069e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000069e, 4) | (const, 0x1b1, 4), (unique, 0x10000692, 8) | exact |
| 136 | 0x6b8fe0 | *((unique, 0x100006aa, 8)) = (unique, 0x1000069a, 4) |  | (const, 0x1b1, 4), (unique, 0x100006aa, 8), (unique, 0x1000069a, 4) | exact |
| 137 | 0x6b8fe0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x297, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x297, 4) | inferred |
| 138 | 0x6b8fe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x297, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x297, 4) | inferred |
| 139 | 0x6b8fe0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x297, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x297, 4) | inferred |
| 140 | 0x6b8fe0 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6b8fe0 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6b8fe0 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6b8fe0 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x4, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x4, 8) | inferred |
| 144 | 0x6b8fe0 | *((unique, 0x100006ba, 8)) = (unique, 0x1000069e, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ba, 8), (unique, 0x1000069e, 4) | exact |
| 145 | 0x6b8fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x6b8fe4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 147 | 0x6b8fe4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 148 | 0x6b8fe4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 149 | 0x6b8fe4 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6b8fe4 | (unique, 0x10000472, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6b8fe4 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6b8fe4 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x1000058a, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6b8fe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fa, 8), (const, 0x18, 8) | inferred |
| 154 | 0x6b8fe8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x6b8fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 156 | 0x6b8fec | (unique, 0x100006c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 157 | 0x6b8fec | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6b8fec | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6b8fec | (unique, 0x100006da, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100006da, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 160 | 0x6b8fec | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100006da, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6b8fec | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x4, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x4, 8) | inferred |
| 162 | 0x6b8fec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006d2, 8) | exact |
| 163 | 0x6b8fec | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100006ea, 8) | exact |
| 164 | 0x6b8ff0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x6b8ff0 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 166 | 0x6b8ff0 | (unique, 0x10000482, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6b8ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000482, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6b8ff4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 169 | 0x6b8ff8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6b8ffc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x6b8ffc | (unique, 0x3b500, 8) = phi((unique, 0x1000078e, 8), (unique, 0x10000796, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000078e, 8), (unique, 0x10000796, 8) | inferred |
| 172 | 0x6b8ffc | (unique, 0x1000078e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000078e, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x6b8ffc | (unique, 0x10000796, 8) = copy((unique, 0x100007d6, 8)) | (unique, 0x10000796, 8) | (unique, 0x100007d6, 8) | inferred |
| 174 | 0x6b8ffc | (unique, 0x100007d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d6, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x6b9000 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6b9000 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6b9000 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6b9000 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6b9000 | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6b9000 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x4, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x4, 8) | inferred |
| 181 | 0x6b9000 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000702, 8) | exact |
| 182 | 0x6b9000 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000071a, 8) | exact |
| 183 | 0x6b9004 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6b9004 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6b9004 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6b9004 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049a, 8), (const, 0x8, 8) | inferred |
| 187 | 0x6b900c | (register, 0x4800, 4) = float_mult((unique, 0x100007de, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (unique, 0x100007de, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x6b900c | (register, 0x4804, 4) = float_mult((unique, 0x100007e2, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (unique, 0x100007e2, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x6b900c | (register, 0x5040, 4) = float_add((unique, 0x100007e6, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (unique, 0x100007e6, 4), (register, 0x4800, 4) | inferred |
| 190 | 0x6b900c | (register, 0x5044, 4) = float_add((unique, 0x100007ea, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (unique, 0x100007ea, 4), (register, 0x4804, 4) | inferred |
| 191 | 0x6b900c | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 192 | 0x6b900c | (unique, 0x100007de, 4) = cast((register, 0x5020, 4)) | (unique, 0x100007de, 4) | (register, 0x5020, 4) | inferred |
| 193 | 0x6b900c | (unique, 0x100007e2, 4) = cast((register, 0x5024, 4)) | (unique, 0x100007e2, 4) | (register, 0x5024, 4) | inferred |
| 194 | 0x6b900c | (unique, 0x100007e6, 4) = cast((register, 0x5040, 4)) | (unique, 0x100007e6, 4) | (register, 0x5040, 4) | inferred |
| 195 | 0x6b900c | (unique, 0x100007ea, 4) = cast((register, 0x5044, 4)) | (unique, 0x100007ea, 4) | (register, 0x5044, 4) | inferred |
| 196 | 0x6b9010 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x6b9010 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x6b9014 | *((unique, 0x10000732, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000732, 8), (register, 0x5040, 4) | exact |
| 199 | 0x6b9014 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2dd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2dd, 4) | inferred |
| 200 | 0x6b9014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dd, 4) | inferred |
| 201 | 0x6b9014 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2dd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2dd, 4) | inferred |
| 202 | 0x6b9014 | (unique, 0x10000722, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x10000722, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 203 | 0x6b9014 | (unique, 0x1000072a, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0x10000722, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6b9014 | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000072a, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6b9014 | (unique, 0x1000073a, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x1000073a, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 206 | 0x6b9014 | (unique, 0x10000742, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0x1000073a, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6b9014 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x4, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000742, 8), (const, 0x4, 8) | inferred |
| 208 | 0x6b9014 | *((unique, 0x1000074a, 8)) = (register, 0x5044, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074a, 8), (register, 0x5044, 4) | exact |
| 209 | 0x6b9018 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 210 | 0x6b9018 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2df, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2df, 4) | inferred |
| 211 | 0x6b9018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2df, 4) | inferred |
| 212 | 0x6b9018 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2df, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2df, 4) | inferred |
| 213 | 0x6b9018 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 214 | 0x6b9018 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6b9018 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6b901c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x6b901c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x6b901c | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8) | inferred |
| 219 | 0x6b901c | (stack, 0xffffffffffffffa0, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 220 | 0x6b901c | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 221 | 0x6b901c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 222 | 0x6b901c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 223 | 0x6b901c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 224 | 0x6b901c | (unique, 0x10000222, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6b901c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x18, 8) | inferred |
| 226 | 0x6b9020 | (unique, 0x10000232, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6b9020 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 228 | 0x6b9024 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x6b9028 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 230 | 0x6b902c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6b9030 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 232 | 0x6b9030 | (unique, 0x3b500, 8) = phi((unique, 0x1000079e, 8), (unique, 0x100007a6, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000079e, 8), (unique, 0x100007a6, 8) | inferred |
| 233 | 0x6b9030 | (unique, 0x1000079e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000079e, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x6b9030 | (unique, 0x100007a6, 8) = copy((unique, 0x100007ee, 8)) | (unique, 0x100007a6, 8) | (unique, 0x100007ee, 8) | inferred |
| 235 | 0x6b9030 | (unique, 0x100007ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ee, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x6b9034 | (unique, 0x10000752, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6b9034 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6b9034 | (unique, 0x10000762, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x1000075a, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6b9034 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6b9034 | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6b9034 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x4, 8)) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x4, 8) | inferred |
| 242 | 0x6b9034 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000762, 8) | exact |
| 243 | 0x6b9034 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000077a, 8) | exact |
| 244 | 0x6b9038 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x100007fe, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x100007fe, 4) | inferred |
| 245 | 0x6b9038 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000802, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000802, 4) | inferred |
| 246 | 0x6b9038 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 247 | 0x6b9038 | (register, 0x5044, 4) = subpiece((unique, 0x10000782, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000782, 8), (const, 0x0, 4) | inferred |
| 248 | 0x6b9038 | (unique, 0x10000782, 8) = int_right((unique, 0x100007f6, 8), (const, 0x20, 4)) | (unique, 0x10000782, 8) | (unique, 0x100007f6, 8), (const, 0x20, 4) | inferred |
| 249 | 0x6b9038 | (unique, 0x100007f6, 8) = cast((register, 0x5040, 8)) | (unique, 0x100007f6, 8) | (register, 0x5040, 8) | inferred |
| 250 | 0x6b9038 | (unique, 0x100007fe, 4) = cast((register, 0x5020, 4)) | (unique, 0x100007fe, 4) | (register, 0x5020, 4) | inferred |
| 251 | 0x6b9038 | (unique, 0x10000802, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000802, 4) | (register, 0x5024, 4) | inferred |
| 252 | 0x6b903c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 253 | 0x6b903c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 254 | 0x6b9040 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 255 | 0x6b9048 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x6b9048 | if ((unique, 0x2800, 1)) goto (ram, 0x6b918c, 1) |  | (ram, 0x6b918c, 1), (unique, 0x2800, 1) | inferred |
| 257 | 0x6b904c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 258 | 0x6b904c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 259 | 0x6b9050 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007f, 1), (const, 0x0, 1) | inferred |
| 260 | 0x6b9050 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b9090, 1) |  | (ram, 0x6b9090, 1), (unique, 0x30c00, 1) | inferred |
| 261 | 0x6b9050 | (unique, 0x1000007e, 1) = int_right((unique, 0x10000806, 1), (const, 0x1, 4)) | (unique, 0x1000007e, 1) | (unique, 0x10000806, 1), (const, 0x1, 4) | inferred |
| 262 | 0x6b9050 | (unique, 0x1000007f, 1) = int_and((unique, 0x1000007e, 1), (const, 0x1, 1)) | (unique, 0x1000007f, 1) | (unique, 0x1000007e, 1), (const, 0x1, 1) | inferred |
| 263 | 0x6b9050 | (unique, 0x10000806, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000806, 1) | (unique, 0x4a100, 1) | inferred |
| 264 | 0x6b9054 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x6b9054 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 266 | 0x6b9054 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6b9054 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8), (const, 0x4, 8) | inferred |
| 268 | 0x6b9058 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6b9058 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 270 | 0x6b905c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004da, 8) | exact |
| 271 | 0x6b905c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 272 | 0x6b905c | (unique, 0x10000272, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6b905c | (unique, 0x100004da, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 274 | 0x6b9060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x6b9060 | (unique, 0x10000807, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6b9060 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x8, 8) | inferred |
| 277 | 0x6b9060 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x0, 4)) | (unique, 0x1000027a, 8) | (unique, 0x10000807, 8), (const, 0x0, 4) | inferred |
| 278 | 0x6b9064 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x6b9064 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 280 | 0x6b9064 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6b9064 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ea, 8), (const, 0x8, 8) | inferred |
| 282 | 0x6b906c | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 283 | 0x6b9070 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (unique, 0x1000080f, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x1000080f, 4) | inferred |
| 284 | 0x6b9070 | (unique, 0x1000080f, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000080f, 4) | (register, 0x5024, 4) | inferred |
| 285 | 0x6b9074 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4) | inferred |
| 286 | 0x6b9074 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 287 | 0x6b9078 | (unique, 0x17d600, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000813, 4)) | (unique, 0x17d600, 4) | (register, 0x5040, 4), (unique, 0x10000813, 4) | inferred |
| 288 | 0x6b9078 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x17d600, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x17d600, 4) | inferred |
| 289 | 0x6b9078 | (unique, 0x10000813, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000813, 4) | (register, 0x5020, 4) | inferred |
| 290 | 0x6b907c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x50c0, 4) | inferred |
| 291 | 0x6b907c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 292 | 0x6b9080 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x6b9080 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 294 | 0x6b9084 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 295 | 0x6b9088 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 296 | 0x6b908c | if ((register, 0x100, 1)) goto (ram, 0x6b918c, 1) |  | (ram, 0x6b918c, 1), (register, 0x100, 1) | inferred |
| 297 | 0x6b9090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 298 | 0x6b90b0 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000817, 8), (unique, 0x1000081f, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000817, 8), (unique, 0x1000081f, 8... | inferred |
| 299 | 0x6b90b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x128, 4) | inferred |
| 300 | 0x6b90b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x128, 4) | inferred |
| 301 | 0x6b90b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x128, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x128, 4) | inferred |
| 302 | 0x6b90b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 303 | 0x6b90b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x128, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x128, 4) | inferred |
| 304 | 0x6b90b0 | (unique, 0x1000078a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000078a, 4) | (ram, 0xcdc558, 4) | inferred |
| 305 | 0x6b90b0 | (unique, 0x10000817, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000817, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x6b90b0 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000081f, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 307 | 0x6b90b4 | if ((register, 0x4000, 1)) goto (ram, 0x6b918c, 1) |  | (ram, 0x6b918c, 1), (register, 0x4000, 1) | inferred |
| 308 | 0x6b90c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 309 | 0x6b90d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x6b90d4 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 311 | 0x6b90d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002ba, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ba, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 312 | 0x6b90d8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 313 | 0x6b90d8 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 314 | 0x6b90d8 | (register, 0x40b8, 8) = ptradd((unique, 0x100002d2, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x100002d2, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 315 | 0x6b90dc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 316 | 0x6b90dc | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 317 | 0x6b90dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 318 | 0x6b90e0 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6b90e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ea, 8), (const, 0x8, 8) | inferred |
| 320 | 0x6b90e4 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0xffffffff, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffff, 8) | inferred |
| 321 | 0x6b90e4 | (unique, 0x100007be, 8) = copy((register, 0x4040, 8)) | (unique, 0x100007be, 8) | (register, 0x4040, 8) | inferred |
| 322 | 0x6b90e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 323 | 0x6b90e8 | (register, 0x4040, 8) = phi((unique, 0x100007be, 8), (unique, 0x100007c6, 8)) | (register, 0x4040, 8) | (unique, 0x100007be, 8), (unique, 0x100007c6, 8) | inferred |
| 324 | 0x6b90e8 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 325 | 0x6b90ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6b90ec | if ((unique, 0x31600, 1)) goto (ram, 0x6b9158, 1) |  | (ram, 0x6b9158, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x6b90f0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 328 | 0x6b90f0 | (unique, 0x1000082f, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000082f, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 329 | 0x6b90f0 | (unique, 0x10000302, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6b90f0 | (register, 0x4060, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4060, 8) | (unique, 0x49100, 4) | inferred |
| 331 | 0x6b90f0 | (register, 0x4060, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4060, 8) | (unique, 0x49100, 4) | inferred |
| 332 | 0x6b90f0 | (unique, 0xcb00, 8) = cast((unique, 0x1000082f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000082f, 8) | inferred |
| 333 | 0x6b90f4 | (unique, 0x31500, 1) = int_equal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 334 | 0x6b90f4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b914c, 1) |  | (ram, 0x6b914c, 1), (unique, 0x31500, 1) | inferred |
| 335 | 0x6b90fc | (unique, 0x1000083f, 8) = (unique, 0x10000837, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x1000083f, 8) | (unique, 0x10000837, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 336 | 0x6b90fc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 337 | 0x6b90fc | (unique, 0x10000837, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000837, 8) | (register, 0x40b0, 8) | inferred |
| 338 | 0x6b90fc | (unique, 0xcb00, 8) = cast((unique, 0x1000083f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000083f, 8) | inferred |
| 339 | 0x6b9100 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 340 | 0x6b9100 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 341 | 0x6b9100 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000031a, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000031a, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 342 | 0x6b9108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x6b9108 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 344 | 0x6b9108 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000033a, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033a, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 345 | 0x6b910c | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (register, 0x4070, 4) | exact |
| 346 | 0x6b910c | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 347 | 0x6b9114 | (unique, 0x5200, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 348 | 0x6b9118 | (register, 0x105, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 349 | 0x6b9120 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 350 | 0x6b9124 | if ((register, 0x108, 1)) goto (ram, 0x6b9138, 1) |  | (ram, 0x6b9138, 1), (register, 0x108, 1) | inferred |
| 351 | 0x6b912c | (unique, 0x2000, 1) = int_less((unique, 0x49300, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x49300, 4), (ram, 0xcdc558, 4) | inferred |
| 352 | 0x6b912c | if ((unique, 0x2000, 1)) goto (ram, 0x6b9138, 1) |  | (ram, 0x6b9138, 1), (unique, 0x2000, 1) | inferred |
| 353 | 0x6b9134 | if ((unique, 0x10000082, 1)) goto (ram, 0x6b914c, 1) |  | (ram, 0x6b914c, 1), (unique, 0x10000082, 1) | inferred |
| 354 | 0x6b9134 | (unique, 0x10000082, 1) = bool_or((unique, 0x5200, 1), (register, 0x105, 1)) | (unique, 0x10000082, 1) | (unique, 0x5200, 1), (register, 0x105, 1) | inferred |
| 355 | 0x6b913c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 356 | 0x6b9140 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 357 | 0x6b9144 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000860, 8), (const, 0x7, 8)) | (unique, 0x2b00, 1) | (unique, 0x10000860, 8), (const, 0x7, 8) | inferred |
| 358 | 0x6b9144 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b90e8, 1) |  | (ram, 0x6b90e8, 1), (unique, 0x2b00, 1) | inferred |
| 359 | 0x6b9144 | (unique, 0x100007c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007c6, 8) | (unique, 0x23700, 8) | inferred |
| 360 | 0x6b9144 | (unique, 0x10000860, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000860, 8) | (register, 0x4040, 8) | inferred |
| 361 | 0x6b9150 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 362 | 0x6b9150 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1f5, 4) | inferred |
| 363 | 0x6b9150 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4) | inferred |
| 364 | 0x6b9150 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f5, 4) | inferred |
| 365 | 0x6b9150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 366 | 0x6b9150 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f5, 4) | inferred |
| 367 | 0x6b9154 | branch((ram, 0x6b9160, 1)) |  | (ram, 0x6b9160, 1) | inferred |
| 368 | 0x6b9158 | *((unique, 0x1000035a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 4) | exact |
| 369 | 0x6b9158 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x223, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x223, 4) | inferred |
| 370 | 0x6b9158 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 371 | 0x6b9158 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x223, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x223, 4) | inferred |
| 372 | 0x6b9158 | (unique, 0x10000827, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000827, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 373 | 0x6b9158 | (unique, 0x1000035a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 374 | 0x6b9158 | (unique, 0xcb00, 8) = cast((unique, 0x10000827, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000827, 8) | inferred |
| 375 | 0x6b915c | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 376 | 0x6b915c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x226, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x226, 4) | inferred |
| 377 | 0x6b915c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 378 | 0x6b915c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x226, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x226, 4) | inferred |
| 379 | 0x6b9160 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 380 | 0x6b9160 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 381 | 0x6b9160 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 382 | 0x6b9160 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 383 | 0x6b9160 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 384 | 0x6b9168 | *((register, 0x40b0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | exact |
| 385 | 0x6b9168 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1fa, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1fa, 4) | inferred |
| 386 | 0x6b9168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 387 | 0x6b9168 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1fa, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1fa, 4) | inferred |
| 388 | 0x6b916c | *((unique, 0x1000036a, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036a, 8), (register, 0x4008, 4) | exact |
| 389 | 0x6b916c | (unique, 0x10000857, 8) = (unique, 0x1000084f, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000857, 8) | (unique, 0x1000084f, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 390 | 0x6b916c | *((unique, 0x73e00, 8)) = (unique, 0x1000078a, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000078a, 4) | exact |
| 391 | 0x6b916c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1fe, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1fe, 4) | inferred |
| 392 | 0x6b916c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x200, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x200, 4) | inferred |
| 393 | 0x6b916c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 394 | 0x6b916c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 395 | 0x6b916c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1fe, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1fe, 4) | inferred |
| 396 | 0x6b916c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x200, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x200, 4) | inferred |
| 397 | 0x6b916c | (unique, 0x10000847, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000847, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 398 | 0x6b916c | (unique, 0x1000036a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 399 | 0x6b916c | (unique, 0xef00, 8) = cast((unique, 0x10000847, 8)) | (unique, 0xef00, 8) | (unique, 0x10000847, 8) | inferred |
| 400 | 0x6b916c | (unique, 0x1000084f, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000084f, 8) | (register, 0x40b0, 8) | inferred |
| 401 | 0x6b916c | (unique, 0x73e00, 8) = cast((unique, 0x10000857, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000857, 8) | inferred |
| 402 | 0x6b9170 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | inferred |
| 403 | 0x6b9170 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x202, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x202, 4) | inferred |
| 404 | 0x6b9170 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x202, 4) | inferred |
| 405 | 0x6b9170 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x202, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x202, 4) | inferred |
| 406 | 0x6b9170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x202, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x202, 4) | inferred |
| 407 | 0x6b9170 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x202, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x202, 4) | inferred |
| 408 | 0x6b9174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 409 | 0x6b9174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 410 | 0x6b9178 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000084, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000084, 1), (const, 0x0, 1) | inferred |
| 411 | 0x6b9178 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b9188, 1) |  | (ram, 0x6b9188, 1), (unique, 0x30c00, 1) | inferred |
| 412 | 0x6b9178 | (unique, 0x10000083, 1) = int_right((unique, 0x1000085f, 1), (const, 0x3, 4)) | (unique, 0x10000083, 1) | (unique, 0x1000085f, 1), (const, 0x3, 4) | inferred |
| 413 | 0x6b9178 | (unique, 0x10000084, 1) = int_and((unique, 0x10000083, 1), (const, 0x1, 1)) | (unique, 0x10000084, 1) | (unique, 0x10000083, 1), (const, 0x1, 1) | inferred |
| 414 | 0x6b9178 | (unique, 0x1000085f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000085f, 1) | (unique, 0x4a100, 1) | inferred |
| 415 | 0x6b9180 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 416 | 0x6b9180 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 417 | 0x6b9180 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000038a, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038a, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 418 | 0x6b9184 | (unique, 0x7f00, 4) = int_zext((unique, 0x10000085, 2)) | (unique, 0x7f00, 4) | (unique, 0x10000085, 2) | inferred |
| 419 | 0x6b9184 | (unique, 0x23d00, 4) = (unique, 0x1000078a, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x1000078a, 4), (unique, 0x7f00, 4) | exact |
| 420 | 0x6b9184 | (unique, 0x10000085, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000085, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 421 | 0x6b9188 | *((register, 0x40b8, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x40c0, 4) | exact |
| 422 | 0x6b9188 | (register, 0x40c0, 4) = phi((unique, 0x1000078a, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (unique, 0x1000078a, 4), (unique, 0x23d00, 4) | inferred |
| 423 | 0x6b9188 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21f, 4) | inferred |
| 424 | 0x6b9188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 425 | 0x6b9188 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x21f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x21f, 4) | inferred |
| 426 | 0x6b918c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 427 | 0x6b918c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 428 | 0x6b918c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 429 | 0x6b91a4 | return  |  | (const, 0x0, 8) | inferred |
| 430 | 0x6b91a4 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 431 | 0x6b91a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 432 | 0x6b91a4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 433 | 0x6b91a4 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 434 | 0x6b91a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 435 | 0x6b91a4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 436 | 0x6b91a4 | return  |  | (const, 0x0, 8) | inferred |
| 437 | 0x6b91a4 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 438 | 0x6b91a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 439 | 0x6b91a4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 440 | 0x6b91a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8ef4\n0x6b8f1c"]
    BB1["Block 1\n0x6b8f20\n0x6b8f24"]
    BB2["Block 2\n0x6b8f28\n0x6b8f68"]
    BB3["Block 3\n0x6b8f7c\n0x6b8fa4"]
    BB4["Block 4\n0x6b8fa4\n0x6b8fa4"]
    BB5["Block 5\n0x6b8fa4\n0x6b8fcc"]
    BB6["Block 6\n0x6b8fd0\n0x6b8fe0"]
    BB7["Block 7\n0x6b8fe4\n0x6b8ffc"]
    BB8["Block 8\n0x6b8ffc\n0x6b8ffc"]
    BB9["Block 9\n0x6b8ffc\n0x6b9018"]
    BB10["Block 10\n0x6b8f6c\n0x6b8f78"]
    BB11["Block 11\n0x6b901c\n0x6b9030"]
    BB12["Block 12\n0x6b9030\n0x6b9030"]
    BB13["Block 13\n0x6b9030\n0x6b9048"]
    BB14["Block 14\n0x6b904c\n0x6b9050"]
    BB15["Block 15\n0x6b9054\n0x6b908c"]
    BB16["Block 16\n0x6b918c\n0x6b91a4"]
    BB17["Block 17\n0x6b9090\n0x6b90b4"]
    BB18["Block 18\n0x6b90b8\n0x6b90e4"]
    BB19["Block 19\n0x6b90e8\n0x6b90ec"]
    BB20["Block 20\n0x6b9158\n0x6b915c"]
    BB21["Block 21\n0x6b90f0\n0x6b90f4"]
    BB22["Block 22\n0x6b90f8\n0x6b9124"]
    BB23["Block 23\n0x6b9128\n0x6b912c"]
    BB24["Block 24\n0x6b9130\n0x6b9134"]
    BB25["Block 25\n0x6b914c\n0x6b9154"]
    BB26["Block 26\n0x6b9160\n0x6b9178"]
    BB27["Block 27\n0x6b917c\n0x6b9184"]
    BB28["Block 28\n0x6b9188\n0x6b91a4"]
    BB29["Block 29\n0x6b9138\n0x6b9144"]
    BB30["Block 30\n0x6b918c\n0x6b91a4"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB30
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
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB30
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8ef4 | 0x6b8f1c | 0 | 2 |
| 1 | 0x6b8f20 | 0x6b8f24 | 1 | 2 |
| 2 | 0x6b8f28 | 0x6b8f68 | 1 | 2 |
| 3 | 0x6b8f7c | 0x6b8fa4 | 1 | 2 |
| 4 | 0x6b8fa4 | 0x6b8fa4 | 1 | 1 |
| 5 | 0x6b8fa4 | 0x6b8fcc | 2 | 2 |
| 6 | 0x6b8fd0 | 0x6b8fe0 | 1 | 1 |
| 7 | 0x6b8fe4 | 0x6b8ffc | 2 | 2 |
| 8 | 0x6b8ffc | 0x6b8ffc | 1 | 1 |
| 9 | 0x6b8ffc | 0x6b9018 | 2 | 1 |
| 10 | 0x6b8f6c | 0x6b8f78 | 1 | 1 |
| 11 | 0x6b901c | 0x6b9030 | 2 | 2 |
| 12 | 0x6b9030 | 0x6b9030 | 1 | 1 |
| 13 | 0x6b9030 | 0x6b9048 | 2 | 2 |
| 14 | 0x6b904c | 0x6b9050 | 1 | 2 |
| 15 | 0x6b9054 | 0x6b908c | 1 | 2 |
| 16 | 0x6b918c | 0x6b91a4 | 1 | 0 |
| 17 | 0x6b9090 | 0x6b90b4 | 2 | 2 |
| 18 | 0x6b90b8 | 0x6b90e4 | 1 | 1 |
| 19 | 0x6b90e8 | 0x6b90ec | 2 | 2 |
| 20 | 0x6b9158 | 0x6b915c | 1 | 1 |
| 21 | 0x6b90f0 | 0x6b90f4 | 1 | 2 |
| 22 | 0x6b90f8 | 0x6b9124 | 1 | 2 |
| 23 | 0x6b9128 | 0x6b912c | 1 | 2 |
| 24 | 0x6b9130 | 0x6b9134 | 1 | 2 |
| 25 | 0x6b914c | 0x6b9154 | 2 | 1 |
| 26 | 0x6b9160 | 0x6b9178 | 2 | 2 |
| 27 | 0x6b917c | 0x6b9184 | 1 | 1 |
| 28 | 0x6b9188 | 0x6b91a4 | 2 | 0 |
| 29 | 0x6b9138 | 0x6b9144 | 3 | 2 |
| 30 | 0x6b918c | 0x6b91a4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8ef4\n0x6b8f1f"]
    BB1["Block 1\n0x6b8f20\n0x6b8f27"]
    BB2["Block 2\n0x6b8f28\n0x6b8f6b"]
    BB3["Block 3\n0x6b8f6c\n0x6b8f7b"]
    BB4["Block 4\n0x6b8f7c\n0x6b8fcf"]
    BB5["Block 5\n0x6b8fd0\n0x6b8fe3"]
    BB6["Block 6\n0x6b8fe4\n0x6b901b"]
    BB7["Block 7\n0x6b901c\n0x6b904b"]
    BB8["Block 8\n0x6b904c\n0x6b9053"]
    BB9["Block 9\n0x6b9054\n0x6b908f"]
    BB10["Block 10\n0x6b9090\n0x6b90b7"]
    BB11["Block 11\n0x6b90b8\n0x6b90e7"]
    BB12["Block 12\n0x6b90e8\n0x6b90ef"]
    BB13["Block 13\n0x6b90f0\n0x6b90f7"]
    BB14["Block 14\n0x6b90f8\n0x6b9127"]
    BB15["Block 15\n0x6b9128\n0x6b912f"]
    BB16["Block 16\n0x6b9130\n0x6b9137"]
    BB17["Block 17\n0x6b9138\n0x6b9147"]
    BB18["Block 18\n0x6b9148\n0x6b914b"]
    BB19["Block 19\n0x6b914c\n0x6b9157"]
    BB20["Block 20\n0x6b9158\n0x6b915f"]
    BB21["Block 21\n0x6b9160\n0x6b917b"]
    BB22["Block 22\n0x6b917c\n0x6b9187"]
    BB23["Block 23\n0x6b9188\n0x6b918b"]
    BB24["Block 24\n0x6b918c\n0x6b91a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b8ef4 | 0x6b8f1f | 11 |
| 1 | 0x6b8f20 | 0x6b8f27 | 2 |
| 2 | 0x6b8f28 | 0x6b8f6b | 17 |
| 3 | 0x6b8f6c | 0x6b8f7b | 4 |
| 4 | 0x6b8f7c | 0x6b8fcf | 21 |
| 5 | 0x6b8fd0 | 0x6b8fe3 | 5 |
| 6 | 0x6b8fe4 | 0x6b901b | 14 |
| 7 | 0x6b901c | 0x6b904b | 12 |
| 8 | 0x6b904c | 0x6b9053 | 2 |
| 9 | 0x6b9054 | 0x6b908f | 15 |
| 10 | 0x6b9090 | 0x6b90b7 | 10 |
| 11 | 0x6b90b8 | 0x6b90e7 | 12 |
| 12 | 0x6b90e8 | 0x6b90ef | 2 |
| 13 | 0x6b90f0 | 0x6b90f7 | 2 |
| 14 | 0x6b90f8 | 0x6b9127 | 12 |
| 15 | 0x6b9128 | 0x6b912f | 2 |
| 16 | 0x6b9130 | 0x6b9137 | 2 |
| 17 | 0x6b9138 | 0x6b9147 | 4 |
| 18 | 0x6b9148 | 0x6b914b | 1 |
| 19 | 0x6b914c | 0x6b9157 | 3 |
| 20 | 0x6b9158 | 0x6b915f | 2 |
| 21 | 0x6b9160 | 0x6b917b | 7 |
| 22 | 0x6b917c | 0x6b9187 | 3 |
| 23 | 0x6b9188 | 0x6b918b | 1 |
| 24 | 0x6b918c | 0x6b91a7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 5 | 7 |
| 2 | 10 |
| 13 | 14 |
| 14 | 15 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 19 | 26 |
| 26 | 27 |
| 26 | 28 |
| 22 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eType | EType |
| parameter | pEntity | CEntity * |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000043a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006aa, 8) |
| global_write | addr: (unique, 0x100006ba, 8) |
| global_write | addr: (unique, 0x10000732, 8) |
| global_write | addr: (unique, 0x1000074a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x1000036a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    Add_caller["Add"]
    Add_caller --> Add
    ScanForSexyPedEvents_caller["ScanForSexyPedEvents"]
    ScanForSexyPedEvents_caller --> Add
    ScanForNearbyEntities_caller["ScanForNearbyEntities"]
    ScanForNearbyEntities_caller --> Add
    FindPlayerPed_callee["FindPlayerPed"]
    Add -->|"call"| FindPlayerPed_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    Add -->|"call"| NormaliseAndMag_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    Add -->|"call"| GetIsLineOfSightClear_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Add -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    Add -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x329860` |
| `ScanForSexyPedEvents` | `CSexyPedScanner` | `0x6b8c70` |
| `ScanForNearbyEntities` | `CInterestingEvents` | `0x6beb34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b8f84` | No | Yes | FindPlayerPed |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x6b8fc4` | No | Yes | NormaliseAndMag |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6b90b0` | No | Yes | GetIsLineOfSightClear |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b9150` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6b9170` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ce0` | — | — | DATA | No | Yes |
| `0x32986c` | CInterestingEvents::Add | CInterestingEvents | COMPUTED_CALL | Yes | Yes |
| `0x87d9d0` | — | — | INDIRECTION | No | Yes |
| `0x8e5fb8` | — | — | DATA | No | Yes |
| `0x6b8e1c` | CSexyPedScanner::ScanForSexyPedEvents | CSexyPedScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bede8` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bee3c` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |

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

