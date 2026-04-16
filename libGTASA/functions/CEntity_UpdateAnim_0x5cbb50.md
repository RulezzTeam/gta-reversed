# Function: `UpdateAnim`

> **Qualified Name:** `CEntity::UpdateAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbb50` |
| **Signature** | `void UpdateAnim(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x5cbb50` .. `0x5cbc97` |

## Function Metadata

**Comment:**

Entity.cpp:915
DWARF DIE: 9b1b86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateAnim(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cbb50
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void UpdateAnim(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31a400 | (global)
 * CALLEE: RpAnimBlendClumpUpdateAnimations @ 0x3256e0 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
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
 * TYPE: RpClump * | RpClump
 * TYPE: CSphere * | CSphere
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
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Entity.cpp:915
   DWARF DIE: 9b1b86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateAnim(CEntity * this) */

void __thiscall CEntity::UpdateAnim(CEntity *this)

{
  CSphere *v;
  RpClump *pClump;
  bool bVar1;
  CAnimBlendAssociation *pCVar2;
  CMatrix *m;
  CFlags CVar3;
  CVector CVar4;
  RwV3d local_40;
  RwV3d local_30;
  
  pClump = (RpClump *)this->m_pRwObject;
  this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xffffffffff7fffff);
  if (((pClump != (RpClump *)0x0) && ((pClump->object).type == '\x02')) &&
     (pCVar2 = RpAnimBlendClumpGetFirstAssociation(pClump), pCVar2 != (CAnimBlendAssociation *)0x0))
  {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((byte)this->m_info & 7) == 4) && (*(char *)&this[4].m_pRwObject == '\x04')) {
                    /* Begin: inline float GetTimeStepInSecondsNonClipped(void) */
      RpAnimBlendClumpUpdateAnimations
                ((RpClump *)this->m_pRwObject,CTimer::ms_fTimeStepNonClipped / 50.0,true);
      return;
    }
    CVar3 = this->m_nFlags;
    if ((CVar3._0_4_ >> 0x11 & 1) == 0) {
                    /* Begin: inline bool GetIsOnScreen(CEntity * this)
                       Unresolved local var: CVector centre@[???]
                       Begin: inline void GetBoundCentre(CEntity * this, CVector * centre)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
      m = (this->super_CPlaceable).m_pMat;
      v = &(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
           m_sphereBound;
      if (m == (CMatrix *)0x0) {
        TransformPoint(&local_40,&(this->super_CPlaceable).m_transform,(RwV3d *)v);
      }
      else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
        local_30.z = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
        local_30.x = (v->m_vecCentre).super_RwV3d.x;
        local_30.y = (v->m_vecCentre).super_RwV3d.y;
        CVar4 = operator*(m,(CVector *)&local_30);
        local_40.z = CVar4.super_RwV3d.z;
        local_40.y = CVar4.super_RwV3d.y;
        local_40.x = CVar4.super_RwV3d.x;
      }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      bVar1 = CCamera::IsSphereVisible
                        (&TheCamera,(CVector *)&local_40,
                         (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->
                         super_CBoundingBox).m_sphereBound.m_fRadius);
      CVar3 = (CFlags)((ulong)this->m_nFlags & 0xfffffffffffc0000 |
                      (ulong)this->m_nFlags & 0x1ffff | ((ulong)~(uint)bVar1 & 1) << 0x11);
      this->m_nFlags = CVar3;
    }
                    /* Begin: inline float GetTimeStepInSeconds(void) */
    RpAnimBlendClumpUpdateAnimations
              ((RpClump *)this->m_pRwObject,CTimer::ms_fTimeStep / 50.0,
               ((ulong)CVar3 & 0x20000) == 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbb50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cbb50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cbb64` | **LOAD** | `(unique, 0x10000240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x5cbb64` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x5cbb64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5cbb64` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5cbb64` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 7 | `0x5cbb68` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000248, 8), (const, 0xffffffffff7fffff, 8)` | Bitwise AND |
| 8 | `0x5cbb68` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 9 | `0x5cbb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000250, 8)` | Store value to memory address |
| 10 | `0x5cbb6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5cbb6c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5cbb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cbb6c` | **CAST** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x5cbb70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5cbb70` | **CBRANCH** | `` | `(ram, 0x5cbc88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cbb74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 17 | `0x5cbb74` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cbb74` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cbb78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 20 | `0x5cbb7c` | **CBRANCH** | `` | `(ram, 0x5cbc88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5cbb80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (unique, 0x48400, 8)` | Direct function call |
| 22 | `0x5cbb80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5cbb80` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5cbb80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5cbb80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5cbb80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5cbb80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5cbb80` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5cbb84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x5cbb84` | **CBRANCH** | `` | `(ram, 0x5cbc88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5cbb88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x5cbb88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5cbb8c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000258, 1), (const, 0x7, 1)` | Bitwise AND |
| 34 | `0x5cbb8c` | **CAST** | `(unique, 0x10000258, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 35 | `0x5cbb90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 36 | `0x5cbb94` | **CBRANCH** | `` | `(ram, 0x5cbbd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5cbb98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 38 | `0x5cbb98` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5cbb98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5cbb98` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 41 | `0x5cbb9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 42 | `0x5cbba0` | **CBRANCH** | `` | `(ram, 0x5cbbd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5cbbb4` | **LOAD** | `(unique, 0x100002a1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5cbbb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5cbbb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 46 | `0x5cbbc8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 47 | `0x5cbbd0` | **CALL** | `` | `(ram, 0x3256e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 48 | `0x5cbbd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x5cbbd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5cbbd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 51 | `0x5cbbd0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5cbbd0` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 53 | `0x5cbbd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5cbbd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5cbbd8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x5cbbd8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x5cbbd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x5cbbd8` | **CBRANCH** | `` | `(ram, 0x5cbc60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5cbbd8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x5cbbe0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x5cbbe0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x5cbbe0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5cbbe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x5cbbe8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5cbbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5cbbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x5cbbec` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5cbbec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5cbbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5cbbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5cbbf4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5cbbf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000168, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5cbbf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x5cbbf8` | **CBRANCH** | `` | `(ram, 0x5cbc20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5cbbfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5cbbfc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5cbbfc` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000178, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5cbbfc` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5cbbfc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5cbbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5cbc00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5cbc08` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5cbc08` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5cbc08` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5cbc08` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5cbc08` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5cbc08` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5cbc08` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 89 | `0x5cbc08` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 90 | `0x5cbc08` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 91 | `0x5cbc10` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000269, 8)` | Direct function call |
| 92 | `0x5cbc10` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x5cbc10` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x5cbc10` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x5cbc10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5cbc10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5cbc10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5cbc10` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5cbc10` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x5cbc1c` | **BRANCH** | `` | `(ram, 0x5cbc2c, 1)` | Unconditional jump to target address |
| 101 | `0x5cbc20` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5cbc20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5cbc28` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 104 | `0x5cbc28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5cbc28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5cbc28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5cbc28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5cbc28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5cbc28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5cbc28` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5cbc28` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x5cbc2c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x5cbc2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x5cbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5cbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5cbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5cbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5cbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5cbc2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5cbc2c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5cbc2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5cbc38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x5cbc38` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5cbc38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5cbc3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x5cbc3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5cbc40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x5cbc40` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5cbc40` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000198, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5cbc40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5cbc48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000090, 8), (unique, 0x10000271, 8),...` | Direct function call |
| 132 | `0x5cbc48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5cbc48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5cbc48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5cbc48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5cbc48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5cbc48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5cbc48` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5cbc48` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5cbc48` | **CAST** | `(unique, 0x10000271, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 141 | `0x5cbc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x5cbc4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5cbc50` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 144 | `0x5cbc50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x56300, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x5cbc50` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x5cbc54` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 147 | `0x5cbc58` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x11, 8)` | Left bit shift |
| 148 | `0x5cbc58` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000279, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 149 | `0x5cbc58` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000005a, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 150 | `0x5cbc58` | **INT_OR** | `(unique, 0x10000289, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 151 | `0x5cbc58` | **INT_AND** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000281, 8), (const, 0x1ffff, 8)` | Bitwise AND |
| 152 | `0x5cbc58` | **CAST** | `(unique, 0x10000279, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 153 | `0x5cbc58` | **CAST** | `(unique, 0x10000281, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 154 | `0x5cbc58` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 155 | `0x5cbc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 156 | `0x5cbc5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5cbc5c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5cbc5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5cbc60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5cbc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5cbc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5cbc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5cbc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5cbc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5cbc60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5cbc60` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5cbc70` | **LOAD** | `(unique, 0x10000291, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x5cbc70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5cbc70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000291, 8)` | Type cast without changing bit representation |
| 170 | `0x5cbc78` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000299, 8), (const, 0x20000, 8)` | Bitwise AND |
| 171 | `0x5cbc78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 172 | `0x5cbc78` | **CAST** | `(unique, 0x10000299, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 173 | `0x5cbc80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 174 | `0x5cbc84` | **CALL** | `` | `(ram, 0x3256e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 175 | `0x5cbc84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5cbc84` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5cbc84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5cbc84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5cbc84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5cbc84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5cbc84` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5cbc88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5cbc88` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5cbc94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x5cbc94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 186 | `0x5cbc94` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 48 | 49 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 205 | 486 | 281 |
| local_30 | (register, 0x4040, 8) | ? | — | 702 | 846 | 144 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 700 | 700 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 700 | 706 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 702 | 707 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 701 | 707 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 703 | 707 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 703 | 706 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 704 | 706 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 704 | 704 | 0 |
| pClump | (unique, 0x48400, 8) | ? | — | 30 | 849 | 819 |
| local_40 | (register, 0x5000, 4) | ? | — | 309 | 680 | 371 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 673 | 673 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 673 | 679 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 674 | 680 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 676 | 680 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 676 | 679 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 677 | 679 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 677 | 677 | 0 |
| v | (unique, 0x23700, 8) | ? | — | 827 | 854 | 27 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 176 | 309 | 133 |
| CVar3 | (register, 0x4040, 8) | ? | — | 536 | 861 | 325 |
| CVar3 | (register, 0x4040, 8) | ? | — | 129 | 536 | 407 |
| CVar3 | (register, 0x4040, 8) | ? | — | 228 | 859 | 631 |
| m | (register, 0x4000, 8) | ? | — | 142 | 176 | 34 |
| this | (register, 0x4000, 8) | ? | — | 795 | 815 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x5cbc2c | INDIRECT@0x5cbc48 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x5cbc60 | INDIRECT@0x5cbc84 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x5cbc2c | INDIRECT@0x5cbc48 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x5cbc60 | INDIRECT@0x5cbc84 |
| CVar3 | (register, 0x4040, 8) | 0x5cbc60 | CAST@0x5cbc78 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 73

## Decompiler AST

Nodes: 388 | Edges: 387

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cbb50 | — |
| block_1 | BlockNode | B1 | 0x5cbb74 | — |
| block_2 | BlockNode | B2 | 0x5cbb80 | — |
| block_3 | BlockNode | B3 | 0x5cbb88 | — |
| block_4 | BlockNode | B4 | 0x5cbb98 | — |
| block_5 | BlockNode | B5 | 0x5cbbd4 | — |
| block_6 | BlockNode | B6 | 0x5cbbdc | — |
| block_7 | BlockNode | B7 | 0x5cbc20 | — |
| block_8 | BlockNode | B8 | 0x5cbbfc | — |
| block_9 | BlockNode | B9 | 0x5cbc2c | — |
| block_10 | BlockNode | B10 | 0x5cbc60 | — |
| block_11 | BlockNode | B11 | 0x5cbc88 | — |
| block_12 | BlockNode | B12 | 0x5cbba4 | — |
| stmt_0 | StmtNode | assignment | 0x5cbb50 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cbb50 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5cbb64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000240, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5cbb64 | 3 |
| expr_7 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cbb64 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cbb64 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cbb64 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000240, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cbb68 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000248, 8), (const, 0xffffffffff7fffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cbb68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000248, 8) (unique, 0x48700, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5cbb6c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000250, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cbb6c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cbb6c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cbb6c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cbb6c | 13 |
| expr_27 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cbb70 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5cbb70 | 15 |
| expr_31 | ExprNode | None (ram, 0x5cbc88, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5cbb74 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cbb74 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cbb74 | 18 |
| expr_37 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cbb78 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5cbb7c | 20 |
| expr_41 | ExprNode | None (ram, 0x5cbc88, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x5cbb80 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31a400, 8), (unique, 0x48400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cbb80 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cbb80 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cbb80 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cbb80 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cbb80 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cbb80 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x30, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cbb80 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cbb84 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5cbb84 | 30 |
| expr_61 | ExprNode | None (ram, 0x5cbc88, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5cbb88 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cbb88 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cbb8c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000258, 1), (const, 0x7, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cbb8c | 34 |
| expr_69 | ExprNode | (unique, 0x10000258, 1) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cbb90 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5cbb94 | 36 |
| expr_73 | ExprNode | None (ram, 0x5cbbd4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5cbb98 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cbb98 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cbb98 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d0, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cbb98 | 40 |
| expr_81 | ExprNode | (unique, 0x10000259, 8) (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cbb9c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5cbba0 | 42 |
| expr_85 | ExprNode | None (ram, 0x5cbbd4, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x5cbbb4 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cbbb4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cbbb4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cbbc8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc584, 4), (const, 0x42480000, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5cbbd0 | 47 |
| expr_95 | ExprNode | None (ram, 0x3256e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_96 | StmtNode | return | 0x5cbbd0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cbbd0 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cbbd0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cbbd0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cbbd0 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5cbbd4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cbbd4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cbbd8 | 55 |
| expr_111 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x11, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cbbd8 | 56 |
| expr_113 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cbbd8 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5cbbd8 | 58 |
| expr_117 | ExprNode | None (ram, 0x5cbc60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cbbd8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5cbbe0 | 60 |
| expr_121 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cbbe0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cbbe0 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5cbbe8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cbbe8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cbbe8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5cbbec | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cbbec | 67 |
| expr_135 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cbbec | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | load | 0x5cbbf0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cbbf0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cbbf4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cbbf4 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000168, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cbbf8 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x5cbbf8 | 74 |
| expr_149 | ExprNode | None (ram, 0x5cbc20, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x5cbbfc | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cbbfc | 76 |
| expr_153 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cbbfc | 77 |
| expr_155 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000178, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cbbfc | 78 |
| expr_157 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cbbfc | 79 |
| expr_159 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cbbfc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f0, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cbc00 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cbc08 | 82 |
| expr_165 | ExprNode | (unique, 0x10000210, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cbc08 | 83 |
| expr_167 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cbc08 | 84 |
| expr_169 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cbc08 | 85 |
| expr_171 | ExprNode | (unique, 0x10000228, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cbc08 | 86 |
| expr_173 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cbc08 | 87 |
| expr_175 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cbc08 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_178 | StmtNode | load | 0x5cbc08 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5cbc08 | 90 |
| expr_181 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_182 | StmtNode | call | 0x5cbc10 | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_184 | StmtNode | assignment | 0x5cbc10 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5cbc10 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cbc10 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cbc10 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cbc10 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0xb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cbc10 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cbc10 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cbc10 | 99 |
| expr_199 | ExprNode | (unique, 0x10000269, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5cbc1c | 100 |
| expr_201 | ExprNode | None (ram, 0x5cbc2c, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cbc20 | 101 |
| expr_203 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cbc20 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x5cbc28 | 103 |
| expr_207 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x5cbc28 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x124, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cbc28 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x124, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cbc28 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x124, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cbc28 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x124, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cbc28 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x124, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5cbc28 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x124, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cbc28 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x124, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cbc28 | 111 |
| expr_223 | ExprNode | (unique, 0x10000261, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | load | 0x5cbc2c | 112 |
| expr_225 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cbc2c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cbc2c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x5cbc2c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x5cbc2c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x5cbc2c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x5cbc2c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x5cbc2c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cbc2c | 120 |
| expr_241 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cbc2c | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5cbc38 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cbc38 | 123 |
| expr_247 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5cbc38 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | load | 0x5cbc3c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cbc3c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5cbc40 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cbc40 | 128 |
| expr_257 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cbc40 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000198, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cbc40 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | call | 0x5cbc48 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x10000090, 8), (unique, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x5cbc48 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cbc48 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xcd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cbc48 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cbc48 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cbc48 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cbc48 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cbc48 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xcd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cbc48 | 139 |
| expr_279 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cbc48 | 140 |
| expr_281 | ExprNode | (unique, 0x10000271, 8) (register, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x5cbc4c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cbc4c | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5cbc50 | 143 |
| expr_287 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5cbc50 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (unique, 0x56300, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5cbc50 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5cbc54 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cbc58 | 147 |
| expr_295 | ExprNode | (unique, 0x29400, 8) (register, 0x4048, 8), (const, 0x11, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5cbc58 | 148 |
| expr_297 | ExprNode | (unique, 0x29800, 8) (unique, 0x10000279, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5cbc58 | 149 |
| expr_299 | ExprNode | (unique, 0x29900, 8) (unique, 0x1000005a, 8), (unique, 0x29400, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cbc58 | 150 |
| expr_301 | ExprNode | (unique, 0x10000289, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5cbc58 | 151 |
| expr_303 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000281, 8), (const, 0x1ffff, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cbc58 | 152 |
| expr_305 | ExprNode | (unique, 0x10000279, 8) (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cbc58 | 153 |
| expr_307 | ExprNode | (unique, 0x10000281, 8) (register, 0x4040, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cbc58 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (unique, 0x10000289, 8) | — | — |
| stmt_310 | StmtNode | store | 0x5cbc5c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cbc5c | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cbc5c | 157 |
| expr_315 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xe4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cbc5c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cbc60 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cbc60 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x5cbc60 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x5cbc60 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x5cbc60 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x5cbc60 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x5cbc60 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5cbc60 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_334 | StmtNode | load | 0x5cbc70 | 167 |
| expr_335 | ExprNode | (unique, 0x10000291, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5cbc70 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cbc70 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x10000291, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cbc78 | 170 |
| expr_341 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000299, 8), (const, 0x20000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5cbc78 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5cbc78 | 172 |
| expr_345 | ExprNode | (unique, 0x10000299, 8) (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5cbc80 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_348 | StmtNode | call | 0x5cbc84 | 174 |
| expr_349 | ExprNode | None (ram, 0x3256e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_350 | StmtNode | assignment | 0x5cbc84 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x105, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5cbc84 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x105, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5cbc84 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5cbc84 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x105, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5cbc84 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x105, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5cbc84 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x105, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5cbc84 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x105, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5cbc88 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_366 | StmtNode | assignment | 0x5cbc88 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)... | — | — |
| stmt_368 | StmtNode | return | 0x5cbc94 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5cbc94 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5cbc94 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cbb50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5cbb50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x5cbb64 | (unique, 0x10000240, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000240, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x5cbb64 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x5cbb64 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x5cbb64 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x5cbb64 | (unique, 0x48400, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x48400, 8) | (unique, 0x10000240, 8) | inferred |
| 7 | 0x5cbb68 | (register, 0x4040, 8) = int_and((unique, 0x10000248, 8), (const, 0xffffffffff7fffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000248, 8), (const, 0xffffffffff7fffff, 8) | inferred |
| 8 | 0x5cbb68 | (unique, 0x10000248, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000248, 8) | (unique, 0x48700, 8) | inferred |
| 9 | 0x5cbb6c | *((unique, 0xc200, 8)) = (unique, 0x10000250, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000250, 8) | exact |
| 10 | 0x5cbb6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d, 4) | inferred |
| 11 | 0x5cbb6c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1d, 4) | inferred |
| 12 | 0x5cbb6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x5cbb6c | (unique, 0x10000250, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x5cbb70 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5cbb70 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbc88, 1) |  | (ram, 0x5cbc88, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5cbb74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 17 | 0x5cbb74 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5cbb74 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5cbb78 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 20 | 0x5cbb7c | if ((register, 0x108, 1)) goto (ram, 0x5cbc88, 1) |  | (ram, 0x5cbc88, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5cbb80 | (register, 0x4000, 8) = (ram, 0x31a400, 8)((unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (unique, 0x48400, 8) | inferred |
| 22 | 0x5cbb80 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | inferred |
| 23 | 0x5cbb80 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | inferred |
| 24 | 0x5cbb80 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | inferred |
| 25 | 0x5cbb80 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x30, 4) | inferred |
| 26 | 0x5cbb80 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x30, 4) | inferred |
| 27 | 0x5cbb80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30, 4) | inferred |
| 28 | 0x5cbb80 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x30, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x30, 4) | inferred |
| 29 | 0x5cbb84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5cbb84 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbc88, 1) |  | (ram, 0x5cbc88, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x5cbb88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x5cbb88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 33 | 0x5cbb8c | (unique, 0x24300, 1) = int_and((unique, 0x10000258, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000258, 1), (const, 0x7, 1) | inferred |
| 34 | 0x5cbb8c | (unique, 0x10000258, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000258, 1) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x5cbb90 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 36 | 0x5cbb94 | if ((register, 0x108, 1)) goto (ram, 0x5cbbd4, 1) |  | (ram, 0x5cbbd4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5cbb98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 38 | 0x5cbb98 | (unique, 0x100000d0, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 39 | 0x5cbb98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d0, 8), (const, 0x20, 8) | inferred |
| 40 | 0x5cbb98 | (unique, 0x10000259, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000259, 8) | (unique, 0xbc00, 8) | inferred |
| 41 | 0x5cbb9c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 42 | 0x5cbba0 | if ((register, 0x108, 1)) goto (ram, 0x5cbbd4, 1) |  | (ram, 0x5cbbd4, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5cbbb4 | (unique, 0x100002a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002a1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5cbbb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x5cbbb4 | (register, 0x4000, 8) = cast((unique, 0x100002a1, 8)) | (register, 0x4000, 8) | (unique, 0x100002a1, 8) | inferred |
| 46 | 0x5cbbc8 | (register, 0x5000, 4) = float_div((ram, 0xcdc584, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc584, 4), (const, 0x42480000, 4) | inferred |
| 47 | 0x5cbbd0 | (ram, 0x3256e0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x3256e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 48 | 0x5cbbd0 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x5cbbd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 50 | 0x5cbbd0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 51 | 0x5cbbd0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x7e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x7e, 4) | inferred |
| 52 | 0x5cbbd0 | (ram, 0xcdc584, 4) = copy((ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4) | inferred |
| 53 | 0x5cbbd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5cbbd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 55 | 0x5cbbd8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x11, 4) | inferred |
| 56 | 0x5cbbd8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 57 | 0x5cbbd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x5cbbd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cbc60, 1) |  | (ram, 0x5cbc60, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x5cbbd8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 60 | 0x5cbbe0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x5cbbe0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 62 | 0x5cbbe0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 63 | 0x5cbbe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x5cbbe8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5cbbe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x18, 8) | inferred |
| 66 | 0x5cbbec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x5cbbec | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 68 | 0x5cbbec | (unique, 0xe300, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 69 | 0x5cbbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5cbbf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 71 | 0x5cbbf4 | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5cbbf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000168, 8), (const, 0x18, 8) | inferred |
| 73 | 0x5cbbf8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5cbbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbc20, 1) |  | (ram, 0x5cbc20, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x5cbbfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5cbbfc | (unique, 0x10000178, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5cbbfc | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x18, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000178, 8), (const, 0x18, 8) | inferred |
| 78 | 0x5cbbfc | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5cbbfc | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5cbbfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5cbc00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 82 | 0x5cbc08 | (unique, 0x10000210, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5cbc08 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5cbc08 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5cbc08 | (unique, 0x10000228, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5cbc08 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5cbc08 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 88 | 0x5cbc08 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 89 | 0x5cbc08 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 90 | 0x5cbc08 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 91 | 0x5cbc10 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000269, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000269, 8) | inferred |
| 92 | 0x5cbc10 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 93 | 0x5cbc10 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 94 | 0x5cbc10 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 95 | 0x5cbc10 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0xb0, 4) | inferred |
| 96 | 0x5cbc10 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0xb0, 4) | inferred |
| 97 | 0x5cbc10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb0, 4) | inferred |
| 98 | 0x5cbc10 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xb0, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xb0, 4) | inferred |
| 99 | 0x5cbc10 | (unique, 0x10000269, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000269, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x5cbc1c | branch((ram, 0x5cbc2c, 1)) |  | (ram, 0x5cbc2c, 1) | inferred |
| 101 | 0x5cbc20 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5cbc20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 103 | 0x5cbc28 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x10000261, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 104 | 0x5cbc28 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x124, 4) | inferred |
| 105 | 0x5cbc28 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x124, 4) | inferred |
| 106 | 0x5cbc28 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x124, 4) | inferred |
| 107 | 0x5cbc28 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x124, 4) | inferred |
| 108 | 0x5cbc28 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x124, 4) | inferred |
| 109 | 0x5cbc28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x124, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x124, 4) | inferred |
| 110 | 0x5cbc28 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x124, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x124, 4) | inferred |
| 111 | 0x5cbc28 | (unique, 0x10000261, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000261, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x5cbc2c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x5cbc2c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 114 | 0x5cbc2c | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 115 | 0x5cbc2c | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 116 | 0x5cbc2c | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 117 | 0x5cbc2c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 118 | 0x5cbc2c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 119 | 0x5cbc2c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 120 | 0x5cbc2c | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 121 | 0x5cbc2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 122 | 0x5cbc38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x5cbc38 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 124 | 0x5cbc38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 125 | 0x5cbc3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x5cbc3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 127 | 0x5cbc40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x5cbc40 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5cbc40 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x18, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000198, 8), (const, 0x18, 8) | inferred |
| 130 | 0x5cbc40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8), (const, 0xc, 8) | inferred |
| 131 | 0x5cbc48 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x10000090, 8), (unique, 0x10000271, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x10000090, 8), (unique, 0x10000271, 8... | inferred |
| 132 | 0x5cbc48 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcd, 4) | inferred |
| 133 | 0x5cbc48 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xcd, 4) | inferred |
| 134 | 0x5cbc48 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4) | inferred |
| 135 | 0x5cbc48 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4) | inferred |
| 136 | 0x5cbc48 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | inferred |
| 137 | 0x5cbc48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcd, 4) | inferred |
| 138 | 0x5cbc48 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xcd, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xcd, 4) | inferred |
| 139 | 0x5cbc48 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 140 | 0x5cbc48 | (unique, 0x10000271, 8) = cast((register, 0x8, 8)) | (unique, 0x10000271, 8) | (register, 0x8, 8) | inferred |
| 141 | 0x5cbc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x5cbc4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 143 | 0x5cbc50 | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 144 | 0x5cbc50 | (register, 0x4048, 8) = int_zext((unique, 0x56300, 4)) | (register, 0x4048, 8) | (unique, 0x56300, 4) | inferred |
| 145 | 0x5cbc50 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 146 | 0x5cbc54 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 147 | 0x5cbc58 | (unique, 0x29400, 8) = int_left((register, 0x4048, 8), (const, 0x11, 8)) | (unique, 0x29400, 8) | (register, 0x4048, 8), (const, 0x11, 8) | inferred |
| 148 | 0x5cbc58 | (unique, 0x29800, 8) = int_and((unique, 0x10000279, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000279, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 149 | 0x5cbc58 | (unique, 0x29900, 8) = int_or((unique, 0x1000005a, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x1000005a, 8), (unique, 0x29400, 8) | inferred |
| 150 | 0x5cbc58 | (unique, 0x10000289, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (unique, 0x10000289, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 151 | 0x5cbc58 | (unique, 0x1000005a, 8) = int_and((unique, 0x10000281, 8), (const, 0x1ffff, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000281, 8), (const, 0x1ffff, 8) | inferred |
| 152 | 0x5cbc58 | (unique, 0x10000279, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000279, 8) | (register, 0x4040, 8) | inferred |
| 153 | 0x5cbc58 | (unique, 0x10000281, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000281, 8) | (register, 0x4040, 8) | inferred |
| 154 | 0x5cbc58 | (register, 0x4040, 8) = cast((unique, 0x10000289, 8)) | (register, 0x4040, 8) | (unique, 0x10000289, 8) | inferred |
| 155 | 0x5cbc5c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 156 | 0x5cbc5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 157 | 0x5cbc5c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xe4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xe4, 4) | inferred |
| 158 | 0x5cbc5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 159 | 0x5cbc60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 160 | 0x5cbc60 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 161 | 0x5cbc60 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 162 | 0x5cbc60 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 163 | 0x5cbc60 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 164 | 0x5cbc60 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 165 | 0x5cbc60 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 166 | 0x5cbc60 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 167 | 0x5cbc70 | (unique, 0x10000291, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000291, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x5cbc70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x5cbc70 | (register, 0x4000, 8) = cast((unique, 0x10000291, 8)) | (register, 0x4000, 8) | (unique, 0x10000291, 8) | inferred |
| 170 | 0x5cbc78 | (unique, 0x7e500, 8) = int_and((unique, 0x10000299, 8), (const, 0x20000, 8)) | (unique, 0x7e500, 8) | (unique, 0x10000299, 8), (const, 0x20000, 8) | inferred |
| 171 | 0x5cbc78 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5cbc78 | (unique, 0x10000299, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000299, 8) | (register, 0x4040, 8) | inferred |
| 173 | 0x5cbc80 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 174 | 0x5cbc84 | (ram, 0x3256e0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x108, 1)) |  | (ram, 0x3256e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 175 | 0x5cbc84 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x105, 4) | inferred |
| 176 | 0x5cbc84 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x105, 4) | inferred |
| 177 | 0x5cbc84 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | inferred |
| 178 | 0x5cbc84 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x105, 4) | inferred |
| 179 | 0x5cbc84 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x105, 4) | inferred |
| 180 | 0x5cbc84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x105, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x105, 4) | inferred |
| 181 | 0x5cbc84 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x105, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x105, 4) | inferred |
| 182 | 0x5cbc88 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 183 | 0x5cbc88 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0... | inferred |
| 184 | 0x5cbc94 | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x5cbc94 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 186 | 0x5cbc94 | (ram, 0xcdc584, 4) = copy((ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbb50\n0x5cbb70"]
    BB1["Block 1\n0x5cbb74\n0x5cbb7c"]
    BB2["Block 2\n0x5cbb80\n0x5cbb84"]
    BB3["Block 3\n0x5cbb88\n0x5cbb94"]
    BB4["Block 4\n0x5cbb98\n0x5cbba0"]
    BB5["Block 5\n0x5cbbd4\n0x5cbbd8"]
    BB6["Block 6\n0x5cbbdc\n0x5cbbf8"]
    BB7["Block 7\n0x5cbc20\n0x5cbc28"]
    BB8["Block 8\n0x5cbbfc\n0x5cbc1c"]
    BB9["Block 9\n0x5cbc2c\n0x5cbc5c"]
    BB10["Block 10\n0x5cbc60\n0x5cbc84"]
    BB11["Block 11\n0x5cbc88\n0x5cbc94"]
    BB12["Block 12\n0x5cbba4\n0x5cbbd0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbb50 | 0x5cbb70 | 0 | 2 |
| 1 | 0x5cbb74 | 0x5cbb7c | 1 | 2 |
| 2 | 0x5cbb80 | 0x5cbb84 | 1 | 2 |
| 3 | 0x5cbb88 | 0x5cbb94 | 1 | 2 |
| 4 | 0x5cbb98 | 0x5cbba0 | 1 | 2 |
| 5 | 0x5cbbd4 | 0x5cbbd8 | 2 | 2 |
| 6 | 0x5cbbdc | 0x5cbbf8 | 1 | 2 |
| 7 | 0x5cbc20 | 0x5cbc28 | 1 | 1 |
| 8 | 0x5cbbfc | 0x5cbc1c | 1 | 1 |
| 9 | 0x5cbc2c | 0x5cbc5c | 2 | 1 |
| 10 | 0x5cbc60 | 0x5cbc84 | 2 | 1 |
| 11 | 0x5cbc88 | 0x5cbc94 | 4 | 0 |
| 12 | 0x5cbba4 | 0x5cbbd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbb50\n0x5cbb73"]
    BB1["Block 1\n0x5cbb74\n0x5cbb7f"]
    BB2["Block 2\n0x5cbb80\n0x5cbb87"]
    BB3["Block 3\n0x5cbb88\n0x5cbb97"]
    BB4["Block 4\n0x5cbb98\n0x5cbba3"]
    BB5["Block 5\n0x5cbba4\n0x5cbbd3"]
    BB6["Block 6\n0x5cbbd4\n0x5cbbdb"]
    BB7["Block 7\n0x5cbbdc\n0x5cbbfb"]
    BB8["Block 8\n0x5cbbfc\n0x5cbc1f"]
    BB9["Block 9\n0x5cbc20\n0x5cbc2b"]
    BB10["Block 10\n0x5cbc2c\n0x5cbc5f"]
    BB11["Block 11\n0x5cbc60\n0x5cbc87"]
    BB12["Block 12\n0x5cbc88\n0x5cbc97"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cbb50 | 0x5cbb73 | 9 |
| 1 | 0x5cbb74 | 0x5cbb7f | 3 |
| 2 | 0x5cbb80 | 0x5cbb87 | 2 |
| 3 | 0x5cbb88 | 0x5cbb97 | 4 |
| 4 | 0x5cbb98 | 0x5cbba3 | 3 |
| 5 | 0x5cbba4 | 0x5cbbd3 | 12 |
| 6 | 0x5cbbd4 | 0x5cbbdb | 2 |
| 7 | 0x5cbbdc | 0x5cbbfb | 8 |
| 8 | 0x5cbbfc | 0x5cbc1f | 9 |
| 9 | 0x5cbc20 | 0x5cbc2b | 3 |
| 10 | 0x5cbc2c | 0x5cbc5f | 13 |
| 11 | 0x5cbc60 | 0x5cbc87 | 10 |
| 12 | 0x5cbc88 | 0x5cbc97 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 5 | 10 |
| 0 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a400, 8) |
| call_arg | callee: (ram, 0x3256e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3256e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateAnim["UpdateAnim"]
    UpdateAnim_caller["UpdateAnim"]
    UpdateAnim_caller --> UpdateAnim
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    UpdateAnim -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendClumpUpdateAnimations_callee["RpAnimBlendClumpUpdateAnimations"]
    UpdateAnim -->|"call"| RpAnimBlendClumpUpdateAnimations_callee
    operator__callee["operator*"]
    UpdateAnim -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    UpdateAnim -->|"call"| TransformPoint_callee
    IsSphereVisible_callee["IsSphereVisible"]
    UpdateAnim -->|"call"| IsSphereVisible_callee
    RpAnimBlendClumpUpdateAnimations_callee["RpAnimBlendClumpUpdateAnimations"]
    UpdateAnim -->|"call"| RpAnimBlendClumpUpdateAnimations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateAnim` | `CEntity` | `0x31b740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x5cbb80` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x3256e0` | `0x5cbbd0` | No | Yes | RpAnimBlendClumpUpdateAnimations |
| `operator*` | `—` | `0x3272a0` | `0x5cbc10` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cbc28` | No | Yes | TransformPoint |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x5cbc48` | No | Yes | IsSphereVisible |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x3256e0` | `0x5cbc84` | No | Yes | RpAnimBlendClumpUpdateAnimations |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec50` | — | — | DATA | No | Yes |
| `0x31b74c` | CEntity::UpdateAnim | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782e8` | — | — | INDIRECTION | No | Yes |
| `0x8cec40` | — | — | DATA | No | Yes |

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
