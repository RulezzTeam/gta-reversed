# Function: `ProcessTrainCrossingBehaviour`

> **Qualified Name:** `CObject::ProcessTrainCrossingBehaviour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d998` |
| **Signature** | `void ProcessTrainCrossingBehaviour(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x63d998` .. `0x63dc2b` |

## Function Metadata

**Comment:**

Object.cpp:1489
DWARF DIE: baa287
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessTrainCrossingBehaviour(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63d998
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ProcessTrainCrossingBehaviour(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestTrain @ 0x323700 | CTrain
 * CALLEE: SetLinksBridgeLights @ 0x3239f0 | CPathFind
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPic | /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPickUp   ""
   0   uint32:1(1)   1   bNoPickUpEffects   ""
   0   uint32:1(2)   1   bPickUpCostsMoney   ""
   0   uint32:1(3)   1   bPickUpOutOfStock   ""
   0   uint32:1(4)   1   bGlassShattered   ""
   0   uint32:1(5)   1   bGlassBrokenAltogether   ""
   0   uint32:1(6)   1   bHasExploded   ""
   0   uint32:1(7)   1   bParentIsACar   ""
   1   uint32:1(0)   1   bLampPostCollision   ""
   1   uint32:1(1)   1   bCanBeTargettedByPlayer   ""
   1   uint32:1(2)   1   bHasBeenShattered   ""
   1   uint32:1(3)   1   bTrainNearby   ""
   1   uint32:1(4)   1   bHasBeenPhotographed   ""
   1   uint32:1(5)   1   bIsStealable   ""
   1   uint32:1(6)   1   bWasDoorLocked   ""
   1   uint32:1(7)   1   bDoorOpenedEnough   ""
   2   uint32:1(0)   1   bReferencedCollision   ""
   2   uint32:1(1)   1   bScaled   ""
   2   uint32:1(2)   1   bWinchCanPickMeUp   ""
   2   uint32:1(3)   1   bLandedOnMovingCol   ""
   2   uint32:2(4)   1   ScriptBrainStatus   ""
   2   uint32:1(6)   1   bFadeOut   ""
   2   uint32:1(7)   1   bCalculateLighting   ""
   3   uint32:1(0)   1   bEnableDisabledAttractors   ""
   3   uint32:1(1)   1   bDoPreRenderButDontRender   ""
}
Length: 4 Alignment: 4
 * TYPE: RwObject * | RwObject
 * TYPE: CDummyObject * | CDummyObject
 * TYPE: CTrain * | CTrain
 * TYPE: bool | bool
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CObject * | CObject
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: float | float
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Object.cpp:1489
   DWARF DIE: baa287
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessTrainCrossingBehaviour(CObject * this) */

void __thiscall CObject::ProcessTrainCrossingBehaviour(CObject *this)

{
  RwMatrix *pMatrix;
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CObjectFlags CVar4;
  CTrain *pCVar5;
  bool in_w1;
  bool Value;
  CObjectFlags CVar6;
  CMatrix *pCVar7;
  CDummyObject *pCVar8;
  RwObject *pRVar9;
  CMatrix *pCVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  CVector CVar17;
  RwV3d local_60;
  
                    /* Unresolved local var: float Angle@[???] */
  if ((CTimer::m_FrameCounter + (this->super_CPhysical).super_CEntity.RandomSeed >> 4 & 1) == 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTrain * pTrain@[???]
                       Unresolved local var: bool oldTrainNearby@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pRVar1 = (RwV3d *)pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar7->tx;
    }
    pCVar5 = CTrain::FindNearestTrain((CTrain *)0x1,(CVector)*pRVar1,in_w1);
    CVar4 = this->m_nObjectFlags;
    CVar6 = (CObjectFlags)((uint)CVar4 & 0xfffff7ff);
    this->m_nObjectFlags = CVar6;
    if (pCVar5 != (CTrain *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCVar5->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar5->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar10->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar11 = (pCVar2->m_translate).super_RwV3d.x;
      uVar12 = (pCVar2->m_translate).super_RwV3d.y;
      uVar13 = (pCVar3->m_translate).super_RwV3d.x;
      uVar15 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      if (SQRT(((float)uVar11 - (float)uVar13) * ((float)uVar11 - (float)uVar13) +
               ((float)uVar12 - (float)uVar15) * ((float)uVar12 - (float)uVar15)) < 120.0) {
        CVar6 = (CObjectFlags)((uint)CVar4 | 0x800);
        this->m_nObjectFlags = CVar6;
      }
    }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    if ((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_TRAINCROSSING1) {
                    /* Begin: lexical_block_0_6 - Disjoint
                       Unresolved local var: CVector posn@[???] */
      if (((uint)CVar4 >> 0xb & 1) == 0) {
        if (((uint)CVar6 >> 0xb & 1) != 0) {
          pCVar8 = this->m_pRelatedDummy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar7 = (pCVar8->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
          Value = true;
LAB_0063dac4:
          pCVar3 = &(pCVar8->super_CDummy).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar7 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar7->tx;
          }
          fVar14 = (pCVar3->m_translate).super_RwV3d.x;
          fVar16 = (pCVar3->m_translate).super_RwV3d.y;
          CPathFind::SetLinksBridgeLights
                    (&ThePaths,fVar14 + -12.0,fVar14 + 12.0,fVar16 + -12.0,fVar16 + 12.0,Value);
        }
      }
      else if (((uint)CVar6 >> 0xb & 1) == 0) {
        pCVar8 = this->m_pRelatedDummy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pCVar8->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
        Value = false;
        goto LAB_0063dac4;
      }
    }
  }
  if ((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_TRAINCROSSING1) {
    return;
  }
  pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar14 = acosf(pCVar7->zz);
                    /* Begin: inline float GetTimeStep(void) */
  if (((byte)(this->m_nObjectFlags).field_0x1 >> 3 & 1) == 0) {
    fVar16 = 1.3508849;
    fVar14 = fVar14 + CTimer::ms_fTimeStep * 0.005;
    if (1.3508849 <= fVar14) goto LAB_0063db44;
  }
  else {
    fVar16 = 0.0;
    fVar14 = fVar14 + CTimer::ms_fTimeStep * -0.005;
    if (fVar14 <= 0.0) goto LAB_0063db44;
  }
  fVar16 = fVar14;
LAB_0063db44:
                    /* Begin: inline void SetMatrixForTrainCrossing(CMatrix * pMatr, float Angle)
                       Unresolved local var: CVector Forward@[???]
                       Unresolved local var: CVector TempUp@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_60.x = 0.0;
  local_60.y = 0.0;
  local_60.z = 1.0;
  CVar17 = CrossProduct((CVector *)&local_60,(CVector *)pCVar7);
                    /* Begin: inline float Sin(float f) */
  fVar14 = sinf(fVar16);
                    /* Begin: inline float Cos(float f) */
  fVar16 = cosf(fVar16);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_60.x = fVar14 * 0.0 + fVar16 * CVar17.super_RwV3d.x;
  local_60.y = fVar14 * 0.0 + fVar16 * CVar17.super_RwV3d.y;
  local_60.z = fVar14 + fVar16 * CVar17.super_RwV3d.z;
  CVar17 = CrossProduct((CVector *)pCVar7,(CVector *)&local_60);
  pCVar7->xz = CVar17.super_RwV3d.x;
  pCVar7->yz = CVar17.super_RwV3d.y;
  pCVar7->zz = CVar17.super_RwV3d.z;
  pCVar7->xy = local_60.x;
  pCVar7->yy = local_60.y;
  pCVar7->zy = local_60.z;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  pRVar9 = (this->super_CPhysical).super_CEntity.m_pRwObject;
  if (pRVar9 != (RwObject *)0x0) {
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar9->parent + 0x20);
    if (pCVar7 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar7,pMatrix);
    }
  }
  CEntity::UpdateRwFrame((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63d998` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63d998` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63d9c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x63d9c0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63d9c0` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63d9c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63d9c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 7 | `0x63d9c8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x63d9cc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x63d9cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x63d9cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x63d9cc` | **CBRANCH** | `` | `(ram, 0x63da9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63d9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x63d9d0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63d9d0` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63d9d0` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63d9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63d9d4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63d9d4` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63d9d4` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63d9d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000404, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63d9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63d9e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x63d9e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x63d9e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e6, 8), (unique, 0x100005ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x63d9e4` | **COPY** | `(unique, 0x100005e6, 8)` | `(unique, 0x10000602, 8)` | Direct copy/assignment of a value |
| 26 | `0x63d9e4` | **COPY** | `(unique, 0x100005ee, 8)` | `(unique, 0x1000060a, 8)` | Direct copy/assignment of a value |
| 27 | `0x63d9e4` | **CAST** | `(unique, 0x10000602, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x63d9e4` | **CAST** | `(unique, 0x1000060a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x63d9ec` | **LOAD** | `(unique, 0x100000ec, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 30 | `0x63d9f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323700, 8), (const, 0x1, 8), (unique, 0x10000612, 12), (regis...` | Direct function call |
| 31 | `0x63d9f0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63d9f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63d9f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63d9f0` | **CAST** | `(unique, 0x10000612, 12)` | `(unique, 0x100000ec, 12)` | Type cast without changing bit representation |
| 35 | `0x63d9f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x63d9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63d9f8` | **INT_AND** | `(unique, 0x10000622, 4)` | `(unique, 0x1000061e, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| 38 | `0x63d9f8` | **CAST** | `(unique, 0x1000061e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 39 | `0x63d9f8` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| 40 | `0x63d9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 41 | `0x63d9fc` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63d9fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x63d9fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x63d9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63da00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x63da00` | **CBRANCH** | `` | `(ram, 0x63da58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x63da04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x63da04` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63da04` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63da04` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63da04` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63da04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63da08` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x63da08` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x63da08` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63da08` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63da08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000424, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63da0c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63da0c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63da0c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63da0c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x63da0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63da10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x63da14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63da18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x63da18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005d6, 8), (unique, 0x100005de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x63da18` | **COPY** | `(unique, 0x100005d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x63da18` | **COPY** | `(unique, 0x100005de, 8)` | `(unique, 0x10000626, 8)` | Direct copy/assignment of a value |
| 69 | `0x63da18` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x63da1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63da20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x63da24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x63da24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005c6, 8), (unique, 0x100005ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x63da24` | **COPY** | `(unique, 0x100005c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x63da24` | **COPY** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000062e, 8)` | Direct copy/assignment of a value |
| 76 | `0x63da24` | **CAST** | `(unique, 0x1000062e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x63da28` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63da28` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63da28` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63da28` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63da28` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x63da28` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000576, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63da28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000566, 8)` | Load value from memory address |
| 84 | `0x63da28` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8)` | Load value from memory address |
| 85 | `0x63da2c` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63da2c` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63da2c` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x63da2c` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x63da2c` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x63da2c` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100005a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x63da2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000596, 8)` | Load value from memory address |
| 92 | `0x63da2c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8)` | Load value from memory address |
| 93 | `0x63da34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000636, 4), (unique, 0x1000063a, 4)` | Floating-point subtraction |
| 94 | `0x63da34` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000063e, 4), (unique, 0x10000642, 4)` | Floating-point subtraction |
| 95 | `0x63da34` | **CAST** | `(unique, 0x10000636, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 96 | `0x63da34` | **CAST** | `(unique, 0x1000063a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 97 | `0x63da34` | **CAST** | `(unique, 0x1000063e, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 98 | `0x63da34` | **CAST** | `(unique, 0x10000642, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 99 | `0x63da3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 100 | `0x63da3c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 101 | `0x63da40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 102 | `0x63da44` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 103 | `0x63da48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| 104 | `0x63da4c` | **CBRANCH** | `` | `(ram, 0x63da58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x63da50` | **INT_OR** | `(unique, 0x1000064a, 4)` | `(unique, 0x10000646, 4), (const, 0x800, 4)` | Bitwise OR |
| 106 | `0x63da50` | **CAST** | `(unique, 0x10000646, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 107 | `0x63da50` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| 108 | `0x63da54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 109 | `0x63da54` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x63da54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x63da54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x63da54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x63da58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x63da58` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x63da58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x63da58` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x63da64` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 118 | `0x63da64` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x63da64` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63da64` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000033c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63da6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 122 | `0x63da6c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862b2, 2)` | Zero-extend integer to a larger bit-width |
| 123 | `0x63da6c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x63da70` | **CBRANCH** | `` | `(ram, 0x63daec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x63da74` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000064e, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x63da74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 127 | `0x63da74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x63da74` | **CBRANCH** | `` | `(ram, 0x63daa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x63da74` | **CAST** | `(unique, 0x1000064e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 130 | `0x63da78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000656, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x63da78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 132 | `0x63da78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x63da78` | **CBRANCH** | `` | `(ram, 0x63daec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x63da78` | **CAST** | `(unique, 0x10000656, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 135 | `0x63da7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x63da7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x63da8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x63da8c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x63da8c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x63da8c` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63da8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63da90` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63da90` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63da90` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63da90` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000045c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63da94` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x63da98` | **BRANCH** | `` | `(ram, 0x63dac4, 1)` | Unconditional jump to target address |
| 148 | `0x63daa4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000652, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x63daa4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 150 | `0x63daa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x63daa4` | **CBRANCH** | `` | `(ram, 0x63daec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x63daa4` | **CAST** | `(unique, 0x10000652, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 153 | `0x63daa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x63daa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x63dab8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x63dab8` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x63dab8` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x63dab8` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63dab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63dac0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x63dac4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x63dac4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x63dac4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x63dac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63dac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x63dacc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x63dacc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b6, 8), (unique, 0x100005be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x63dacc` | **COPY** | `(unique, 0x100005b6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 169 | `0x63dacc` | **COPY** | `(unique, 0x100005be, 8)` | `(unique, 0x1000065a, 8)` | Direct copy/assignment of a value |
| 170 | `0x63dacc` | **CAST** | `(unique, 0x1000065a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 171 | `0x63dad0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8)` | Load value from memory address |
| 172 | `0x63dad0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 173 | `0x63dad0` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x63dad0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x63dad0` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x63dad0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x63dad0` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x63dad0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000384, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63dad8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc1400000, 4)` | Floating-point addition |
| 180 | `0x63dadc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 181 | `0x63dae0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0xc1400000, 4)` | Floating-point addition |
| 182 | `0x63dae4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 183 | `0x63dae8` | **CALL** | `` | `(ram, 0x3239f0, 8), (unique, 0x10000113, 8), (register, 0x5000, 4), (...` | Direct function call |
| 184 | `0x63dae8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x63dae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x63dae8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x63dae8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x63daec` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x63daec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x63daec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x63daec` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x63daec` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x63daec` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000394, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x63daf0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 195 | `0x63dafc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 196 | `0x63dafc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 197 | `0x63dafc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862b2, 2)` | Zero-extend integer to a larger bit-width |
| 198 | `0x63db00` | **CBRANCH** | `` | `(ram, 0x63dc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x63db04` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x63db04` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x63db04` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x63db04` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x63db04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x63db08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x63db08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x63db0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 207 | `0x63db0c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x63db0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x63db0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x63db18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x63db18` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x63db18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x63db20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000df, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 214 | `0x63db20` | **CBRANCH** | `` | `(ram, 0x63dbe4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x63db20` | **INT_RIGHT** | `(unique, 0x100000de, 1)` | `(unique, 0x10000662, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x63db20` | **INT_AND** | `(unique, 0x100000df, 1)` | `(unique, 0x100000de, 1), (const, 0x1, 1)` | Bitwise AND |
| 217 | `0x63db20` | **CAST** | `(unique, 0x10000662, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 218 | `0x63db30` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3face9cc, 4)` | Direct copy/assignment of a value |
| 219 | `0x63db34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 220 | `0x63db34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x63db38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3face9cc, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 222 | `0x63db3c` | **CBRANCH** | `` | `(ram, 0x63db44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 223 | `0x63db3c` | **COPY** | `(unique, 0x100005f6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 224 | `0x63db40` | **MULTIEQUAL** | `(unique, 0x100005fe, 4)` | `(unique, 0x100005f6, 4), (unique, 0x100005fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x63db40` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100005fe, 4)` | Direct copy/assignment of a value |
| 226 | `0x63db44` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x63db50` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 228 | `0x63db50` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x63db50` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x63db54` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 231 | `0x63db58` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000663, 8), (unique, 0x1000066b, 8)` | Direct function call |
| 232 | `0x63db58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x63db58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x63db58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x63db58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x63db58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x63db58` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x63db58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x63db58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x63db58` | **CAST** | `(unique, 0x10000663, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 241 | `0x63db58` | **CAST** | `(unique, 0x1000066b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 242 | `0x63db6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 243 | `0x63db6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x63db6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x63db6c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x63db6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x63db6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x63db78` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 249 | `0x63db80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 250 | `0x63db80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x63db80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x63db80` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x63db80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x63db80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x63db84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 256 | `0x63db84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 257 | `0x63db88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 258 | `0x63db88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 259 | `0x63db8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 260 | `0x63db8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x63dba0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000673, 8), (unique, 0x1000067b, 8)` | Direct function call |
| 262 | `0x63dba0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x63dba0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x63dba0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x63dba0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x63dba0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x63dba0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x63dba0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x63dba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x63dba0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x63dba0` | **CAST** | `(unique, 0x10000673, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 272 | `0x63dba0` | **CAST** | `(unique, 0x1000067b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 273 | `0x63dba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 274 | `0x63dba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 275 | `0x63dba4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x63dba4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x63dba4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x63dba4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x63dba4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63dba4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63dba4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x63dba4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x63dba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 284 | `0x63dba8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x63dba8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x63dba8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x63dba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x63dbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 289 | `0x63dbb0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x63dbb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x63dbb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x63dbb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x63dbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 294 | `0x63dbb8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x63dbb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x63dbb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x63dbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x63dbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 299 | `0x63dbc0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x63dbc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x63dbc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x63dbc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x63dbc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x63dbc4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x63dbc4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x63dbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x63dbc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x63dbc8` | **CBRANCH** | `` | `(ram, 0x63dc08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x63dbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x63dbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x63dbd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x63dbd0` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x63dbd0` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x63dbd0` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x63dbd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x63dbd4` | **INT_ADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000683, 8), (const, 0x20, 8)` | Integer addition |
| 317 | `0x63dbd4` | **CAST** | `(unique, 0x10000683, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 318 | `0x63dbd4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000068b, 8)` | Type cast without changing bit representation |
| 319 | `0x63dbd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 320 | `0x63dbd8` | **CBRANCH** | `` | `(ram, 0x63dc00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 321 | `0x63dbdc` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 322 | `0x63dbdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x63dbdc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x63dbdc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x63dbdc` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x63dbdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x63dbdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x63dbe0` | **BRANCH** | `` | `(ram, 0x63dc08, 1)` | Unconditional jump to target address |
| 329 | `0x63dbec` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x63dbf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbba3d70a, 4)` | Floating-point multiplication |
| 331 | `0x63dbf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 332 | `0x63dbf8` | **CBRANCH** | `` | `(ram, 0x63db40, 1), (unique, 0x100000fc, 1)` | Conditional branch based on boolean condition |
| 333 | `0x63dbf8` | **FLOAT_LESSEQUAL** | `(unique, 0x100000fc, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 334 | `0x63dbf8` | **COPY** | `(unique, 0x100005fa, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 335 | `0x63dc00` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x63dc00` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x63dc00` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x63dc00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x63dc04` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 340 | `0x63dc04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x63dc04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x63dc04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x63dc04` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x63dc04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x63dc04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x63dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x63dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x63dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x63dc08` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x63dc08` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x63dc08` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x63dc0c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000693, 8)` | Direct function call |
| 353 | `0x63dc0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x63dc0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x63dc0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x63dc0c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x63dc0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x63dc0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x63dc0c` | **CAST** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 360 | `0x63dc10` | **COPY** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2)` | Direct copy/assignment of a value |
| 361 | `0x63dc10` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 362 | `0x63dc10` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 363 | `0x63dc28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 364 | `0x63dc28` | **COPY** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2)` | Direct copy/assignment of a value |
| 365 | `0x63dc28` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 366 | `0x63dc28` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 367 | `0x63dc28` | **COPY** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2)` | Direct copy/assignment of a value |
| 368 | `0x63dc28` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 369 | `0x63dc28` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 370 | `0x63dc28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x5000, 4) | ? | — | 2340 | 2372 | 32 |
| pCVar10 | (register, 0x4060, 8) | ? | — | 117 | 2206 | 2089 |
| uVar13 | (register, 0x5020, 4) | ? | — | 2349 | 2373 | 24 |
| uVar12 | (register, 0x5004, 4) | ? | — | 2341 | 2374 | 33 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 502 | 513 | 11 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 55 | 2196 | 2141 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 289 | 2219 | 1930 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 267 | 1033 | 766 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 630 | 1033 | 403 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 115 | 2205 | 2090 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 354 | 2385 | 2031 |
| CVar6 | (unique, 0x24300, 4) | ? | — | 111 | 2369 | 2258 |
| CVar6 | (unique, 0x59b00, 4) | ? | — | 221 | 2377 | 2156 |
| CVar6 | (register, 0x4040, 4) | ? | — | 1826 | 2380 | 554 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 496 | 2238 | 1742 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1913 | 2214 | 301 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 254 | 2212 | 1958 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 617 | 2217 | 1600 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 104 | 2203 | 2099 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 106 | 2378 | 2272 |
| Value | (register, 0x4008, 1) | ? | — | 333 | 2098 | 1765 |
| Value | (register, 0x4008, 1) | ? | — | 2096 | 2098 | 2 |
| Value | (register, 0x4008, 1) | ? | — | 2097 | 2098 | 1 |
| in_w1 | (register, 0x4008, 1) | ? | — | 104 | 104 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 787 | 1914 | 1127 |
| pRVar1 | (unique, 0x100005e6, 8) | ? | — | 787 | 2360 | 1573 |
| pRVar1 | (unique, 0x100005ee, 8) | ? | — | 787 | 2361 | 1574 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 513 | 2388 | 1875 |
| this | (register, 0x4000, 8) | ? | — | 2190 | 2389 | 199 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2308 | 2365 | 57 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 784 | 2345 | 1561 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 782 | 2221 | 1439 |
| pCVar3 | (unique, 0x100005b6, 8) | ? | — | 782 | 2354 | 1572 |
| pCVar3 | (unique, 0x100005be, 8) | ? | — | 782 | 2355 | 1573 |
| pCVar3 | (unique, 0x100005c6, 8) | ? | — | 784 | 2356 | 1572 |
| pCVar3 | (unique, 0x100005ce, 8) | ? | — | 784 | 2357 | 1573 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 786 | 2336 | 1550 |
| pCVar2 | (unique, 0x100005d6, 8) | ? | — | 786 | 2358 | 1572 |
| pCVar2 | (unique, 0x100005de, 8) | ? | — | 786 | 2359 | 1573 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1929 | 2351 | 422 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1929 | 1930 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1930 | 1931 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1931 | 1931 | 0 |
| uVar15 | (register, 0x5024, 4) | ? | — | 2350 | 2375 | 25 |
| fVar14 | (unique, 0x100005f6, 4) | ? | — | 1865 | 2362 | 497 |
| fVar14 | (unique, 0x100005fa, 4) | ? | — | 1865 | 2363 | 498 |
| fVar14 | (unique, 0x100005fe, 4) | ? | — | 1865 | 2364 | 499 |
| fVar14 | (register, 0x5000, 4) | ? | — | 592 | 2363 | 1771 |
| fVar14 | (register, 0x5000, 4) | ? | — | 395 | 2362 | 1967 |
| fVar14 | (register, 0x5000, 4) | ? | — | 362 | 592 | 230 |
| fVar14 | (register, 0x5000, 4) | ? | — | 438 | 463 | 25 |
| fVar14 | (register, 0x5020, 4) | ? | — | 299 | 317 | 18 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 424 | 671 | 247 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 473 | 675 | 202 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1860 | 2364 | 504 |
| fVar16 | (register, 0x5000, 4) | ? | — | 457 | 462 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 305 | 327 | 22 |
| fVar16 | (register, 0x5100, 4) | ? | — | 438 | 1860 | 1422 |
| fVar16 | (register, 0x5100, 4) | ? | — | 389 | 1860 | 1471 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1860 | 1863 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4048, 8) | 0x63dac4 | PTRSUB@0x63dac4, INT_NOTEQUAL@0x63dac8 |
| CVar6 | (register, 0x4040, 4) | 0x63da58 | CAST@0x63daa4, CAST@0x63da78 |
| pCVar8 | (register, 0x4040, 8) | 0x63dac4 | PTRSUB@0x63da90 |
| Value | (register, 0x4008, 1) | 0x63dac4 | CALL@0x63dae8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x63d9e4 | LOAD@0x63d9ec |
| pCVar3 | (unique, 0x3b500, 8) | 0x63da24 | PTRSUB@0x63da2c, PTRSUB@0x63da2c |
| pCVar3 | (unique, 0x3b500, 8) | 0x63dacc | PTRSUB@0x63dad0, PTRSUB@0x63dad0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x63da18 | PTRSUB@0x63da28, PTRSUB@0x63da28 |
| fVar14 | (unique, 0x100005fe, 4) | 0x63db40 | COPY@0x63db40 |
| fVar16 | (register, 0x5100, 4) | 0x63db44 | CALL@0x63db6c, CALL@0x63db80 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 175

## Decompiler AST

Nodes: 773 | Edges: 772

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63d998 | — |
| block_1 | BlockNode | B1 | 0x63d9d0 | — |
| block_2 | BlockNode | B2 | 0x63d9e4 | — |
| block_3 | BlockNode | B3 | 0x63d9e4 | — |
| block_4 | BlockNode | B4 | 0x63da04 | — |
| block_5 | BlockNode | B5 | 0x63da18 | — |
| block_6 | BlockNode | B6 | 0x63da18 | — |
| block_7 | BlockNode | B7 | 0x63da24 | — |
| block_8 | BlockNode | B8 | 0x63da24 | — |
| block_9 | BlockNode | B9 | 0x63da50 | — |
| block_10 | BlockNode | B10 | 0x63da58 | — |
| block_11 | BlockNode | B11 | 0x63da74 | — |
| block_12 | BlockNode | B12 | 0x63daa4 | — |
| block_13 | BlockNode | B13 | 0x63daa8 | — |
| block_14 | BlockNode | B14 | 0x63da78 | — |
| block_15 | BlockNode | B15 | 0x63da7c | — |
| block_16 | BlockNode | B16 | 0x63dac4 | — |
| block_17 | BlockNode | B17 | 0x63dacc | — |
| block_18 | BlockNode | B18 | 0x63dacc | — |
| block_19 | BlockNode | B19 | 0x63daec | — |
| block_20 | BlockNode | B20 | 0x63dc10 | — |
| block_21 | BlockNode | B21 | 0x63db04 | — |
| block_22 | BlockNode | B22 | 0x63dbe4 | — |
| block_23 | BlockNode | B23 | 0x63db24 | — |
| block_24 | BlockNode | B24 | 0x63db40 | — |
| block_25 | BlockNode | B25 | 0x63db44 | — |
| block_26 | BlockNode | B26 | 0x63dbcc | — |
| block_27 | BlockNode | B27 | 0x63dc00 | — |
| block_28 | BlockNode | B28 | 0x63dbdc | — |
| block_29 | BlockNode | B29 | 0x63dc08 | — |
| stmt_0 | StmtNode | assignment | 0x63d998 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63d998 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63d9c0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63d9c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63d9c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63d9c0 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d4, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63d9c8 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63d9c8 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x63d9cc | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63d9cc | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63d9cc | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x63d9cc | 11 |
| expr_23 | ExprNode | None (ram, 0x63da9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x63d9d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63d9d0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63d9d0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63d9d0 | 15 |
| expr_31 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63d9d0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f4, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63d9d4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63d9d4 | 18 |
| expr_37 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63d9d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63d9d4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000404, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63d9dc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63d9e0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x63d9e4 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x63d9e4 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63d9e4 | 25 |
| expr_51 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x10000602, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63d9e4 | 26 |
| expr_53 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x1000060a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63d9e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000602, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63d9e4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x63d9ec | 29 |
| expr_59 | ExprNode | (unique, 0x100000ec, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_60 | StmtNode | call | 0x63d9f0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x323700, 8), (const, 0x1, 8), (unique, 0x1000061... | — | — |
| stmt_62 | StmtNode | assignment | 0x63d9f0 | 31 |
| expr_63 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x68, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63d9f0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63d9f0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63d9f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000612, 12) (unique, 0x100000ec, 12) | — | — |
| stmt_70 | StmtNode | load | 0x63d9f4 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63d9f4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63d9f8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000622, 4) (unique, 0x1000061e, 4), (const, 0xfffff7ff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63d9f8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000061e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63d9f8 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000622, 4) | — | — |
| stmt_80 | StmtNode | store | 0x63d9fc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63d9fc | 41 |
| expr_83 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63d9fc | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63d9fc | 43 |
| expr_87 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63d9fc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63da00 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x63da00 | 46 |
| expr_93 | ExprNode | None (ram, 0x63da58, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x63da04 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63da04 | 48 |
| expr_97 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63da04 | 49 |
| expr_99 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63da04 | 50 |
| expr_101 | ExprNode | (unique, 0x10000414, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63da04 | 51 |
| expr_103 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63da04 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004dc, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | load | 0x63da08 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63da08 | 54 |
| expr_109 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63da08 | 55 |
| expr_111 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63da08 | 56 |
| expr_113 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63da08 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000424, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63da0c | 58 |
| expr_117 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63da0c | 59 |
| expr_119 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63da0c | 60 |
| expr_121 | ExprNode | (unique, 0x10000434, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63da0c | 61 |
| expr_123 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63da0c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f4, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63da10 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63da14 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x63da18 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x63da18 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005d6, 8), (unique, 0x100005de, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63da18 | 67 |
| expr_135 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63da18 | 68 |
| expr_137 | ExprNode | (unique, 0x100005de, 8) (unique, 0x10000626, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63da18 | 69 |
| expr_139 | ExprNode | (unique, 0x10000626, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63da1c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63da20 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x63da24 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x63da24 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005c6, 8), (unique, 0x100005ce, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63da24 | 74 |
| expr_149 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63da24 | 75 |
| expr_151 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000062e, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63da24 | 76 |
| expr_153 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63da28 | 77 |
| expr_155 | ExprNode | (unique, 0x10000556, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63da28 | 78 |
| expr_157 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000556, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63da28 | 79 |
| expr_159 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63da28 | 80 |
| expr_161 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63da28 | 81 |
| expr_163 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000056e, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63da28 | 82 |
| expr_165 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000576, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x63da28 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000566, 8) | — | — |
| stmt_168 | StmtNode | load | 0x63da28 | 84 |
| expr_169 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000057e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63da2c | 85 |
| expr_171 | ExprNode | (unique, 0x10000586, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63da2c | 86 |
| expr_173 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000586, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63da2c | 87 |
| expr_175 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000058e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63da2c | 88 |
| expr_177 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63da2c | 89 |
| expr_179 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000059e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63da2c | 90 |
| expr_181 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x100005a6, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x63da2c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000596, 8) | — | — |
| stmt_184 | StmtNode | load | 0x63da2c | 92 |
| expr_185 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100005ae, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63da34 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (unique, 0x10000636, 4), (unique, 0x1000063a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63da34 | 94 |
| expr_189 | ExprNode | (register, 0x5004, 4) (unique, 0x1000063e, 4), (unique, 0x10000642, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63da34 | 95 |
| expr_191 | ExprNode | (unique, 0x10000636, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63da34 | 96 |
| expr_193 | ExprNode | (unique, 0x1000063a, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63da34 | 97 |
| expr_195 | ExprNode | (unique, 0x1000063e, 4) (register, 0x5004, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63da34 | 98 |
| expr_197 | ExprNode | (unique, 0x10000642, 4) (register, 0x5024, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63da3c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x63da3c | 100 |
| expr_201 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63da40 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63da44 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63da48 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42f00000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x63da4c | 104 |
| expr_209 | ExprNode | None (ram, 0x63da58, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x63da50 | 105 |
| expr_211 | ExprNode | (unique, 0x1000064a, 4) (unique, 0x10000646, 4), (const, 0x800, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63da50 | 106 |
| expr_213 | ExprNode | (unique, 0x10000646, 4) (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63da50 | 107 |
| expr_215 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000064a, 4) | — | — |
| stmt_216 | StmtNode | store | 0x63da54 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63da54 | 109 |
| expr_219 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0xdd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63da54 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63da54 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xdd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x63da54 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63da58 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x63da58 | 114 |
| expr_229 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x63da58 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63da58 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_234 | StmtNode | load | 0x63da64 | 117 |
| expr_235 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63da64 | 118 |
| expr_237 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63da64 | 119 |
| expr_239 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63da64 | 120 |
| expr_241 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000033c, 8), (const, 0x32, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63da6c | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x63da6c | 122 |
| expr_245 | ExprNode | (register, 0x4050, 4) (ram, 0x9862b2, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x63da6c | 123 |
| expr_247 | ExprNode | (register, 0x4058, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x63da70 | 124 |
| expr_249 | ExprNode | None (ram, 0x63daec, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x63da74 | 125 |
| expr_251 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000064e, 4), (const, 0xb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63da74 | 126 |
| expr_253 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63da74 | 127 |
| expr_255 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x63da74 | 128 |
| expr_257 | ExprNode | None (ram, 0x63daa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x63da74 | 129 |
| expr_259 | ExprNode | (unique, 0x1000064e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x63da78 | 130 |
| expr_261 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000656, 4), (const, 0xb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x63da78 | 131 |
| expr_263 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x63da78 | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x63da78 | 133 |
| expr_267 | ExprNode | None (ram, 0x63daec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x63da78 | 134 |
| expr_269 | ExprNode | (unique, 0x10000656, 4) (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | load | 0x63da7c | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x63da7c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x63da8c | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x63da8c | 138 |
| expr_277 | ExprNode | (unique, 0x100001db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63da8c | 139 |
| expr_279 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63da8c | 140 |
| expr_281 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63da8c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000044c, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63da90 | 142 |
| expr_285 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63da90 | 143 |
| expr_287 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63da90 | 144 |
| expr_289 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63da90 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (unique, 0x1000045c, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63da94 | 146 |
| expr_293 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x63da98 | 147 |
| expr_295 | ExprNode | None (ram, 0x63dac4, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x63daa4 | 148 |
| expr_297 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000652, 4), (const, 0xb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x63daa4 | 149 |
| expr_299 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63daa4 | 150 |
| expr_301 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x63daa4 | 151 |
| expr_303 | ExprNode | None (ram, 0x63daec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x63daa4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000652, 4) (register, 0x4040, 4) | — | — |
| stmt_306 | StmtNode | load | 0x63daa8 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63daa8 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_310 | StmtNode | load | 0x63dab8 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x63dab8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000203, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x63dab8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63dab8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63dab8 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000046c, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63dac0 | 160 |
| expr_321 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x63dac4 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x63dac4 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63dac4 | 163 |
| expr_327 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x63dac4 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63dac8 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x63dacc | 166 |
| expr_333 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x63dacc | 167 |
| expr_335 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005b6, 8), (unique, 0x100005be, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x63dacc | 168 |
| expr_337 | ExprNode | (unique, 0x100005b6, 8) (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x63dacc | 169 |
| expr_339 | ExprNode | (unique, 0x100005be, 8) (unique, 0x1000065a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63dacc | 170 |
| expr_341 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | load | 0x63dad0 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000047c, 8) | — | — |
| stmt_344 | StmtNode | load | 0x63dad0 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x63dad0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x63dad0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000223, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63dad0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63dad0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x63dad0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x63dad0 | 178 |
| expr_357 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000384, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63dad8 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc1400000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63dadc | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41400000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63dae0 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0xc1400000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x63dae4 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x41400000, 4) | — | — |
| stmt_366 | StmtNode | call | 0x63dae8 | 183 |
| expr_367 | ExprNode | None (ram, 0x3239f0, 8), (unique, 0x10000113, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_368 | StmtNode | assignment | 0x63dae8 | 184 |
| expr_369 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x14d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63dae8 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63dae8 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x14d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63dae8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x63daec | 188 |
| expr_377 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)... | — | — |
| stmt_378 | StmtNode | assignment | 0x63daec | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x63daec | 190 |
| expr_381 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_382 | StmtNode | assignment | 0x63daec | 191 |
| expr_383 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63daec | 192 |
| expr_385 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x63daec | 193 |
| expr_387 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000394, 8), (const, 0x32, 8) | — | — |
| stmt_388 | StmtNode | load | 0x63daf0 | 194 |
| expr_389 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x63dafc | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63dafc | 196 |
| expr_393 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x63dafc | 197 |
| expr_395 | ExprNode | (register, 0x4048, 4) (ram, 0x9862b2, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x63db00 | 198 |
| expr_397 | ExprNode | None (ram, 0x63dc10, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | load | 0x63db04 | 199 |
| expr_399 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63db04 | 200 |
| expr_401 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63db04 | 201 |
| expr_403 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63db04 | 202 |
| expr_405 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x63db04 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000494, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | load | 0x63db08 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x63db08 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_412 | StmtNode | call | 0x63db0c | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x63db0c | 207 |
| expr_415 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x16a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x63db0c | 208 |
| expr_417 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x63db0c | 209 |
| expr_419 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x16a, 4) | — | — |
| stmt_420 | StmtNode | load | 0x63db18 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x63db18 | 211 |
| expr_423 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63db18 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025b, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x63db20 | 213 |
| expr_427 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000df, 1), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x63db20 | 214 |
| expr_429 | ExprNode | None (ram, 0x63dbe4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x63db20 | 215 |
| expr_431 | ExprNode | (unique, 0x100000de, 1) (unique, 0x10000662, 1), (const, 0x3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x63db20 | 216 |
| expr_433 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000de, 1), (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x63db20 | 217 |
| expr_435 | ExprNode | (unique, 0x10000662, 1) (unique, 0x4a100, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x63db30 | 218 |
| expr_437 | ExprNode | (register, 0x5100, 4) (const, 0x3face9cc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x63db34 | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x63db34 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x63db38 | 221 |
| expr_443 | ExprNode | (register, 0x100, 1) (const, 0x3face9cc, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x63db3c | 222 |
| expr_445 | ExprNode | None (ram, 0x63db44, 1), (register, 0x100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x63db3c | 223 |
| expr_447 | ExprNode | (unique, 0x100005f6, 4) (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x63db40 | 224 |
| expr_449 | ExprNode | (unique, 0x100005fe, 4) (unique, 0x100005f6, 4), (unique, 0x100005fa, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x63db40 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (unique, 0x100005fe, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x63db44 | 226 |
| expr_453 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_454 | StmtNode | assignment | 0x63db50 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x63db50 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x63db50 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x63db54 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_462 | StmtNode | call | 0x63db58 | 231 |
| expr_463 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000663, 8), (unique, 0x1... | — | — |
| stmt_464 | StmtNode | assignment | 0x63db58 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x63db58 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x63db58 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63d998 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x63d998 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x63d9c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x63d9c0 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63d9c0 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63d9c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d4, 8), (const, 0x30, 8) | inferred |
| 6 | 0x63d9c8 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 7 | 0x63d9c8 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x63d9cc | (unique, 0x30900, 4) = int_right((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 9 | 0x63d9cc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x63d9cc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x63d9cc | if ((unique, 0x30c00, 1)) goto (ram, 0x63da9c, 1) |  | (ram, 0x63da9c, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x63d9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x63d9d0 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x63d9d0 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63d9d0 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63d9d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f4, 8), (const, 0x18, 8) | inferred |
| 17 | 0x63d9d4 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63d9d4 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63d9d4 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63d9d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000404, 8), (const, 0x8, 8) | inferred |
| 21 | 0x63d9dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 22 | 0x63d9e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x63d9e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x63d9e4 | (unique, 0x3b500, 8) = phi((unique, 0x100005e6, 8), (unique, 0x100005ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | inferred |
| 25 | 0x63d9e4 | (unique, 0x100005e6, 8) = copy((unique, 0x10000602, 8)) | (unique, 0x100005e6, 8) | (unique, 0x10000602, 8) | inferred |
| 26 | 0x63d9e4 | (unique, 0x100005ee, 8) = copy((unique, 0x1000060a, 8)) | (unique, 0x100005ee, 8) | (unique, 0x1000060a, 8) | inferred |
| 27 | 0x63d9e4 | (unique, 0x10000602, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000602, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x63d9e4 | (unique, 0x1000060a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000060a, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x63d9ec | (unique, 0x100000ec, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000ec, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 30 | 0x63d9f0 | (register, 0x4000, 8) = (ram, 0x323700, 8)((const, 0x1, 8), (unique, 0x10000612, 12), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x323700, 8), (const, 0x1, 8), (unique, 0x10000612, 12), (reg... | inferred |
| 31 | 0x63d9f0 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x68, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x68, 4) | inferred |
| 32 | 0x63d9f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 33 | 0x63d9f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x68, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x68, 4) | inferred |
| 34 | 0x63d9f0 | (unique, 0x10000612, 12) = cast((unique, 0x100000ec, 12)) | (unique, 0x10000612, 12) | (unique, 0x100000ec, 12) | inferred |
| 35 | 0x63d9f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x63d9f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 37 | 0x63d9f8 | (unique, 0x10000622, 4) = int_and((unique, 0x1000061e, 4), (const, 0xfffff7ff, 4)) | (unique, 0x10000622, 4) | (unique, 0x1000061e, 4), (const, 0xfffff7ff, 4) | inferred |
| 38 | 0x63d9f8 | (unique, 0x1000061e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000061e, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x63d9f8 | (unique, 0x24300, 4) = cast((unique, 0x10000622, 4)) | (unique, 0x24300, 4) | (unique, 0x10000622, 4) | inferred |
| 40 | 0x63d9fc | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 41 | 0x63d9fc | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x6f, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x6f, 4) | inferred |
| 42 | 0x63d9fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f, 4) | inferred |
| 43 | 0x63d9fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6f, 4) | inferred |
| 44 | 0x63d9fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 45 | 0x63da00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63da00 | if ((unique, 0x31600, 1)) goto (ram, 0x63da58, 1) |  | (ram, 0x63da58, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x63da04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x63da04 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x63da04 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 50 | 0x63da04 | (unique, 0x10000414, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 51 | 0x63da04 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 52 | 0x63da04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004dc, 8), (const, 0x18, 8) | inferred |
| 53 | 0x63da08 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x63da08 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x63da08 | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 56 | 0x63da08 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 57 | 0x63da08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000424, 8), (const, 0x18, 8) | inferred |
| 58 | 0x63da0c | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x63da0c | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 60 | 0x63da0c | (unique, 0x10000434, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 61 | 0x63da0c | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 62 | 0x63da0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f4, 8), (const, 0x8, 8) | inferred |
| 63 | 0x63da10 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 64 | 0x63da14 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 65 | 0x63da18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x63da18 | (unique, 0x3b500, 8) = phi((unique, 0x100005d6, 8), (unique, 0x100005de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005d6, 8), (unique, 0x100005de, 8) | inferred |
| 67 | 0x63da18 | (unique, 0x100005d6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005d6, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x63da18 | (unique, 0x100005de, 8) = copy((unique, 0x10000626, 8)) | (unique, 0x100005de, 8) | (unique, 0x10000626, 8) | inferred |
| 69 | 0x63da18 | (unique, 0x10000626, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000626, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x63da1c | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 71 | 0x63da20 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 72 | 0x63da24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x63da24 | (unique, 0x3b500, 8) = phi((unique, 0x100005c6, 8), (unique, 0x100005ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005c6, 8), (unique, 0x100005ce, 8) | inferred |
| 74 | 0x63da24 | (unique, 0x100005c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005c6, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x63da24 | (unique, 0x100005ce, 8) = copy((unique, 0x1000062e, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000062e, 8) | inferred |
| 76 | 0x63da24 | (unique, 0x1000062e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062e, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x63da28 | (unique, 0x10000556, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63da28 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000556, 8), (const, 0x0, 8) | inferred |
| 79 | 0x63da28 | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x63da28 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x63da28 | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 82 | 0x63da28 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x4, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000576, 8), (const, 0x4, 8) | inferred |
| 83 | 0x63da28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000566, 8) | exact |
| 84 | 0x63da28 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000057e, 8) | exact |
| 85 | 0x63da2c | (unique, 0x10000586, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x63da2c | (unique, 0x1000058e, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000586, 8), (const, 0x0, 8) | inferred |
| 87 | 0x63da2c | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000058e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x63da2c | (unique, 0x1000059e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x63da2c | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000059e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x63da2c | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x4, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100005a6, 8), (const, 0x4, 8) | inferred |
| 91 | 0x63da2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000596, 8) | exact |
| 92 | 0x63da2c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005ae, 8) | exact |
| 93 | 0x63da34 | (register, 0x5000, 4) = float_sub((unique, 0x10000636, 4), (unique, 0x1000063a, 4)) | (register, 0x5000, 4) | (unique, 0x10000636, 4), (unique, 0x1000063a, 4) | inferred |
| 94 | 0x63da34 | (register, 0x5004, 4) = float_sub((unique, 0x1000063e, 4), (unique, 0x10000642, 4)) | (register, 0x5004, 4) | (unique, 0x1000063e, 4), (unique, 0x10000642, 4) | inferred |
| 95 | 0x63da34 | (unique, 0x10000636, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000636, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x63da34 | (unique, 0x1000063a, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000063a, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x63da34 | (unique, 0x1000063e, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000063e, 4) | (register, 0x5004, 4) | inferred |
| 98 | 0x63da34 | (unique, 0x10000642, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000642, 4) | (register, 0x5024, 4) | inferred |
| 99 | 0x63da3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x63da3c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 101 | 0x63da40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 102 | 0x63da44 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x63da48 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42f00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42f00000, 4) | inferred |
| 104 | 0x63da4c | if ((register, 0x100, 1)) goto (ram, 0x63da58, 1) |  | (ram, 0x63da58, 1), (register, 0x100, 1) | inferred |
| 105 | 0x63da50 | (unique, 0x1000064a, 4) = int_or((unique, 0x10000646, 4), (const, 0x800, 4)) | (unique, 0x1000064a, 4) | (unique, 0x10000646, 4), (const, 0x800, 4) | inferred |
| 106 | 0x63da50 | (unique, 0x10000646, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000646, 4) | (unique, 0x48f00, 4) | inferred |
| 107 | 0x63da50 | (unique, 0x59b00, 4) = cast((unique, 0x1000064a, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000064a, 4) | inferred |
| 108 | 0x63da54 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 109 | 0x63da54 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xdd, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xdd, 4) | inferred |
| 110 | 0x63da54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdd, 4) | inferred |
| 111 | 0x63da54 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdd, 4) | inferred |
| 112 | 0x63da54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 113 | 0x63da58 | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x59b00, 4) | inferred |
| 114 | 0x63da58 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 115 | 0x63da58 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 116 | 0x63da58 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 117 | 0x63da64 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 118 | 0x63da64 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x63da64 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 120 | 0x63da64 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x32, 8)) | (register, 0x40a0, 8) | (unique, 0x1000033c, 8), (const, 0x32, 8) | inferred |
| 121 | 0x63da6c | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 122 | 0x63da6c | (register, 0x4050, 4) = int_zext((ram, 0x9862b2, 2)) | (register, 0x4050, 4) | (ram, 0x9862b2, 2) | inferred |
| 123 | 0x63da6c | (register, 0x4058, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4058, 4) | (unique, 0x4bf00, 2) | inferred |
| 124 | 0x63da70 | if ((register, 0x108, 1)) goto (ram, 0x63daec, 1) |  | (ram, 0x63daec, 1), (register, 0x108, 1) | inferred |
| 125 | 0x63da74 | (unique, 0x30900, 4) = int_right((unique, 0x1000064e, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x1000064e, 4), (const, 0xb, 4) | inferred |
| 126 | 0x63da74 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 127 | 0x63da74 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x63da74 | if ((unique, 0x30c00, 1)) goto (ram, 0x63daa4, 1) |  | (ram, 0x63daa4, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x63da74 | (unique, 0x1000064e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000064e, 4) | (unique, 0x48f00, 4) | inferred |
| 130 | 0x63da78 | (unique, 0x30900, 4) = int_right((unique, 0x10000656, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x10000656, 4), (const, 0xb, 4) | inferred |
| 131 | 0x63da78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 132 | 0x63da78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x63da78 | if ((unique, 0x30c00, 1)) goto (ram, 0x63daec, 1) |  | (ram, 0x63daec, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x63da78 | (unique, 0x10000656, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000656, 4) | (register, 0x4040, 4) | inferred |
| 135 | 0x63da7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x63da7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 137 | 0x63da8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x63da8c | (unique, 0x100001db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x63da8c | (unique, 0x1000034c, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 140 | 0x63da8c | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 141 | 0x63da8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044c, 8), (const, 0x18, 8) | inferred |
| 142 | 0x63da90 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63da90 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 144 | 0x63da90 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 145 | 0x63da90 | (register, 0x4040, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000045c, 8), (const, 0x8, 8) | inferred |
| 146 | 0x63da94 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 147 | 0x63da98 | branch((ram, 0x63dac4, 1)) |  | (ram, 0x63dac4, 1) | inferred |
| 148 | 0x63daa4 | (unique, 0x30900, 4) = int_right((unique, 0x10000652, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x10000652, 4), (const, 0xb, 4) | inferred |
| 149 | 0x63daa4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 150 | 0x63daa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 151 | 0x63daa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x63daec, 1) |  | (ram, 0x63daec, 1), (unique, 0x30c00, 1) | inferred |
| 152 | 0x63daa4 | (unique, 0x10000652, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000652, 4) | (register, 0x4040, 4) | inferred |
| 153 | 0x63daa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x63daa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 155 | 0x63dab8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x63dab8 | (unique, 0x10000203, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x63dab8 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 158 | 0x63dab8 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 159 | 0x63dab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046c, 8), (const, 0x18, 8) | inferred |
| 160 | 0x63dac0 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x63dac4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 162 | 0x63dac4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 163 | 0x63dac4 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 164 | 0x63dac4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 165 | 0x63dac8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 166 | 0x63dacc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 167 | 0x63dacc | (unique, 0x3b500, 8) = phi((unique, 0x100005b6, 8), (unique, 0x100005be, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b6, 8), (unique, 0x100005be, 8) | inferred |
| 168 | 0x63dacc | (unique, 0x100005b6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005b6, 8) | (register, 0x4040, 8) | inferred |
| 169 | 0x63dacc | (unique, 0x100005be, 8) = copy((unique, 0x1000065a, 8)) | (unique, 0x100005be, 8) | (unique, 0x1000065a, 8) | inferred |
| 170 | 0x63dacc | (unique, 0x1000065a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000065a, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x63dad0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000047c, 8) | exact |
| 172 | 0x63dad0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 173 | 0x63dad0 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x63dad0 | (unique, 0x10000223, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x63dad0 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 176 | 0x63dad0 | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 177 | 0x63dad0 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 178 | 0x63dad0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000384, 8), (const, 0x4, 8) | inferred |
| 179 | 0x63dad8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc1400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc1400000, 4) | inferred |
| 180 | 0x63dadc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x41400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41400000, 4) | inferred |
| 181 | 0x63dae0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0xc1400000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0xc1400000, 4) | inferred |
| 182 | 0x63dae4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x41400000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41400000, 4) | inferred |
| 183 | 0x63dae8 | (ram, 0x3239f0, 8)((unique, 0x10000113, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4008, 1)) |  | (ram, 0x3239f0, 8), (unique, 0x10000113, 8), (register, 0x5000, 4),... | inferred |
| 184 | 0x63dae8 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x14d, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x14d, 4) | inferred |
| 185 | 0x63dae8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14d, 4) | inferred |
| 186 | 0x63dae8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x14d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x14d, 4) | inferred |
| 187 | 0x63dae8 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 188 | 0x63daec | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0... | inferred |
| 189 | 0x63daec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 190 | 0x63daec | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 191 | 0x63daec | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x63daec | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 193 | 0x63daec | (register, 0x40a0, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x32, 8)) | (register, 0x40a0, 8) | (unique, 0x10000394, 8), (const, 0x32, 8) | inferred |
| 194 | 0x63daf0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 195 | 0x63dafc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 196 | 0x63dafc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 197 | 0x63dafc | (register, 0x4048, 4) = int_zext((ram, 0x9862b2, 2)) | (register, 0x4048, 4) | (ram, 0x9862b2, 2) | inferred |
| 198 | 0x63db00 | if ((register, 0x108, 1)) goto (ram, 0x63dc10, 1) |  | (ram, 0x63dc10, 1), (register, 0x108, 1) | inferred |
| 199 | 0x63db04 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x63db04 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x63db04 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 202 | 0x63db04 | (unique, 0x10000494, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 203 | 0x63db04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8), (const, 0x18, 8) | inferred |
| 204 | 0x63db08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x63db08 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 206 | 0x63db0c | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 207 | 0x63db0c | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x16a, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x16a, 4) | inferred |
| 208 | 0x63db0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16a, 4) | inferred |
| 209 | 0x63db0c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x16a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x16a, 4) | inferred |
| 210 | 0x63db18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x63db18 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 212 | 0x63db18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025b, 8), (const, 0x1, 8) | inferred |
| 213 | 0x63db20 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000df, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000df, 1), (const, 0x0, 1) | inferred |
| 214 | 0x63db20 | if ((unique, 0x30c00, 1)) goto (ram, 0x63dbe4, 1) |  | (ram, 0x63dbe4, 1), (unique, 0x30c00, 1) | inferred |
| 215 | 0x63db20 | (unique, 0x100000de, 1) = int_right((unique, 0x10000662, 1), (const, 0x3, 4)) | (unique, 0x100000de, 1) | (unique, 0x10000662, 1), (const, 0x3, 4) | inferred |
| 216 | 0x63db20 | (unique, 0x100000df, 1) = int_and((unique, 0x100000de, 1), (const, 0x1, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000de, 1), (const, 0x1, 1) | inferred |
| 217 | 0x63db20 | (unique, 0x10000662, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000662, 1) | (unique, 0x4a100, 1) | inferred |
| 218 | 0x63db30 | (register, 0x5100, 4) = copy((const, 0x3face9cc, 4)) | (register, 0x5100, 4) | (const, 0x3face9cc, 4) | inferred |
| 219 | 0x63db34 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4) | inferred |
| 220 | 0x63db34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x63db38 | (register, 0x100, 1) = float_lessequal((const, 0x3face9cc, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3face9cc, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x63db3c | if ((register, 0x100, 1)) goto (ram, 0x63db44, 1) |  | (ram, 0x63db44, 1), (register, 0x100, 1) | inferred |
| 223 | 0x63db3c | (unique, 0x100005f6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005f6, 4) | (register, 0x5000, 4) | inferred |
| 224 | 0x63db40 | (unique, 0x100005fe, 4) = phi((unique, 0x100005f6, 4), (unique, 0x100005fa, 4)) | (unique, 0x100005fe, 4) | (unique, 0x100005f6, 4), (unique, 0x100005fa, 4) | inferred |
| 225 | 0x63db40 | (register, 0x5000, 4) = copy((unique, 0x100005fe, 4)) | (register, 0x5000, 4) | (unique, 0x100005fe, 4) | inferred |
| 226 | 0x63db44 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 227 | 0x63db50 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 228 | 0x63db50 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x63db50 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x63db54 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x3f800000, 4) | inferred |
| 231 | 0x63db58 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000663, 8), (unique, 0x1000066b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000663, 8), (unique, 0x1000066b, 8) | inferred |
| 232 | 0x63db58 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 233 | 0x63db58 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 234 | 0x63db58 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 235 | 0x63db58 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a8, 4) | inferred |
| 236 | 0x63db58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4) | inferred |
| 237 | 0x63db58 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1a8, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1a8, 4) | inferred |
| 238 | 0x63db58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a8, 4) | inferred |
| 239 | 0x63db58 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1a8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1a8, 4) | inferred |
| 240 | 0x63db58 | (unique, 0x10000663, 8) = cast((register, 0x8, 8)) | (unique, 0x10000663, 8) | (register, 0x8, 8) | inferred |
| 241 | 0x63db58 | (unique, 0x1000066b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000066b, 8) | (register, 0x40a0, 8) | inferred |
| 242 | 0x63db6c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 243 | 0x63db6c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1b6, 4) | inferred |
| 244 | 0x63db6c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b6, 4) | inferred |
| 245 | 0x63db6c | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1b6, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1b6, 4) | inferred |
| 246 | 0x63db6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b6, 4) | inferred |
| 247 | 0x63db6c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b6, 4) | inferred |
| 248 | 0x63db78 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 249 | 0x63db80 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 250 | 0x63db80 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1c9, 4) | inferred |
| 251 | 0x63db80 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4) | inferred |
| 252 | 0x63db80 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1c9, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1c9, 4) | inferred |
| 253 | 0x63db80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c9, 4) | inferred |
| 254 | 0x63db80 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1c9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1c9, 4) | inferred |
| 255 | 0x63db84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x63db84 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 257 | 0x63db88 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 258 | 0x63db88 | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 259 | 0x63db8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 260 | 0x63db8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x63dba0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000673, 8), (unique, 0x1000067b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000673, 8), (unique, 0x1000067b, 8) | inferred |
| 262 | 0x63dba0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 263 | 0x63dba0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 264 | 0x63dba0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 265 | 0x63dba0 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x1d9, 4) | inferred |
| 266 | 0x63dba0 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x1d9, 4) | inferred |
| 267 | 0x63dba0 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0x1d9, 4) | inferred |
| 268 | 0x63dba0 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1d9, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1d9, 4) | inferred |
| 269 | 0x63dba0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d9, 4) | inferred |
| 270 | 0x63dba0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1d9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1d9, 4) | inferred |
| 271 | 0x63dba0 | (unique, 0x10000673, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000673, 8) | (register, 0x40a0, 8) | inferred |
| 272 | 0x63dba0 | (unique, 0x1000067b, 8) = cast((register, 0x8, 8)) | (unique, 0x1000067b, 8) | (register, 0x8, 8) | inferred |
| 273 | 0x63dba4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 274 | 0x63dba4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 275 | 0x63dba4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1db, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1db, 4) | inferred |
| 276 | 0x63dba4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1dd, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1dd, 4) | inferred |
| 277 | 0x63dba4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1db, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1db, 4) | inferred |
| 278 | 0x63dba4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dd, 4) | inferred |
| 279 | 0x63dba4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1db, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1db, 4) | inferred |
| 280 | 0x63dba4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1dd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1dd, 4) | inferred |
| 281 | 0x63dba4 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 282 | 0x63dba4 | (unique, 0x282500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 283 | 0x63dba8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 284 | 0x63dba8 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1df, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1df, 4) | inferred |
| 285 | 0x63dba8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1df, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1df, 4) | inferred |
| 286 | 0x63dba8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1df, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1df, 4) | inferred |
| 287 | 0x63dba8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 288 | 0x63dbb0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 289 | 0x63dbb0 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1e4, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1e4, 4) | inferred |
| 290 | 0x63dbb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e4, 4) | inferred |
| 291 | 0x63dbb0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e4, 4) | inferred |
| 292 | 0x63dbb0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 293 | 0x63dbb8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 294 | 0x63dbb8 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1e9, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1e9, 4) | inferred |
| 295 | 0x63dbb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e9, 4) | inferred |
| 296 | 0x63dbb8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e9, 4) | inferred |
| 297 | 0x63dbb8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 298 | 0x63dbc0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 299 | 0x63dbc0 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x1ee, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x1ee, 4) | inferred |
| 300 | 0x63dbc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ee, 4) | inferred |
| 301 | 0x63dbc0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1ee, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1ee, 4) | inferred |
| 302 | 0x63dbc0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 303 | 0x63dbc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x63dbc4 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x63dbc4 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 306 | 0x63dbc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bc, 8), (const, 0x20, 8) | inferred |
| 307 | 0x63dbc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x63dbc8 | if ((unique, 0x31600, 1)) goto (ram, 0x63dc08, 1) |  | (ram, 0x63dc08, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x63dbcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x63dbcc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 311 | 0x63dbd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x63dbd0 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x63dbd0 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 314 | 0x63dbd0 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 315 | 0x63dbd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ac, 8), (const, 0x18, 8) | inferred |
| 316 | 0x63dbd4 | (unique, 0x1000068b, 8) = (unique, 0x10000683, 8) + (const, 0x20, 8) | (unique, 0x1000068b, 8) | (unique, 0x10000683, 8), (const, 0x20, 8) | exact |
| 317 | 0x63dbd4 | (unique, 0x10000683, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000683, 8) | (register, 0x4040, 8) | inferred |
| 318 | 0x63dbd4 | (unique, 0x23700, 8) = cast((unique, 0x1000068b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000068b, 8) | inferred |
| 319 | 0x63dbd8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x63dbd8 | if ((unique, 0x31600, 1)) goto (ram, 0x63dc00, 1) |  | (ram, 0x63dc00, 1), (unique, 0x31600, 1) | inferred |
| 321 | 0x63dbdc | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x63dbdc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x201, 4) | inferred |
| 323 | 0x63dbdc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x201, 4) | inferred |
| 324 | 0x63dbdc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x201, 4) | inferred |
| 325 | 0x63dbdc | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x201, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x201, 4) | inferred |
| 326 | 0x63dbdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x201, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x201, 4) | inferred |
| 327 | 0x63dbdc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x201, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x201, 4) | inferred |
| 328 | 0x63dbe0 | branch((ram, 0x63dc08, 1)) |  | (ram, 0x63dc08, 1) | inferred |
| 329 | 0x63dbec | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x63dbf0 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbba3d70a, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbba3d70a, 4) | inferred |
| 331 | 0x63dbf0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 332 | 0x63dbf8 | if ((unique, 0x100000fc, 1)) goto (ram, 0x63db40, 1) |  | (ram, 0x63db40, 1), (unique, 0x100000fc, 1) | inferred |
| 333 | 0x63dbf8 | (unique, 0x100000fc, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000fc, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 334 | 0x63dbf8 | (unique, 0x100005fa, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005fa, 4) | (register, 0x5000, 4) | inferred |
| 335 | 0x63dc00 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x63dc00 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 337 | 0x63dc00 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 338 | 0x63dc00 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004bc, 8), (const, 0x8, 8) | inferred |
| 339 | 0x63dc04 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x63dc04 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x241, 4) | inferred |
| 341 | 0x63dc04 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x241, 4) | inferred |
| 342 | 0x63dc04 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x241, 4) | inferred |
| 343 | 0x63dc04 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x241, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x241, 4) | inferred |
| 344 | 0x63dc04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x241, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x241, 4) | inferred |
| 345 | 0x63dc04 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x241, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x241, 4) | inferred |
| 346 | 0x63dc08 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 347 | 0x63dc08 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 348 | 0x63dc08 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 349 | 0x63dc08 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 350 | 0x63dc08 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 351 | 0x63dc08 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 352 | 0x63dc0c | (ram, 0x329750, 8)((unique, 0x10000693, 8)) |  | (ram, 0x329750, 8), (unique, 0x10000693, 8) | inferred |
| 353 | 0x63dc0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x205, 4) | inferred |
| 354 | 0x63dc0c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x205, 4) | inferred |
| 355 | 0x63dc0c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x205, 4) | inferred |
| 356 | 0x63dc0c | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x205, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x205, 4) | inferred |
| 357 | 0x63dc0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x205, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x205, 4) | inferred |
| 358 | 0x63dc0c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x205, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x205, 4) | inferred |
| 359 | 0x63dc0c | (unique, 0x10000693, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000693, 8) | (register, 0x4000, 8) | inferred |
| 360 | 0x63dc10 | (ram, 0x9862b2, 2) = copy((ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2) | inferred |
| 361 | 0x63dc10 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 362 | 0x63dc10 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 363 | 0x63dc28 | return  |  | (const, 0x0, 8) | inferred |
| 364 | 0x63dc28 | (ram, 0x9862b2, 2) = copy((ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2) | inferred |
| 365 | 0x63dc28 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 366 | 0x63dc28 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 367 | 0x63dc28 | (ram, 0x9862b2, 2) = copy((ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2) | inferred |
| 368 | 0x63dc28 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 369 | 0x63dc28 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 370 | 0x63dc28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x63d998\n0x63d9cc"]
    BB1["Block 1\n0x63d9d0\n0x63d9e4"]
    BB2["Block 2\n0x63d9e4\n0x63d9e4"]
    BB3["Block 3\n0x63d9e4\n0x63da00"]
    BB4["Block 4\n0x63da04\n0x63da18"]
    BB5["Block 5\n0x63da18\n0x63da18"]
    BB6["Block 6\n0x63da18\n0x63da24"]
    BB7["Block 7\n0x63da24\n0x63da24"]
    BB8["Block 8\n0x63da24\n0x63da4c"]
    BB9["Block 9\n0x63da50\n0x63da54"]
    BB10["Block 10\n0x63da58\n0x63da70"]
    BB11["Block 11\n0x63da74\n0x63da74"]
    BB12["Block 12\n0x63daa4\n0x63daa4"]
    BB13["Block 13\n0x63daa8\n0x63dac0"]
    BB14["Block 14\n0x63da78\n0x63da78"]
    BB15["Block 15\n0x63da7c\n0x63da98"]
    BB16["Block 16\n0x63dac4\n0x63dacc"]
    BB17["Block 17\n0x63dacc\n0x63dacc"]
    BB18["Block 18\n0x63dacc\n0x63dae8"]
    BB19["Block 19\n0x63daec\n0x63db00"]
    BB20["Block 20\n0x63dc10\n0x63dc28"]
    BB21["Block 21\n0x63db04\n0x63db20"]
    BB22["Block 22\n0x63dbe4\n0x63dbf8"]
    BB23["Block 23\n0x63db24\n0x63db3c"]
    BB24["Block 24\n0x63db40\n0x63db40"]
    BB25["Block 25\n0x63db44\n0x63dbc8"]
    BB26["Block 26\n0x63dbcc\n0x63dbd8"]
    BB27["Block 27\n0x63dc00\n0x63dc04"]
    BB28["Block 28\n0x63dbdc\n0x63dbe0"]
    BB29["Block 29\n0x63dc08\n0x63dc28"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d998 | 0x63d9cc | 0 | 2 |
| 1 | 0x63d9d0 | 0x63d9e4 | 1 | 2 |
| 2 | 0x63d9e4 | 0x63d9e4 | 1 | 1 |
| 3 | 0x63d9e4 | 0x63da00 | 2 | 2 |
| 4 | 0x63da04 | 0x63da18 | 1 | 2 |
| 5 | 0x63da18 | 0x63da18 | 1 | 1 |
| 6 | 0x63da18 | 0x63da24 | 2 | 2 |
| 7 | 0x63da24 | 0x63da24 | 1 | 1 |
| 8 | 0x63da24 | 0x63da4c | 2 | 2 |
| 9 | 0x63da50 | 0x63da54 | 1 | 1 |
| 10 | 0x63da58 | 0x63da70 | 3 | 2 |
| 11 | 0x63da74 | 0x63da74 | 1 | 2 |
| 12 | 0x63daa4 | 0x63daa4 | 1 | 2 |
| 13 | 0x63daa8 | 0x63dac0 | 1 | 1 |
| 14 | 0x63da78 | 0x63da78 | 1 | 2 |
| 15 | 0x63da7c | 0x63da98 | 1 | 1 |
| 16 | 0x63dac4 | 0x63dacc | 2 | 2 |
| 17 | 0x63dacc | 0x63dacc | 1 | 1 |
| 18 | 0x63dacc | 0x63dae8 | 2 | 1 |
| 19 | 0x63daec | 0x63db00 | 5 | 2 |
| 20 | 0x63dc10 | 0x63dc28 | 1 | 0 |
| 21 | 0x63db04 | 0x63db20 | 1 | 2 |
| 22 | 0x63dbe4 | 0x63dbf8 | 1 | 2 |
| 23 | 0x63db24 | 0x63db3c | 1 | 2 |
| 24 | 0x63db40 | 0x63db40 | 2 | 1 |
| 25 | 0x63db44 | 0x63dbc8 | 3 | 2 |
| 26 | 0x63dbcc | 0x63dbd8 | 1 | 2 |
| 27 | 0x63dc00 | 0x63dc04 | 1 | 1 |
| 28 | 0x63dbdc | 0x63dbe0 | 1 | 1 |
| 29 | 0x63dc08 | 0x63dc28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x63d998\n0x63d9cf"]
    BB1["Block 1\n0x63d9d0\n0x63da03"]
    BB2["Block 2\n0x63da04\n0x63da4f"]
    BB3["Block 3\n0x63da50\n0x63da57"]
    BB4["Block 4\n0x63da58\n0x63da73"]
    BB5["Block 5\n0x63da74\n0x63da77"]
    BB6["Block 6\n0x63da78\n0x63da7b"]
    BB7["Block 7\n0x63da7c\n0x63da9b"]
    BB8["Block 8\n0x63da9c\n0x63daa3"]
    BB9["Block 9\n0x63daa4\n0x63daa7"]
    BB10["Block 10\n0x63daa8\n0x63dac3"]
    BB11["Block 11\n0x63dac4\n0x63daeb"]
    BB12["Block 12\n0x63daec\n0x63db03"]
    BB13["Block 13\n0x63db04\n0x63db23"]
    BB14["Block 14\n0x63db24\n0x63db3f"]
    BB15["Block 15\n0x63db40\n0x63db43"]
    BB16["Block 16\n0x63db44\n0x63dbcb"]
    BB17["Block 17\n0x63dbcc\n0x63dbdb"]
    BB18["Block 18\n0x63dbdc\n0x63dbe3"]
    BB19["Block 19\n0x63dbe4\n0x63dbfb"]
    BB20["Block 20\n0x63dbfc\n0x63dbff"]
    BB21["Block 21\n0x63dc00\n0x63dc07"]
    BB22["Block 22\n0x63dc08\n0x63dc0f"]
    BB23["Block 23\n0x63dc10\n0x63dc2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB16
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63d998 | 0x63d9cf | 14 |
| 1 | 0x63d9d0 | 0x63da03 | 13 |
| 2 | 0x63da04 | 0x63da4f | 19 |
| 3 | 0x63da50 | 0x63da57 | 2 |
| 4 | 0x63da58 | 0x63da73 | 7 |
| 5 | 0x63da74 | 0x63da77 | 1 |
| 6 | 0x63da78 | 0x63da7b | 1 |
| 7 | 0x63da7c | 0x63da9b | 8 |
| 8 | 0x63da9c | 0x63daa3 | 2 |
| 9 | 0x63daa4 | 0x63daa7 | 1 |
| 10 | 0x63daa8 | 0x63dac3 | 7 |
| 11 | 0x63dac4 | 0x63daeb | 10 |
| 12 | 0x63daec | 0x63db03 | 6 |
| 13 | 0x63db04 | 0x63db23 | 8 |
| 14 | 0x63db24 | 0x63db3f | 7 |
| 15 | 0x63db40 | 0x63db43 | 1 |
| 16 | 0x63db44 | 0x63dbcb | 34 |
| 17 | 0x63dbcc | 0x63dbdb | 4 |
| 18 | 0x63dbdc | 0x63dbe3 | 2 |
| 19 | 0x63dbe4 | 0x63dbfb | 6 |
| 20 | 0x63dbfc | 0x63dbff | 1 |
| 21 | 0x63dc00 | 0x63dc07 | 2 |
| 22 | 0x63dc08 | 0x63dc0f | 2 |
| 23 | 0x63dc10 | 0x63dc2b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 8 | 9 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 11 | 16 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3239f0, 8) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessTrainCrossingBehaviour["ProcessTrainCrossingBehaviour"]
    ProcessControlLogic_caller["ProcessControlLogic"]
    ProcessControlLogic_caller --> ProcessTrainCrossingBehaviour
    FindNearestTrain_callee["FindNearestTrain"]
    ProcessTrainCrossingBehaviour -->|"call"| FindNearestTrain_callee
    SetLinksBridgeLights_callee["SetLinksBridgeLights"]
    ProcessTrainCrossingBehaviour -->|"call"| SetLinksBridgeLights_callee
    acosf_callee["acosf"]
    ProcessTrainCrossingBehaviour -->|"call"| acosf_callee
    CrossProduct_callee["CrossProduct"]
    ProcessTrainCrossingBehaviour -->|"call"| CrossProduct_callee
    sinf_callee["sinf"]
    ProcessTrainCrossingBehaviour -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessTrainCrossingBehaviour -->|"call"| cosf_callee
    CrossProduct_callee["CrossProduct"]
    ProcessTrainCrossingBehaviour -->|"call"| CrossProduct_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessTrainCrossingBehaviour -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessTrainCrossingBehaviour -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessTrainCrossingBehaviour -->|"call"| UpdateRwFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlLogic` | `CObject` | `0x63d434` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestTrain` | `CTrain` | `0x323700` | `0x63d9f0` | No | Yes | FindNearestTrain |
| `SetLinksBridgeLights` | `CPathFind` | `0x3239f0` | `0x63dae8` | No | Yes | SetLinksBridgeLights |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x63db0c` | No | Yes | acosf |
| `CrossProduct` | `—` | `0x31aad0` | `0x63db58` | No | Yes | CrossProduct |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x63db6c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x63db80` | No | Yes | cosf |
| `CrossProduct` | `—` | `0x31aad0` | `0x63dba0` | No | Yes | CrossProduct |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x63dbdc` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x63dc04` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x63dc0c` | No | Yes | UpdateRwFrame |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87adb8` | — | — | INDIRECTION | No | Yes |
| `0x8da170` | — | — | DATA | No | Yes |
| `0x63d4c0` | CObject::ProcessControlLogic | CObject | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
