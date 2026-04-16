# Function: `ProcessDWBustedCam1`

> **Qualified Name:** `CCam::ProcessDWBustedCam1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3074` |
| **Signature** | `bool ProcessDWBustedCam1(CCam * this, CPed * pHandyCopPointer, bool bIsFirstTime)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 210 |
| **Body Range** | `0x5b3074` .. `0x5b33bb` |

## Function Metadata

**Comment:**

Camera.cpp:7007
DWARF DIE: 95ea98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessDWBustedCam1(CCam * this, CPed * pHandyCopPointer, bool bIsFirstTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b3074
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool ProcessDWBustedCam1(CCam * this, CPed * pHandyCopPointer, bool bIsFirstTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:7007
   DWARF DIE: 95ea98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessDWBustedCam1(CCam * this, CPed * pHandyCopPointer, bool
   bIsFirstTime) */

bool __thiscall CCam::ProcessDWBustedCam1(CCam *this,CPed *pHandyCopPointer,bool bIsFirstTime)

{
  CVector *vecStart;
  CVector *this_00;
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  bool bVar3;
  int iVar4;
  RwInt32 RVar5;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CVector local_80;
  RwV3d local_70;
  ulonglong local_60;
  RwReal local_58;
  
                    /* Unresolved local var: float gTimeToStartDWBustedMotion@[???]
                       Unresolved local var: float gTimeToApplyMotion@[???]
                       Unresolved local var: float bustedDWFOV2@[???]
                       Unresolved local var: float bustedDWFOV2target@[???]
                       Unresolved local var: float headZOff@[???]
                       Unresolved local var: float tScale@[???] */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((bIsFirstTime) && (iVar4 = rand(), 0.65 < (float)iVar4 * 4.656613e-10 + 0.0)) ||
     (((byte)(TheCamera.pTargetEntity)->m_info & 7) != 3)) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if ((pHandyCopPointer != (CPed *)0x0) && (TheCamera.pTargetEntity != (CEntity *)0x0)) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float time@[???]
                       Unresolved local var: float timeExpired@[???]
                       Unresolved local var: float timeInMotion@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: float t@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: CVector lastSource@[???]
                       Unresolved local var: CVector lookAt@[???]
                       Unresolved local var: RwMatrix * boneMat@[???] */
      fVar8 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
      fVar9 = (fVar8 - gTimeDWBustedCamStarted) / 1000.0;
      fVar8 = 1.0;
      if ((fVar9 <= 1.0) && (fVar8 = fVar9, fVar9 < 0.0)) {
        fVar8 = 0.0;
      }
      ProcessDWBustedCam1::bKickOffBustedText = (bool)(~ProcessDWBustedCam1::bKickOffBustedText & 1)
      ;
      if (fVar8 < 1.0) {
        ProcessDWBustedCam1::bKickOffBustedText = true;
      }
      if (((ProcessDWBustedCam1(CPed*,bool)::offsetLookAt2 & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&ProcessDWBustedCam1(CPed*,bool)::offsetLookAt2), iVar4 != 0))
      {
        ProcessDWBustedCam1::offsetLookAt2.super_RwV3d.x = 0.0;
        ProcessDWBustedCam1::offsetLookAt2.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        ProcessDWBustedCam1::offsetLookAt2.super_RwV3d.z = 0.0;
        __cxa_guard_release(&ProcessDWBustedCam1(CPed*,bool)::offsetLookAt2);
      }
      if (((ProcessDWBustedCam1(CPed*,bool)::offsetPosAt2 & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&ProcessDWBustedCam1(CPed*,bool)::offsetPosAt2), iVar4 != 0))
      {
        ProcessDWBustedCam1::offsetPosAt2.super_RwV3d.x = 0.0;
        ProcessDWBustedCam1::offsetPosAt2.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        ProcessDWBustedCam1::offsetPosAt2.super_RwV3d.z = -0.5;
        __cxa_guard_release(&ProcessDWBustedCam1(CPed*,bool)::offsetPosAt2);
      }
      local_58 = (this->Source).super_RwV3d.z;
      vecStart = &this->Source;
      local_60._0_4_ = (vecStart->super_RwV3d).x;
      local_60._4_4_ = (vecStart->super_RwV3d).y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
      pCVar1 = &((TheCamera.pTargetEntity)->super_CPlaceable).m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      RVar2 = (pCVar1->m_translate).super_RwV3d.y;
      (vecStart->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x;
      (vecStart->super_RwV3d).y = RVar2;
      fVar9 = (pCVar1->m_translate).super_RwV3d.z;
      this->FOV = 100.0;
      (this->Source).super_RwV3d.z = fVar9;
      hierarchy = GetAnimHierarchyFromSkinClump
                            ((RpClump *)
                             (pHandyCopPointer->super_CPhysical).super_CEntity.m_pRwObject);
      pRVar6 = RpHAnimHierarchyGetMatrixArray(hierarchy);
      RVar5 = RpHAnimIDGetIndex(hierarchy,5);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      this_00 = &this->Front;
      local_70.x = pRVar6[RVar5].pos.x;
      local_70.y = pRVar6[RVar5].pos.y;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_70.z = pRVar6[RVar5].pos.z + -0.06 + fVar8 * -0.5;
      fVar9 = (this->Source).super_RwV3d.y;
      fVar10 = (this->Source).super_RwV3d.z;
      fVar8 = ProcessDWBustedCam1::offsetPosAt2.super_RwV3d.x + (this->Source).super_RwV3d.x;
      (this->Source).super_RwV3d.x = fVar8;
      fVar9 = ProcessDWBustedCam1::offsetPosAt2.super_RwV3d.y + fVar9;
      (this->Source).super_RwV3d.y = fVar9;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar10 = ProcessDWBustedCam1::offsetPosAt2.super_RwV3d.z + fVar10;
      (this->Source).super_RwV3d.z = fVar10;
      (this->Front).super_RwV3d.y = local_70.y - fVar9;
      (this->Front).super_RwV3d.z = local_70.z - fVar10;
      (this->Front).super_RwV3d.x = local_70.x - fVar8;
      CVector::Normalise(this_00);
      (this->Up).super_RwV3d.x = 0.0;
      (this->Up).super_RwV3d.y = 0.0;
      (this->Up).super_RwV3d.z = 1.0;
      CVar11 = CrossProduct(this_00,&this->Up);
      local_80.super_RwV3d.z = CVar11.super_RwV3d.z;
      local_80.super_RwV3d.y = CVar11.super_RwV3d.y;
      local_80.super_RwV3d.x = CVar11.super_RwV3d.x;
      CVector::Normalise(&local_80);
      CVar11 = CrossProduct(&local_80,this_00);
      (this->Up).super_RwV3d.x = CVar11.super_RwV3d.x;
      (this->Up).super_RwV3d.y = CVar11.super_RwV3d.y;
      (this->Up).super_RwV3d.z = CVar11.super_RwV3d.z;
      if (bIsFirstTime) {
        bVar3 = CWorld::GetIsLineOfSightClear
                          (vecStart,(CVector *)&local_70,true,true,false,true,false,false,true);
        if (!bVar3) {
          return false;
        }
      }
      else {
        bVar3 = CWorld::GetIsLineOfSightClear
                          (vecStart,(CVector *)&local_70,true,false,false,true,false,false,false);
        if (!bVar3) {
          (this->Source).super_RwV3d.z = local_58;
          (vecStart->super_RwV3d).x = (RwReal)(undefined4)local_60;
          (vecStart->super_RwV3d).y = (RwReal)local_60._4_4_;
        }
      }
      bVar3 = true;
                    /* Begin: inline void SetIsVisible(CEntity * this, bool bIsVisible) */
      (TheCamera.pTargetEntity)->m_nFlags =
           (CFlags)((ulong)(TheCamera.pTargetEntity)->m_nFlags & 0xffffffffffffff7f);
    }
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b309c` | **CBRANCH** | `` | `(ram, 0x5b30c8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5b30a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5b30a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5b30b4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 13 | `0x5b30bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 14 | `0x5b30bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 15 | `0x5b30c4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f266666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 16 | `0x5b30c4` | **CBRANCH** | `` | `(ram, 0x5b3348, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5b30c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5b30d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x5b30d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcbb208, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b30d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005d7, 1), (const, 0x7, 1)` | Bitwise AND |
| 30 | `0x5b30d8` | **CAST** | `(unique, 0x100005d7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 31 | `0x5b30dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 32 | `0x5b30e0` | **CBRANCH** | `` | `(ram, 0x5b3348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5b30e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x5b30e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5b30e8` | **CBRANCH** | `` | `(ram, 0x5b334c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5b30ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5b30ec` | **CBRANCH** | `` | `(ram, 0x5b334c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5b310c` | **CALLOTHER** | `(unique, 0x100005d8, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x5b310c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| 40 | `0x5b3110` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbb8b0, 4)` | Floating-point subtraction |
| 41 | `0x5b3114` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 42 | `0x5b3120` | **COPY** | `(unique, 0x1000008e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 43 | `0x5b3124` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x5b3124` | **CBRANCH** | `` | `(ram, 0x5b3138, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5b3124` | **COPY** | `(unique, 0x100005cf, 4)` | `(unique, 0x1000008e, 4)` | Direct copy/assignment of a value |
| 46 | `0x5b3128` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 47 | `0x5b3130` | **CBRANCH** | `` | `(ram, 0x5b3138, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5b3130` | **COPY** | `(unique, 0x100005d3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 49 | `0x5b3134` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x5b3138` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100005cf, 4), (unique, 0x100005d3, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5b3140` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 52 | `0x5b3144` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(ram, 0xcbb8b4, 1)` | Bitwise NOT (one's complement) |
| 53 | `0x5b3148` | **INT_AND** | `(unique, 0x100005dc, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x5b3148` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x100005dc, 1)` | Type cast without changing bit representation |
| 55 | `0x5b314c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5b314c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x24300, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5b314c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x5b3160` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ee, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x5b3160` | **CBRANCH** | `` | `(ram, 0x5b3190, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5b3160` | **INT_AND** | `(unique, 0x100000ee, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x5b316c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000104, 8)` | Direct function call |
| 62 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(unique, 0x3c500, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5b316c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5b316c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5b316c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xcbb8c8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b3170` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x5b3170` | **CBRANCH** | `` | `(ram, 0x5b3190, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5b3184` | **PIECE** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8bc, 4), (ram, 0xcbb8b8, 4)` | Concatenate two values into a larger one |
| 76 | `0x5b3184` | **COPY** | `(ram, 0xcbb8b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x5b3184` | **COPY** | `(ram, 0xcbb8bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x5b3188` | **COPY** | `(ram, 0xcbb8c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x5b318c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 80 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5b318c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5b318c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5b318c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xcbb8c8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb8b4, 1)` | `(unique, 0x3c500, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5b3190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5b319c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ef, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x5b319c` | **CBRANCH** | `` | `(ram, 0x5b31d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5b319c` | **INT_AND** | `(unique, 0x100000ef, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x5b31a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000114, 8)` | Direct function call |
| 105 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5b31a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5b31a8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xcbb8e0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b31ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x5b31ac` | **CBRANCH** | `` | `(ram, 0x5b31d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5b31c4` | **PIECE** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d4, 4), (ram, 0xcbb8d0, 4)` | Concatenate two values into a larger one |
| 119 | `0x5b31c4` | **COPY** | `(ram, 0xcbb8d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x5b31c4` | **COPY** | `(ram, 0xcbb8d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x5b31c8` | **COPY** | `(ram, 0xcbb8d8, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 122 | `0x5b31cc` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 123 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5b31cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5b31cc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xcbb8e0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5b31d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5b31d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5b31d0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b31d0` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5b31d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5b31d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5b31e0` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5b31e0` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5b31e0` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5b31e0` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5b31e0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 154 | `0x5b31e0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004df, 8)` | Load value from memory address |
| 155 | `0x5b31e0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8)` | Load value from memory address |
| 156 | `0x5b31e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x5b31e8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5b31e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5b31ec` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5b31ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5b31f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5b31f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x5b31f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5b31f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005bf, 8), (unique, 0x100005c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5b31f8` | **COPY** | `(unique, 0x100005bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 166 | `0x5b31f8` | **COPY** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005dd, 8)` | Direct copy/assignment of a value |
| 167 | `0x5b31f8` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 168 | `0x5b31fc` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5b31fc` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5b31fc` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5b31fc` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5b31fc` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b31fc` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000517, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5b31fc` | **LOAD** | `(unique, 0x10000527, 4)` | `(const, 0x1b1, 4), (unique, 0x10000507, 8)` | Load value from memory address |
| 175 | `0x5b31fc` | **LOAD** | `(unique, 0x1000052b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8)` | Load value from memory address |
| 176 | `0x5b3200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000537, 8), (unique, 0x10000527, 4)` | Store value to memory address |
| 177 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5b3200` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5b3200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5b3200` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5b3200` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5b3200` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5b3200` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5b3200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000547, 8), (unique, 0x1000052b, 4)` | Store value to memory address |
| 192 | `0x5b3204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x5b3204` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5b3204` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5b3204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5b320c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 197 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5b320c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5b320c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b320c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5b3210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 209 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5b3210` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5b3210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5b3210` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5b3210` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5b3210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000374, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5b3214` | **LOAD** | `(unique, 0x100005e5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x5b3214` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5b3214` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5b3214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000384, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5b3214` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005e5, 8)` | Type cast without changing bit representation |
| 227 | `0x5b3218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 228 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5b3218` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5b3218` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5b3218` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b3218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5b3220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5b3220` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5b3220` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5b3220` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5b3220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5b3230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 254 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5b3230` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5b3230` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5b3230` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5b3230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5b3234` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 267 | `0x5b3234` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x5b323c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x5b323c` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5b323c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5b323c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5b3244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5b3250` | **PTRADD** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x5b3250` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x100001fc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5b3250` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5b3250` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x100001fc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5b3250` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x1000055f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5b3250` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 279 | `0x5b3250` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000557, 8)` | Load value from memory address |
| 280 | `0x5b3250` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000567, 8)` | Load value from memory address |
| 281 | `0x5b326c` | **SUBPIECE** | `(ram, 0xcbb8d0, 4)` | `(ram, 0xcbb8d0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x5b3270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0xbd75c28f, 4)` | Floating-point addition |
| 283 | `0x5b3274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 284 | `0x5b3274` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 285 | `0x5b327c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8)` | Load value from memory address |
| 286 | `0x5b327c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5b327c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5b327c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5b3280` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x5b3280` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5b3280` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5b3280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5b3284` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x5b3284` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5b3284` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5b3284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5b3288` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcbb8d0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 298 | `0x5b328c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8), (register, 0x5020, 4)` | Store value to memory address |
| 299 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5b328c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5b328c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5b328c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5b328c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5b328c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5b3290` | **SUBPIECE** | `(ram, 0xcbb8d4, 4)` | `(ram, 0xcbb8d0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x5b3294` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcbb8d4, 4), (register, 0x5040, 4)` | Floating-point addition |
| 314 | `0x5b3298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 315 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5b3298` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5b3298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5b3298` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5b3298` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5b3298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5b32a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x4044, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 329 | `0x5b32a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xcbb8d8, 4), (register, 0x5080, 4)` | Floating-point addition |
| 330 | `0x5b32a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 331 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5b32a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5b32a8` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5b32a8` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5b32a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5b32b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 345 | `0x5b32b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 346 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5b32b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5b32b4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5b32b4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5b32b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5b32b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 360 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5b32b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5b32b8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5b32b8` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5b32b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5b32bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 374 | `0x5b32c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 375 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5b32c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5b32c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5b32c0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5b32c0` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5b32c4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 389 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5b32c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5b32c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5b32c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5b32c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5b32c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5b32c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5b32d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 4)` | Store value to memory address |
| 405 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5b32d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5b32d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5b32d4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5b32d4` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5b32d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8), (const, 0x0, 4)` | Store value to memory address |
| 419 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5b32d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5b32d8` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5b32d8` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5b32d8` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000577, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5b32d8` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5b32d8` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5b32d8` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000058f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5b32d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000597, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 436 | `0x5b32dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 437 | `0x5b32dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 438 | `0x5b32dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 439 | `0x5b32dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5b32dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5b32dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5b32dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5b32dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5b32dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5b32e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5b32ec` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 456 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5b32ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5b32ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5b32ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5b32ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5b32ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5b32ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5b32ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5b32ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5b32f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5b32f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 475 | `0x5b32f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 476 | `0x5b32f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x5b32f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5b32f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5b32f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5b32f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5b32f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5b32f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5b32f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5b32f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5b32f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5b32fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 496 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5b32fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5b32fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5b32fc` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5b32fc` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5b3300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 510 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5b3300` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5b3300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5b3300` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5b3300` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5b3300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000434, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5b3304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 524 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5b3304` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5b3304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5b3304` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5b3304` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5b3304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000444, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5b3308` | **CBRANCH** | `` | `(ram, 0x5b3368, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 538 | `0x5b3310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5b3334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x100005fd, 8), (c...` | Direct function call |
| 540 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5b3334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5b3334` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5b3334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5b3334` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5b3334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5b3334` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5b3334` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5b3334` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5b3334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5b3334` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 558 | `0x5b3340` | **CBRANCH** | `` | `(ram, 0x5b33a4, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5b3340` | **BOOL_NEGATE** | `(unique, 0x10000102, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 560 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5b3348` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 569 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5b3348` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5b334c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5b334c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5b3364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 583 | `0x5b3364` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 584 | `0x5b3364` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 585 | `0x5b3364` | **COPY** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1)` | Direct copy/assignment of a value |
| 586 | `0x5b3364` | **COPY** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8)` | Direct copy/assignment of a value |
| 587 | `0x5b3364` | **COPY** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4)` | Direct copy/assignment of a value |
| 588 | `0x5b3364` | **COPY** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1)` | Direct copy/assignment of a value |
| 589 | `0x5b3364` | **COPY** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8)` | Direct copy/assignment of a value |
| 590 | `0x5b3364` | **COPY** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4)` | Direct copy/assignment of a value |
| 591 | `0x5b3364` | **COPY** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1)` | Direct copy/assignment of a value |
| 592 | `0x5b3364` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 593 | `0x5b3364` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 594 | `0x5b3364` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 595 | `0x5b3364` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 596 | `0x5b3364` | **COPY** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1)` | Direct copy/assignment of a value |
| 597 | `0x5b3364` | **COPY** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8)` | Direct copy/assignment of a value |
| 598 | `0x5b3364` | **COPY** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4)` | Direct copy/assignment of a value |
| 599 | `0x5b3364` | **COPY** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1)` | Direct copy/assignment of a value |
| 600 | `0x5b3364` | **COPY** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8)` | Direct copy/assignment of a value |
| 601 | `0x5b3364` | **COPY** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4)` | Direct copy/assignment of a value |
| 602 | `0x5b3364` | **COPY** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1)` | Direct copy/assignment of a value |
| 603 | `0x5b3364` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 604 | `0x5b3364` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 605 | `0x5b3364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 606 | `0x5b3368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5b338c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x100005ed, 8), (c...` | Direct function call |
| 608 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5b338c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5b338c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5b338c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5b338c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5b338c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5b338c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5b338c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5b338c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5b338c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5b338c` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 626 | `0x5b3390` | **CBRANCH** | `` | `(ram, 0x5b33a4, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 627 | `0x5b3390` | **BOOL_NEGATE** | `(unique, 0x10000103, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 628 | `0x5b3398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 629 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5b3398` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5b3398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5b3398` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5b3398` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x5b3398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5b33a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8), (unique, 0x100005f5, 4)` | Store value to memory address |
| 643 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5b33a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5b33a0` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 654 | `0x5b33a0` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 655 | `0x5b33a0` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5b33a0` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5b33a0` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5b33a0` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5b33a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x100005f9, 4)` | Store value to memory address |
| 660 | `0x5b33a0` | **CAST** | `(unique, 0x100005f5, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 661 | `0x5b33a0` | **CAST** | `(unique, 0x100005f9, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 662 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5b33a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5b33a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 673 | `0x5b33ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 674 | `0x5b33ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5b33b0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000605, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 676 | `0x5b33b0` | **CAST** | `(unique, 0x10000605, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 677 | `0x5b33b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000060d, 8)` | Store value to memory address |
| 678 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb8b4, 1)` | `(ram, 0xcbb8b4, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb8b8, 8)` | `(ram, 0xcbb8b8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb8c0, 4)` | `(ram, 0xcbb8c0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb8c8, 1)` | `(ram, 0xcbb8c8, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb8d0, 8)` | `(ram, 0xcbb8d0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb8d8, 4)` | `(ram, 0xcbb8d8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb8e0, 1)` | `(ram, 0xcbb8e0, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5b33b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5b33b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5b33b4` | **CAST** | `(unique, 0x1000060d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 690 | `0x5b33b8` | **BRANCH** | `` | `(ram, 0x5b334c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5060, 4) | ? | — | 522 | 535 | 13 |
| fVar10 | (register, 0x5080, 4) | ? | — | 486 | 522 | 36 |
| local_80 | (register, 0x5000, 4) | ? | — | 761 | 2466 | 1705 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2466 | 2467 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2467 | 2469 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2469 | 2469 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2468 | 2468 | 0 |
| fVar9 | (unique, 0x48f00, 4) | ? | — | 381 | 387 | 6 |
| fVar9 | (register, 0x5020, 4) | ? | — | 144 | 3081 | 2937 |
| fVar9 | (register, 0x5040, 4) | ? | — | 504 | 517 | 13 |
| fVar9 | (register, 0x5040, 4) | ? | — | 480 | 504 | 24 |
| fVar8 | (unique, 0x100005cf, 4) | ? | — | 2075 | 3080 | 1005 |
| fVar8 | (unique, 0x100005d3, 4) | ? | — | 2075 | 3081 | 1006 |
| fVar8 | (register, 0x5000, 4) | ? | — | 139 | 3083 | 2944 |
| fVar8 | (register, 0x5020, 4) | ? | — | 491 | 544 | 53 |
| fVar8 | (register, 0x5100, 4) | ? | — | 469 | 2100 | 1631 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2075 | 2076 | 1 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 347 | 2894 | 2547 |
| local_60 | (register, 0x4040, 8) | ? | — | 2563 | 3041 | 478 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2563 | 2564 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2564 | 2565 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2565 | 2566 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2566 | 2567 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2567 | 2568 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2568 | 2569 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2569 | 2571 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2571 | 2571 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2570 | 3072 | 502 |
| local_58 | (unique, 0x48f00, 4) | ? | — | 329 | 2583 | 2254 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2583 | 2584 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2584 | 2585 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2585 | 2586 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2586 | 2587 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2587 | 2588 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2588 | 2589 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2589 | 2591 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2591 | 2591 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 718 | 2590 | 1872 |
| local_70 | (register, 0x4040, 8) | ? | — | 2526 | 3061 | 535 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2526 | 2527 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2527 | 2528 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2528 | 2529 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2529 | 2531 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2531 | 2531 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2530 | 2530 | 0 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 569 | 761 | 192 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 594 | 765 | 171 |
| this | (register, 0x4000, 8) | ? | — | 2886 | 3067 | 181 |
| vecStart | (unique, 0x23700, 8) | ? | — | 628 | 3075 | 2447 |
| pHandyCopPointer | (register, 0x4008, 8) | ? | — | 111 | 2902 | 2791 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1081 | 2803 | 1722 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2799 | 2803 | 4 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2801 | 2803 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2802 | 2803 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 708 | 2804 | 2096 |
| bVar3 | (register, 0x4000, 1) | ? | — | 628 | 2798 | 2170 |
| RVar2 | (unique, 0x1000052b, 4) | ? | — | 3051 | 3056 | 5 |
| bIsFirstTime | (register, 0x4010, 1) | ? | — | 41 | 605 | 564 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 859 | 3047 | 2188 |
| pCVar1 | (unique, 0x100005bf, 8) | ? | — | 859 | 3078 | 2219 |
| pCVar1 | (unique, 0x100005c7, 8) | ? | — | 859 | 3079 | 2220 |
| this_00 | (unique, 0x23700, 8) | ? | — | 552 | 2913 | 2361 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 394 | 2914 | 2520 |
| hierarchy | (register, 0x4000, 8) | ? | — | 391 | 399 | 8 |
| RVar5 | (register, 0x4000, 4) | ? | — | 399 | 2909 | 2510 |
| iVar4 | (register, 0x4000, 4) | ? | — | 43 | 58 | 15 |
| iVar4 | (register, 0x4000, 4) | ? | — | 250 | 251 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 301 | 302 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| pHandyCopPointer | CPed * | 1 |
| bIsFirstTime | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5100, 4) | 0x5b3138 | FLOAT_LESS@0x5b3140, FLOAT_MULT@0x5b3274 |
| bVar3 | (register, 0x4000, 1) | 0x5b334c | COPY@0x5b3364 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b31f8 | PTRSUB@0x5b31fc, PTRSUB@0x5b31fc, PTRSUB@0x5b3204 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 181

## Decompiler AST

Nodes: 1409 | Edges: 1408

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b3074 | — |
| block_1 | BlockNode | B1 | 0x5b30a0 | — |
| block_2 | BlockNode | B2 | 0x5b30c8 | — |
| block_3 | BlockNode | B3 | 0x5b3348 | — |
| block_4 | BlockNode | B4 | 0x5b30e4 | — |
| block_5 | BlockNode | B5 | 0x5b30ec | — |
| block_6 | BlockNode | B6 | 0x5b30f0 | — |
| block_7 | BlockNode | B7 | 0x5b3128 | — |
| block_8 | BlockNode | B8 | 0x5b3134 | — |
| block_9 | BlockNode | B9 | 0x5b3138 | — |
| block_10 | BlockNode | B10 | 0x5b314c | — |
| block_11 | BlockNode | B11 | 0x5b314c | — |
| block_12 | BlockNode | B12 | 0x5b3164 | — |
| block_13 | BlockNode | B13 | 0x5b3174 | — |
| block_14 | BlockNode | B14 | 0x5b3190 | — |
| block_15 | BlockNode | B15 | 0x5b31a0 | — |
| block_16 | BlockNode | B16 | 0x5b31b0 | — |
| block_17 | BlockNode | B17 | 0x5b31d0 | — |
| block_18 | BlockNode | B18 | 0x5b31f8 | — |
| block_19 | BlockNode | B19 | 0x5b31f8 | — |
| block_20 | BlockNode | B20 | 0x5b3368 | — |
| block_21 | BlockNode | B21 | 0x5b3394 | — |
| block_22 | BlockNode | B22 | 0x5b330c | — |
| block_23 | BlockNode | B23 | 0x5b334c | — |
| block_24 | BlockNode | B24 | 0x5b33a4 | — |
| block_25 | BlockNode | B25 | 0x5b334c | — |
| stmt_0 | StmtNode | branch | 0x5b309c | 0 |
| expr_1 | ExprNode | None (ram, 0x5b30c8, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | call | 0x5b30a0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b30a0 | 2 |
| expr_5 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b30a0 | 3 |
| expr_7 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b30a0 | 4 |
| expr_9 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b30a0 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b30a0 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b30a0 | 7 |
| expr_15 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b30a0 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b30a0 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b30a0 | 10 |
| expr_21 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b30a0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b30b4 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b30bc | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b30bc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b30c4 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (const, 0x3f266666, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5b30c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x5b3348, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b30c8 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b30c8 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b30c8 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b30c8 | 20 |
| expr_41 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b30c8 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b30c8 | 22 |
| expr_45 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b30c8 | 23 |
| expr_47 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b30c8 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b30c8 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b30c8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | load | 0x5b30d4 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b30d4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcbb208, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b30d8 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005d7, 1), (const, 0x7, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b30d8 | 30 |
| expr_61 | ExprNode | (unique, 0x100005d7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b30dc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5b30e0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5b3348, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b30e4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b30e8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5b30e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x5b334c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b30ec | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (ram, 0xcbb208, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5b30ec | 37 |
| expr_75 | ExprNode | None (ram, 0x5b334c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5b310c | 38 |
| expr_77 | ExprNode | (unique, 0x100005d8, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b310c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x100005d8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b3110 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbb8b0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b3114 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b3120 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008e, 4) (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b3124 | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5b3124 | 44 |
| expr_89 | ExprNode | None (ram, 0x5b3138, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b3124 | 45 |
| expr_91 | ExprNode | (unique, 0x100005cf, 4) (unique, 0x1000008e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b3128 | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5b3130 | 47 |
| expr_95 | ExprNode | None (ram, 0x5b3138, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b3130 | 48 |
| expr_97 | ExprNode | (unique, 0x100005d3, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b3134 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b3138 | 50 |
| expr_101 | ExprNode | (register, 0x5100, 4) (unique, 0x100005cf, 4), (unique, 0x100005d3, 4), (regi... | — | — |
| stmt_102 | StmtNode | assignment | 0x5b3140 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x3f800000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b3144 | 52 |
| expr_105 | ExprNode | (unique, 0x56300, 1) (ram, 0xcbb8b4, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b3148 | 53 |
| expr_107 | ExprNode | (unique, 0x100005dc, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b3148 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005dc, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x5b314c | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b314c | 56 |
| expr_113 | ExprNode | (unique, 0x3c500, 1) (unique, 0x24300, 1), (unique, 0x3c500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b314c | 57 |
| expr_115 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b3160 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ee, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x5b3160 | 59 |
| expr_119 | ExprNode | None (ram, 0x5b3190, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b3160 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ee, 1) (ram, 0xcbb8c8, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | call | 0x5b316c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000104, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b316c | 62 |
| expr_125 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0xfa, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b316c | 63 |
| expr_127 | ExprNode | (ram, 0xcbb8b4, 1) (unique, 0x3c500, 1), (const, 0xfa, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b316c | 64 |
| expr_129 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0xfa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b316c | 65 |
| expr_131 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0xfa, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b316c | 66 |
| expr_133 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0xfa, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b316c | 67 |
| expr_135 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0xfa, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b316c | 68 |
| expr_137 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0xfa, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b316c | 69 |
| expr_139 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0xfa, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b316c | 70 |
| expr_141 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xfa, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b316c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b316c | 72 |
| expr_145 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xcbb8c8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b3170 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5b3170 | 74 |
| expr_149 | ExprNode | None (ram, 0x5b3190, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b3184 | 75 |
| expr_151 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8bc, 4), (ram, 0xcbb8b8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b3184 | 76 |
| expr_153 | ExprNode | (ram, 0xcbb8b8, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b3184 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb8bc, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b3188 | 78 |
| expr_157 | ExprNode | (ram, 0xcbb8c0, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | call | 0x5b318c | 79 |
| expr_159 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b318c | 80 |
| expr_161 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x114, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b318c | 81 |
| expr_163 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (const, 0x114, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b318c | 82 |
| expr_165 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0x114, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b318c | 83 |
| expr_167 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0x114, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b318c | 84 |
| expr_169 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0x114, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b318c | 85 |
| expr_171 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0x114, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b318c | 86 |
| expr_173 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0x114, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b318c | 87 |
| expr_175 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0x114, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b318c | 88 |
| expr_177 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x114, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b318c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b318c | 90 |
| expr_181 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xcbb8c8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b3190 | 91 |
| expr_183 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b3190 | 92 |
| expr_185 | ExprNode | (ram, 0xcbb8b4, 1) (unique, 0x3c500, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b3190 | 93 |
| expr_187 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b3190 | 94 |
| expr_189 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b3190 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b3190 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b3190 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b3190 | 98 |
| expr_197 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b3190 | 99 |
| expr_199 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b3190 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b319c | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ef, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x5b319c | 102 |
| expr_205 | ExprNode | None (ram, 0x5b31d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b319c | 103 |
| expr_207 | ExprNode | (unique, 0x100000ef, 1) (ram, 0xcbb8e0, 1), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | call | 0x5b31a8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000114, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b31a8 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x12d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b31a8 | 106 |
| expr_213 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (const, 0x12d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b31a8 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0x12d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b31a8 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0x12d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b31a8 | 109 |
| expr_219 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0x12d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b31a8 | 110 |
| expr_221 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0x12d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b31a8 | 111 |
| expr_223 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0x12d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b31a8 | 112 |
| expr_225 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0x12d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b31a8 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x12d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b31a8 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b31a8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xcbb8e0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b31ac | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x5b31ac | 117 |
| expr_235 | ExprNode | None (ram, 0x5b31d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b31c4 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d4, 4), (ram, 0xcbb8d0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b31c4 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb8d0, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b31c4 | 120 |
| expr_241 | ExprNode | (ram, 0xcbb8d4, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b31c8 | 121 |
| expr_243 | ExprNode | (ram, 0xcbb8d8, 4) (const, 0xbf000000, 4) | — | — |
| stmt_244 | StmtNode | call | 0x5b31cc | 122 |
| expr_245 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b31cc | 123 |
| expr_247 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x147, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b31cc | 124 |
| expr_249 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (const, 0x147, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b31cc | 125 |
| expr_251 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0x147, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b31cc | 126 |
| expr_253 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0x147, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b31cc | 127 |
| expr_255 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0x147, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b31cc | 128 |
| expr_257 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0x147, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b31cc | 129 |
| expr_259 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0x147, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b31cc | 130 |
| expr_261 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0x147, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b31cc | 131 |
| expr_263 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x147, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b31cc | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x147, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b31cc | 133 |
| expr_267 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xcbb8e0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x5b31d0 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b31d0 | 135 |
| expr_271 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b31d0 | 136 |
| expr_273 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b31d0 | 137 |
| expr_275 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b31d0 | 138 |
| expr_277 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b31d0 | 139 |
| expr_279 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b31d0 | 140 |
| expr_281 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b31d0 | 141 |
| expr_283 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b31d0 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b31d0 | 143 |
| expr_287 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b31d0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b31d0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b31d0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b31d0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033c, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b31d4 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b31e0 | 149 |
| expr_299 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b31e0 | 150 |
| expr_301 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004d7, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b31e0 | 151 |
| expr_303 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b31e0 | 152 |
| expr_305 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004e7, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b31e0 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_308 | StmtNode | load | 0x5b31e0 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004df, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5b31e0 | 155 |
| expr_311 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004ef, 8) | — | — |
| stmt_312 | StmtNode | load | 0x5b31e8 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b31e8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000014c, 8) (ram, 0xcbb208, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b31e8 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b31ec | 159 |
| expr_319 | ExprNode | (unique, 0x1000015c, 8) (ram, 0xcbb208, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b31ec | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b31f0 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b31f4 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x5b31f8 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b31f8 | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005bf, 8), (unique, 0x100005c7, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b31f8 | 165 |
| expr_331 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b31f8 | 166 |
| expr_333 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x100005dd, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b31f8 | 167 |
| expr_335 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b31fc | 168 |
| expr_337 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b31fc | 169 |
| expr_339 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b31fc | 170 |
| expr_341 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004ff, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b31fc | 171 |
| expr_343 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b31fc | 172 |
| expr_345 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000050f, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b31fc | 173 |
| expr_347 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000517, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x5b31fc | 174 |
| expr_349 | ExprNode | (unique, 0x10000527, 4) (const, 0x1b1, 4), (unique, 0x10000507, 8) | — | — |
| stmt_350 | StmtNode | load | 0x5b31fc | 175 |
| expr_351 | ExprNode | (unique, 0x1000052b, 4) (const, 0x1b1, 4), (unique, 0x1000051f, 8) | — | — |
| stmt_352 | StmtNode | store | 0x5b3200 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000537, 8), (unique, 0x10000527, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b3200 | 177 |
| expr_355 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x17b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b3200 | 178 |
| expr_357 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (const, 0x17b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b3200 | 179 |
| expr_359 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0x17b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b3200 | 180 |
| expr_361 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0x17b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b3200 | 181 |
| expr_363 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0x17b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b3200 | 182 |
| expr_365 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0x17b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b3200 | 183 |
| expr_367 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0x17b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b3200 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0x17b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b3200 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x17b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b3200 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b3200 | 187 |
| expr_375 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b3200 | 188 |
| expr_377 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b3200 | 189 |
| expr_379 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b3200 | 190 |
| expr_381 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000053f, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | store | 0x5b3200 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000547, 8), (unique, 0x1000052b, 4) | — | — |
| stmt_384 | StmtNode | load | 0x5b3204 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b3204 | 193 |
| expr_387 | ExprNode | (unique, 0x10000184, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b3204 | 194 |
| expr_389 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b3204 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000364, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | store | 0x5b320c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b320c | 197 |
| expr_395 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x181, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b320c | 198 |
| expr_397 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (const, 0x181, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b320c | 199 |
| expr_399 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0x181, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b320c | 200 |
| expr_401 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0x181, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b320c | 201 |
| expr_403 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0x181, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b320c | 202 |
| expr_405 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0x181, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b320c | 203 |
| expr_407 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0x181, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b320c | 204 |
| expr_409 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0x181, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b320c | 205 |
| expr_411 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x181, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b320c | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x181, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b320c | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_416 | StmtNode | store | 0x5b3210 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b3210 | 209 |
| expr_419 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x183, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b3210 | 210 |
| expr_421 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (const, 0x183, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b3210 | 211 |
| expr_423 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0x183, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b3210 | 212 |
| expr_425 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0x183, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b3210 | 213 |
| expr_427 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0x183, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b3210 | 214 |
| expr_429 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0x183, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b3210 | 215 |
| expr_431 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0x183, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b3210 | 216 |
| expr_433 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0x183, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b3210 | 217 |
| expr_435 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x183, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b3210 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x183, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b3210 | 219 |
| expr_439 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b3210 | 220 |
| expr_441 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b3210 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000374, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | load | 0x5b3214 | 222 |
| expr_445 | ExprNode | (unique, 0x100005e5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b3214 | 223 |
| expr_447 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5b3214 | 224 |
| expr_449 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b3214 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000384, 8), (const, 0x20, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b3214 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (unique, 0x100005e5, 8) | — | — |
| stmt_454 | StmtNode | call | 0x5b3218 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5b3218 | 228 |
| expr_457 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x187, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b3218 | 229 |
| expr_459 | ExprNode | (ram, 0xcbb8b4, 1) (ram, 0xcbb8b4, 1), (const, 0x187, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b3218 | 230 |
| expr_461 | ExprNode | (ram, 0xcbb8b8, 8) (ram, 0xcbb8b8, 8), (const, 0x187, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5b3218 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb8c0, 4) (ram, 0xcbb8c0, 4), (const, 0x187, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5b3218 | 232 |
| expr_465 | ExprNode | (ram, 0xcbb8c8, 1) (ram, 0xcbb8c8, 1), (const, 0x187, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5b3218 | 233 |
| expr_467 | ExprNode | (ram, 0xcbb8d0, 8) (ram, 0xcbb8d0, 8), (const, 0x187, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5b3218 | 234 |
| expr_469 | ExprNode | (ram, 0xcbb8d8, 4) (ram, 0xcbb8d8, 4), (const, 0x187, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5b3218 | 235 |
| expr_471 | ExprNode | (ram, 0xcbb8e0, 1) (ram, 0xcbb8e0, 1), (const, 0x187, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5b3218 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b309c | if ((register, 0x4010, 1)) goto (ram, 0x5b30c8, 1) |  | (ram, 0x5b30c8, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x5b30a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 2 | 0x5b30a0 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x2b, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x5b30a0 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x2b, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x2b, 4) | inferred |
| 4 | 0x5b30a0 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x2b, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x2b, 4) | inferred |
| 5 | 0x5b30a0 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x2b, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x5b30a0 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x2b, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x5b30a0 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x2b, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x5b30a0 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x2b, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x5b30a0 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x2b, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x2b, 4) | inferred |
| 10 | 0x5b30a0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x2b, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x5b30a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x5b30b4 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 13 | 0x5b30bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 14 | 0x5b30bc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5b30c4 | (unique, 0x2800, 1) = float_less((const, 0x3f266666, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f266666, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x5b30c4 | if ((unique, 0x2800, 1)) goto (ram, 0x5b3348, 1) |  | (ram, 0x5b3348, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x5b30c8 | (ram, 0xcbb8b0, 4) = phi((ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4) | inferred |
| 18 | 0x5b30c8 | (ram, 0xcbb8b4, 1) = phi((ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1) | inferred |
| 19 | 0x5b30c8 | (ram, 0xcbb8b8, 8) = phi((ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8) | inferred |
| 20 | 0x5b30c8 | (ram, 0xcbb8c0, 4) = phi((ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4) | inferred |
| 21 | 0x5b30c8 | (ram, 0xcbb8c8, 1) = phi((ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1) | inferred |
| 22 | 0x5b30c8 | (ram, 0xcbb8d0, 8) = phi((ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8) | inferred |
| 23 | 0x5b30c8 | (ram, 0xcbb8d8, 4) = phi((ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4) | inferred |
| 24 | 0x5b30c8 | (ram, 0xcbb8e0, 1) = phi((ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1) | inferred |
| 25 | 0x5b30c8 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 26 | 0x5b30c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x5b30d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x5b30d4 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0xcbb208, 8), (const, 0x5a, 8) | inferred |
| 29 | 0x5b30d8 | (unique, 0x24300, 1) = int_and((unique, 0x100005d7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005d7, 1), (const, 0x7, 1) | inferred |
| 30 | 0x5b30d8 | (unique, 0x100005d7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005d7, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x5b30dc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 32 | 0x5b30e0 | if ((register, 0x108, 1)) goto (ram, 0x5b3348, 1) |  | (ram, 0x5b3348, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5b30e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x5b30e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b30e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5b334c, 1) |  | (ram, 0x5b334c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x5b30ec | (unique, 0x31600, 1) = int_notequal((ram, 0xcbb208, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcbb208, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b30ec | if ((unique, 0x31600, 1)) goto (ram, 0x5b334c, 1) |  | (ram, 0x5b334c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5b310c | (unique, 0x100005d8, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x100005d8, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x5b310c | (register, 0x5000, 4) = cast((unique, 0x100005d8, 4)) | (register, 0x5000, 4) | (unique, 0x100005d8, 4) | inferred |
| 40 | 0x5b3110 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbb8b0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbb8b0, 4) | inferred |
| 41 | 0x5b3114 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 42 | 0x5b3120 | (unique, 0x1000008e, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x1000008e, 4) | (const, 0x3f800000, 4) | inferred |
| 43 | 0x5b3124 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 44 | 0x5b3124 | if ((unique, 0x2800, 1)) goto (ram, 0x5b3138, 1) |  | (ram, 0x5b3138, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x5b3124 | (unique, 0x100005cf, 4) = copy((unique, 0x1000008e, 4)) | (unique, 0x100005cf, 4) | (unique, 0x1000008e, 4) | inferred |
| 46 | 0x5b3128 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 47 | 0x5b3130 | if ((register, 0x100, 1)) goto (ram, 0x5b3138, 1) |  | (ram, 0x5b3138, 1), (register, 0x100, 1) | inferred |
| 48 | 0x5b3130 | (unique, 0x100005d3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005d3, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x5b3134 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x5b3138 | (register, 0x5100, 4) = phi((unique, 0x100005cf, 4), (unique, 0x100005d3, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100005cf, 4), (unique, 0x100005d3, 4), (register, 0x5100... | inferred |
| 51 | 0x5b3140 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 52 | 0x5b3144 | (unique, 0x56300, 1) = int_negate((ram, 0xcbb8b4, 1)) | (unique, 0x56300, 1) | (ram, 0xcbb8b4, 1) | inferred |
| 53 | 0x5b3148 | (unique, 0x100005dc, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x100005dc, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 54 | 0x5b3148 | (unique, 0x24300, 1) = cast((unique, 0x100005dc, 1)) | (unique, 0x24300, 1) | (unique, 0x100005dc, 1) | inferred |
| 55 | 0x5b314c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 56 | 0x5b314c | (unique, 0x3c500, 1) = phi((unique, 0x24300, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x24300, 1), (unique, 0x3c500, 1) | inferred |
| 57 | 0x5b314c | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x5b3160 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ee, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ee, 1), (const, 0x0, 1) | inferred |
| 59 | 0x5b3160 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b3190, 1) |  | (ram, 0x5b3190, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x5b3160 | (unique, 0x100000ee, 1) = int_and((ram, 0xcbb8c8, 1), (const, 0x1, 1)) | (unique, 0x100000ee, 1) | (ram, 0xcbb8c8, 1), (const, 0x1, 1) | inferred |
| 61 | 0x5b316c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000104, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000104, 8) | inferred |
| 62 | 0x5b316c | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0xfa, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0xfa, 4) | inferred |
| 63 | 0x5b316c | (ram, 0xcbb8b4, 1) = indirect((unique, 0x3c500, 1), (const, 0xfa, 4)) | (ram, 0xcbb8b4, 1) | (unique, 0x3c500, 1), (const, 0xfa, 4) | inferred |
| 64 | 0x5b316c | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0xfa, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0xfa, 4) | inferred |
| 65 | 0x5b316c | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0xfa, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0xfa, 4) | inferred |
| 66 | 0x5b316c | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0xfa, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0xfa, 4) | inferred |
| 67 | 0x5b316c | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0xfa, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0xfa, 4) | inferred |
| 68 | 0x5b316c | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0xfa, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0xfa, 4) | inferred |
| 69 | 0x5b316c | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0xfa, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0xfa, 4) | inferred |
| 70 | 0x5b316c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xfa, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xfa, 4) | inferred |
| 71 | 0x5b316c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 72 | 0x5b316c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb8c8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xcbb8c8, 8) | inferred |
| 73 | 0x5b3170 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x5b3170 | if ((unique, 0x31500, 1)) goto (ram, 0x5b3190, 1) |  | (ram, 0x5b3190, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x5b3184 | (ram, 0xcbb8b8, 8) = piece((ram, 0xcbb8bc, 4), (ram, 0xcbb8b8, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8bc, 4), (ram, 0xcbb8b8, 4) | inferred |
| 76 | 0x5b3184 | (ram, 0xcbb8b8, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb8b8, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x5b3184 | (ram, 0xcbb8bc, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb8bc, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x5b3188 | (ram, 0xcbb8c0, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb8c0, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x5b318c | (ram, 0x32b5b0, 8)((unique, 0x1000010c, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000010c, 8) | inferred |
| 80 | 0x5b318c | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x114, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x114, 4) | inferred |
| 81 | 0x5b318c | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x114, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x114, 4) | inferred |
| 82 | 0x5b318c | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x114, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x114, 4) | inferred |
| 83 | 0x5b318c | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x114, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x114, 4) | inferred |
| 84 | 0x5b318c | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x114, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x114, 4) | inferred |
| 85 | 0x5b318c | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x114, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x114, 4) | inferred |
| 86 | 0x5b318c | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x114, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x114, 4) | inferred |
| 87 | 0x5b318c | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x114, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x114, 4) | inferred |
| 88 | 0x5b318c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x114, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x114, 4) | inferred |
| 89 | 0x5b318c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 90 | 0x5b318c | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb8c8, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xcbb8c8, 8) | inferred |
| 91 | 0x5b3190 | (ram, 0xcbb8b0, 4) = phi((ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4) | inferred |
| 92 | 0x5b3190 | (ram, 0xcbb8b4, 1) = phi((unique, 0x3c500, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1)) | (ram, 0xcbb8b4, 1) | (unique, 0x3c500, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1) | inferred |
| 93 | 0x5b3190 | (ram, 0xcbb8b8, 8) = phi((ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8) | inferred |
| 94 | 0x5b3190 | (ram, 0xcbb8c0, 4) = phi((ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4) | inferred |
| 95 | 0x5b3190 | (ram, 0xcbb8c8, 1) = phi((ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1) | inferred |
| 96 | 0x5b3190 | (ram, 0xcbb8d0, 8) = phi((ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8) | inferred |
| 97 | 0x5b3190 | (ram, 0xcbb8d8, 4) = phi((ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4) | inferred |
| 98 | 0x5b3190 | (ram, 0xcbb8e0, 1) = phi((ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1) | inferred |
| 99 | 0x5b3190 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 100 | 0x5b3190 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x5b319c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ef, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ef, 1), (const, 0x0, 1) | inferred |
| 102 | 0x5b319c | if ((unique, 0x30c00, 1)) goto (ram, 0x5b31d0, 1) |  | (ram, 0x5b31d0, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x5b319c | (unique, 0x100000ef, 1) = int_and((ram, 0xcbb8e0, 1), (const, 0x1, 1)) | (unique, 0x100000ef, 1) | (ram, 0xcbb8e0, 1), (const, 0x1, 1) | inferred |
| 104 | 0x5b31a8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000114, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000114, 8) | inferred |
| 105 | 0x5b31a8 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x12d, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x12d, 4) | inferred |
| 106 | 0x5b31a8 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x12d, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x12d, 4) | inferred |
| 107 | 0x5b31a8 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x12d, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x12d, 4) | inferred |
| 108 | 0x5b31a8 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x12d, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x12d, 4) | inferred |
| 109 | 0x5b31a8 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x12d, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x12d, 4) | inferred |
| 110 | 0x5b31a8 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x12d, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x12d, 4) | inferred |
| 111 | 0x5b31a8 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x12d, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x12d, 4) | inferred |
| 112 | 0x5b31a8 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x12d, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x12d, 4) | inferred |
| 113 | 0x5b31a8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x12d, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x12d, 4) | inferred |
| 114 | 0x5b31a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 115 | 0x5b31a8 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb8e0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xcbb8e0, 8) | inferred |
| 116 | 0x5b31ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x5b31ac | if ((unique, 0x31500, 1)) goto (ram, 0x5b31d0, 1) |  | (ram, 0x5b31d0, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x5b31c4 | (ram, 0xcbb8d0, 8) = piece((ram, 0xcbb8d4, 4), (ram, 0xcbb8d0, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d4, 4), (ram, 0xcbb8d0, 4) | inferred |
| 119 | 0x5b31c4 | (ram, 0xcbb8d0, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb8d0, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x5b31c4 | (ram, 0xcbb8d4, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb8d4, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x5b31c8 | (ram, 0xcbb8d8, 4) = copy((const, 0xbf000000, 4)) | (ram, 0xcbb8d8, 4) | (const, 0xbf000000, 4) | inferred |
| 122 | 0x5b31cc | (ram, 0x32b5b0, 8)((unique, 0x1000011c, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000011c, 8) | inferred |
| 123 | 0x5b31cc | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x147, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x147, 4) | inferred |
| 124 | 0x5b31cc | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x147, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x147, 4) | inferred |
| 125 | 0x5b31cc | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x147, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x147, 4) | inferred |
| 126 | 0x5b31cc | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x147, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x147, 4) | inferred |
| 127 | 0x5b31cc | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x147, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x147, 4) | inferred |
| 128 | 0x5b31cc | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x147, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x147, 4) | inferred |
| 129 | 0x5b31cc | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x147, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x147, 4) | inferred |
| 130 | 0x5b31cc | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x147, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x147, 4) | inferred |
| 131 | 0x5b31cc | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x147, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x147, 4) | inferred |
| 132 | 0x5b31cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 133 | 0x5b31cc | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb8e0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xcbb8e0, 8) | inferred |
| 134 | 0x5b31d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x5b31d0 | (ram, 0xcbb8b0, 4) = phi((ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4) | inferred |
| 136 | 0x5b31d0 | (ram, 0xcbb8b4, 1) = phi((ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1), (ram, 0xcbb8b4, 1) | inferred |
| 137 | 0x5b31d0 | (ram, 0xcbb8b8, 8) = phi((ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8), (ram, 0xcbb8b8, 8) | inferred |
| 138 | 0x5b31d0 | (ram, 0xcbb8c0, 4) = phi((ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4), (ram, 0xcbb8c0, 4) | inferred |
| 139 | 0x5b31d0 | (ram, 0xcbb8c8, 1) = phi((ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1), (ram, 0xcbb8c8, 1) | inferred |
| 140 | 0x5b31d0 | (ram, 0xcbb8d0, 8) = phi((ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8), (ram, 0xcbb8d0, 8) | inferred |
| 141 | 0x5b31d0 | (ram, 0xcbb8d8, 4) = phi((ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4), (ram, 0xcbb8d8, 4) | inferred |
| 142 | 0x5b31d0 | (ram, 0xcbb8e0, 1) = phi((ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1), (ram, 0xcbb8e0, 1) | inferred |
| 143 | 0x5b31d0 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 144 | 0x5b31d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 145 | 0x5b31d0 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 146 | 0x5b31d0 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5b31d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033c, 8), (const, 0x8, 8) | inferred |
| 148 | 0x5b31d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 149 | 0x5b31e0 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5b31e0 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5b31e0 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5b31e0 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x4, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (const, 0x4, 8) | inferred |
| 153 | 0x5b31e0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 154 | 0x5b31e0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004df, 8) | exact |
| 155 | 0x5b31e0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004ef, 8) | exact |
| 156 | 0x5b31e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x5b31e8 | (unique, 0x1000014c, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (ram, 0xcbb208, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5b31e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8), (const, 0x18, 8) | inferred |
| 159 | 0x5b31ec | (unique, 0x1000015c, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (ram, 0xcbb208, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5b31ec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 161 | 0x5b31f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 162 | 0x5b31f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5b31f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x5b31f8 | (unique, 0x3b500, 8) = phi((unique, 0x100005bf, 8), (unique, 0x100005c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005bf, 8), (unique, 0x100005c7, 8) | inferred |
| 165 | 0x5b31f8 | (unique, 0x100005bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005bf, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x5b31f8 | (unique, 0x100005c7, 8) = copy((unique, 0x100005dd, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100005dd, 8) | inferred |
| 167 | 0x5b31f8 | (unique, 0x100005dd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005dd, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x5b31fc | (unique, 0x100004f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5b31fc | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5b31fc | (unique, 0x10000507, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5b31fc | (unique, 0x1000050f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5b31fc | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5b31fc | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x4, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000517, 8), (const, 0x4, 8) | inferred |
| 174 | 0x5b31fc | (unique, 0x10000527, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000527, 4) | (const, 0x1b1, 4), (unique, 0x10000507, 8) | exact |
| 175 | 0x5b31fc | (unique, 0x1000052b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000052b, 4) | (const, 0x1b1, 4), (unique, 0x1000051f, 8) | exact |
| 176 | 0x5b3200 | *((unique, 0x10000537, 8)) = (unique, 0x10000527, 4) |  | (const, 0x1b1, 4), (unique, 0x10000537, 8), (unique, 0x10000527, 4) | exact |
| 177 | 0x5b3200 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x17b, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x17b, 4) | inferred |
| 178 | 0x5b3200 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x17b, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x17b, 4) | inferred |
| 179 | 0x5b3200 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x17b, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x17b, 4) | inferred |
| 180 | 0x5b3200 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x17b, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x17b, 4) | inferred |
| 181 | 0x5b3200 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x17b, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x17b, 4) | inferred |
| 182 | 0x5b3200 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x17b, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x17b, 4) | inferred |
| 183 | 0x5b3200 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x17b, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x17b, 4) | inferred |
| 184 | 0x5b3200 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x17b, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x17b, 4) | inferred |
| 185 | 0x5b3200 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x17b, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x17b, 4) | inferred |
| 186 | 0x5b3200 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 187 | 0x5b3200 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5b3200 | (unique, 0x10000537, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5b3200 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5b3200 | (unique, 0x10000547, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x4, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8), (const, 0x4, 8) | inferred |
| 191 | 0x5b3200 | *((unique, 0x10000547, 8)) = (unique, 0x1000052b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000547, 8), (unique, 0x1000052b, 4) | exact |
| 192 | 0x5b3204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x5b3204 | (unique, 0x10000184, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5b3204 | (unique, 0x10000364, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5b3204 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000364, 8), (const, 0x8, 8) | inferred |
| 196 | 0x5b320c | *((unique, 0xc000, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4) | exact |
| 197 | 0x5b320c | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x181, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x181, 4) | inferred |
| 198 | 0x5b320c | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x181, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x181, 4) | inferred |
| 199 | 0x5b320c | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x181, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x181, 4) | inferred |
| 200 | 0x5b320c | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x181, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x181, 4) | inferred |
| 201 | 0x5b320c | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x181, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x181, 4) | inferred |
| 202 | 0x5b320c | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x181, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x181, 4) | inferred |
| 203 | 0x5b320c | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x181, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x181, 4) | inferred |
| 204 | 0x5b320c | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x181, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x181, 4) | inferred |
| 205 | 0x5b320c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x181, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x181, 4) | inferred |
| 206 | 0x5b320c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 207 | 0x5b320c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 208 | 0x5b3210 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 209 | 0x5b3210 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x183, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x183, 4) | inferred |
| 210 | 0x5b3210 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x183, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x183, 4) | inferred |
| 211 | 0x5b3210 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x183, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x183, 4) | inferred |
| 212 | 0x5b3210 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x183, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x183, 4) | inferred |
| 213 | 0x5b3210 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x183, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x183, 4) | inferred |
| 214 | 0x5b3210 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x183, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x183, 4) | inferred |
| 215 | 0x5b3210 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x183, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x183, 4) | inferred |
| 216 | 0x5b3210 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x183, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x183, 4) | inferred |
| 217 | 0x5b3210 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x183, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x183, 4) | inferred |
| 218 | 0x5b3210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 219 | 0x5b3210 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 220 | 0x5b3210 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5b3210 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000374, 8), (const, 0x8, 8) | inferred |
| 222 | 0x5b3214 | (unique, 0x100005e5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005e5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x5b3214 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5b3214 | (unique, 0x10000384, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5b3214 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000384, 8), (const, 0x20, 8) | inferred |
| 226 | 0x5b3214 | (register, 0x4000, 8) = cast((unique, 0x100005e5, 8)) | (register, 0x4000, 8) | (unique, 0x100005e5, 8) | inferred |
| 227 | 0x5b3218 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x5b3218 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x187, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x187, 4) | inferred |
| 229 | 0x5b3218 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x187, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x187, 4) | inferred |
| 230 | 0x5b3218 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x187, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x187, 4) | inferred |
| 231 | 0x5b3218 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x187, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x187, 4) | inferred |
| 232 | 0x5b3218 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x187, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x187, 4) | inferred |
| 233 | 0x5b3218 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x187, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x187, 4) | inferred |
| 234 | 0x5b3218 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x187, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x187, 4) | inferred |
| 235 | 0x5b3218 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x187, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x187, 4) | inferred |
| 236 | 0x5b3218 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0x187, 4) | inferred |
| 237 | 0x5b3218 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x187, 4) | inferred |
| 238 | 0x5b3218 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x187, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x187, 4) | inferred |
| 239 | 0x5b3218 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x187, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x187, 4) | inferred |
| 240 | 0x5b3220 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x5b3220 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x18a, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x18a, 4) | inferred |
| 242 | 0x5b3220 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x18a, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x18a, 4) | inferred |
| 243 | 0x5b3220 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x18a, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x18a, 4) | inferred |
| 244 | 0x5b3220 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x18a, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x18a, 4) | inferred |
| 245 | 0x5b3220 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x18a, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x18a, 4) | inferred |
| 246 | 0x5b3220 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x18a, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x18a, 4) | inferred |
| 247 | 0x5b3220 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x18a, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x18a, 4) | inferred |
| 248 | 0x5b3220 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x18a, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x18a, 4) | inferred |
| 249 | 0x5b3220 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18a, 4) | inferred |
| 250 | 0x5b3220 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18a, 4) | inferred |
| 251 | 0x5b3220 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x18a, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x18a, 4) | inferred |
| 252 | 0x5b3220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 253 | 0x5b3230 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 254 | 0x5b3230 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x18f, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x18f, 4) | inferred |
| 255 | 0x5b3230 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x18f, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x18f, 4) | inferred |
| 256 | 0x5b3230 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x18f, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x18f, 4) | inferred |
| 257 | 0x5b3230 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x18f, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x18f, 4) | inferred |
| 258 | 0x5b3230 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x18f, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x18f, 4) | inferred |
| 259 | 0x5b3230 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x18f, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x18f, 4) | inferred |
| 260 | 0x5b3230 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x18f, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x18f, 4) | inferred |
| 261 | 0x5b3230 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x18f, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x18f, 4) | inferred |
| 262 | 0x5b3230 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18f, 4) | inferred |
| 263 | 0x5b3230 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | inferred |
| 264 | 0x5b3230 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x18f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x18f, 4) | inferred |
| 265 | 0x5b3230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 266 | 0x5b3234 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 267 | 0x5b3234 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 268 | 0x5b323c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x5b323c | (unique, 0x100001dc, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 270 | 0x5b323c | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x30, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x30, 8) | inferred |
| 271 | 0x5b323c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 272 | 0x5b3244 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 273 | 0x5b3250 | (unique, 0x100001fc, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 274 | 0x5b3250 | (unique, 0x1000054f, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x30, 8)) | (unique, 0x1000054f, 8) | (unique, 0x100001fc, 8), (const, 0x30, 8) | inferred |
| 275 | 0x5b3250 | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5b3250 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x30, 8)) | (unique, 0x1000055f, 8) | (unique, 0x100001fc, 8), (const, 0x30, 8) | inferred |
| 277 | 0x5b3250 | (unique, 0x10000567, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x4, 8)) | (unique, 0x10000567, 8) | (unique, 0x1000055f, 8), (const, 0x4, 8) | inferred |
| 278 | 0x5b3250 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 279 | 0x5b3250 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000557, 8) | exact |
| 280 | 0x5b3250 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000567, 8) | exact |
| 281 | 0x5b326c | (ram, 0xcbb8d0, 4) = subpiece((ram, 0xcbb8d0, 8), (const, 0x0, 8)) | (ram, 0xcbb8d0, 4) | (ram, 0xcbb8d0, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5b3270 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0xbd75c28f, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0xbd75c28f, 4) | inferred |
| 283 | 0x5b3274 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0xbf000000, 4) | inferred |
| 284 | 0x5b3274 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 285 | 0x5b327c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000039c, 8) | exact |
| 286 | 0x5b327c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 287 | 0x5b327c | (unique, 0x10000214, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5b327c | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5b3280 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x5b3280 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 291 | 0x5b3280 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5b3280 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a4, 8), (const, 0x4, 8) | inferred |
| 293 | 0x5b3284 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x5b3284 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 295 | 0x5b3284 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5b3284 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b4, 8), (const, 0x8, 8) | inferred |
| 297 | 0x5b3288 | (register, 0x5020, 4) = float_add((ram, 0xcbb8d0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcbb8d0, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x5b328c | *((unique, 0x100003c4, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c4, 8), (register, 0x5020, 4) | exact |
| 299 | 0x5b328c | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x1f1, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x1f1, 4) | inferred |
| 300 | 0x5b328c | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x1f1, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x1f1, 4) | inferred |
| 301 | 0x5b328c | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x1f1, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x1f1, 4) | inferred |
| 302 | 0x5b328c | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x1f1, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x1f1, 4) | inferred |
| 303 | 0x5b328c | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x1f1, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x1f1, 4) | inferred |
| 304 | 0x5b328c | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x1f1, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x1f1, 4) | inferred |
| 305 | 0x5b328c | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x1f1, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x1f1, 4) | inferred |
| 306 | 0x5b328c | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x1f1, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x1f1, 4) | inferred |
| 307 | 0x5b328c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1f1, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1f1, 4) | inferred |
| 308 | 0x5b328c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 309 | 0x5b328c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 310 | 0x5b328c | (unique, 0x10000244, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5b328c | (unique, 0x100003c4, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 312 | 0x5b3290 | (ram, 0xcbb8d4, 4) = subpiece((ram, 0xcbb8d0, 8), (const, 0x4, 8)) | (ram, 0xcbb8d4, 4) | (ram, 0xcbb8d0, 8), (const, 0x4, 8) | inferred |
| 313 | 0x5b3294 | (register, 0x5040, 4) = float_add((ram, 0xcbb8d4, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0xcbb8d4, 4), (register, 0x5040, 4) | inferred |
| 314 | 0x5b3298 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 315 | 0x5b3298 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x1fe, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x1fe, 4) | inferred |
| 316 | 0x5b3298 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x1fe, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x1fe, 4) | inferred |
| 317 | 0x5b3298 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x1fe, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x1fe, 4) | inferred |
| 318 | 0x5b3298 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x1fe, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x1fe, 4) | inferred |
| 319 | 0x5b3298 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x1fe, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x1fe, 4) | inferred |
| 320 | 0x5b3298 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x1fe, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x1fe, 4) | inferred |
| 321 | 0x5b3298 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x1fe, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x1fe, 4) | inferred |
| 322 | 0x5b3298 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x1fe, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x1fe, 4) | inferred |
| 323 | 0x5b3298 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1fe, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1fe, 4) | inferred |
| 324 | 0x5b3298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 325 | 0x5b3298 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 326 | 0x5b3298 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5b3298 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0x4, 8) | inferred |
| 328 | 0x5b32a0 | (register, 0x5040, 4) = float_sub((register, 0x4044, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x4044, 4), (register, 0x5040, 4) | inferred |
| 329 | 0x5b32a4 | (register, 0x5060, 4) = float_add((ram, 0xcbb8d8, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (ram, 0xcbb8d8, 4), (register, 0x5080, 4) | inferred |
| 330 | 0x5b32a8 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 331 | 0x5b32a8 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x210, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x210, 4) | inferred |
| 332 | 0x5b32a8 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x210, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x210, 4) | inferred |
| 333 | 0x5b32a8 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x210, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x210, 4) | inferred |
| 334 | 0x5b32a8 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x210, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x210, 4) | inferred |
| 335 | 0x5b32a8 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x210, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x210, 4) | inferred |
| 336 | 0x5b32a8 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x210, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x210, 4) | inferred |
| 337 | 0x5b32a8 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x210, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x210, 4) | inferred |
| 338 | 0x5b32a8 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x210, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x210, 4) | inferred |
| 339 | 0x5b32a8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x210, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x210, 4) | inferred |
| 340 | 0x5b32a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x210, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x210, 4) | inferred |
| 341 | 0x5b32a8 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 342 | 0x5b32a8 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5b32a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003dc, 8), (const, 0x8, 8) | inferred |
| 344 | 0x5b32b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 345 | 0x5b32b4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 346 | 0x5b32b4 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x21d, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x21d, 4) | inferred |
| 347 | 0x5b32b4 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x21d, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x21d, 4) | inferred |
| 348 | 0x5b32b4 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x21d, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x21d, 4) | inferred |
| 349 | 0x5b32b4 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x21d, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x21d, 4) | inferred |
| 350 | 0x5b32b4 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x21d, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x21d, 4) | inferred |
| 351 | 0x5b32b4 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x21d, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x21d, 4) | inferred |
| 352 | 0x5b32b4 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x21d, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x21d, 4) | inferred |
| 353 | 0x5b32b4 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x21d, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x21d, 4) | inferred |
| 354 | 0x5b32b4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x21d, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x21d, 4) | inferred |
| 355 | 0x5b32b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 356 | 0x5b32b4 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 357 | 0x5b32b4 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5b32b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ec, 8), (const, 0x4, 8) | inferred |
| 359 | 0x5b32b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 360 | 0x5b32b8 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x21f, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x21f, 4) | inferred |
| 361 | 0x5b32b8 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x21f, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x21f, 4) | inferred |
| 362 | 0x5b32b8 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x21f, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x21f, 4) | inferred |
| 363 | 0x5b32b8 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x21f, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x21f, 4) | inferred |
| 364 | 0x5b32b8 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x21f, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x21f, 4) | inferred |
| 365 | 0x5b32b8 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x21f, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x21f, 4) | inferred |
| 366 | 0x5b32b8 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x21f, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x21f, 4) | inferred |
| 367 | 0x5b32b8 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x21f, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x21f, 4) | inferred |
| 368 | 0x5b32b8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x21f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x21f, 4) | inferred |
| 369 | 0x5b32b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 370 | 0x5b32b8 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 371 | 0x5b32b8 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5b32b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fc, 8), (const, 0x8, 8) | inferred |
| 373 | 0x5b32bc | (register, 0x5020, 4) = float_sub((register, 0x4040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4), (register, 0x5020, 4) | inferred |
| 374 | 0x5b32c0 | *((unique, 0x1000040c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (register, 0x5020, 4) | exact |
| 375 | 0x5b32c0 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x226, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x226, 4) | inferred |
| 376 | 0x5b32c0 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x226, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x226, 4) | inferred |
| 377 | 0x5b32c0 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x226, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x226, 4) | inferred |
| 378 | 0x5b32c0 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x226, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x226, 4) | inferred |
| 379 | 0x5b32c0 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x226, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x226, 4) | inferred |
| 380 | 0x5b32c0 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x226, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x226, 4) | inferred |
| 381 | 0x5b32c0 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x226, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x226, 4) | inferred |
| 382 | 0x5b32c0 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x226, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x226, 4) | inferred |
| 383 | 0x5b32c0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x226, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x226, 4) | inferred |
| 384 | 0x5b32c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 385 | 0x5b32c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 386 | 0x5b32c0 | (unique, 0x10000294, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5b32c0 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5b32c4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 389 | 0x5b32c4 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x228, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x228, 4) | inferred |
| 390 | 0x5b32c4 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x228, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x228, 4) | inferred |
| 391 | 0x5b32c4 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x228, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x228, 4) | inferred |
| 392 | 0x5b32c4 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x228, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x228, 4) | inferred |
| 393 | 0x5b32c4 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x228, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x228, 4) | inferred |
| 394 | 0x5b32c4 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x228, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x228, 4) | inferred |
| 395 | 0x5b32c4 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x228, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x228, 4) | inferred |
| 396 | 0x5b32c4 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x228, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x228, 4) | inferred |
| 397 | 0x5b32c4 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x228, 4) | inferred |
| 398 | 0x5b32c4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x228, 4) | inferred |
| 399 | 0x5b32c4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x228, 4) | inferred |
| 400 | 0x5b32c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x228, 4) | inferred |
| 401 | 0x5b32c4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x228, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x228, 4) | inferred |
| 402 | 0x5b32c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x228, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x228, 4) | inferred |
| 403 | 0x5b32c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 404 | 0x5b32d4 | *((unique, 0x10000414, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 4) | exact |
| 405 | 0x5b32d4 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x235, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x235, 4) | inferred |
| 406 | 0x5b32d4 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x235, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x235, 4) | inferred |
| 407 | 0x5b32d4 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x235, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x235, 4) | inferred |
| 408 | 0x5b32d4 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x235, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x235, 4) | inferred |
| 409 | 0x5b32d4 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x235, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x235, 4) | inferred |
| 410 | 0x5b32d4 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x235, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x235, 4) | inferred |
| 411 | 0x5b32d4 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x235, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x235, 4) | inferred |
| 412 | 0x5b32d4 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x235, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x235, 4) | inferred |
| 413 | 0x5b32d4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x235, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x235, 4) | inferred |
| 414 | 0x5b32d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x235, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x235, 4) | inferred |
| 415 | 0x5b32d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 416 | 0x5b32d4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x5b32d4 | (unique, 0x10000414, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 418 | 0x5b32d8 | *((unique, 0x1000057f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057f, 8), (const, 0x0, 4) | exact |
| 419 | 0x5b32d8 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x237, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x237, 4) | inferred |
| 420 | 0x5b32d8 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x237, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x237, 4) | inferred |
| 421 | 0x5b32d8 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x237, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x237, 4) | inferred |
| 422 | 0x5b32d8 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x237, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x237, 4) | inferred |
| 423 | 0x5b32d8 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x237, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x237, 4) | inferred |
| 424 | 0x5b32d8 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x237, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x237, 4) | inferred |
| 425 | 0x5b32d8 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x237, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x237, 4) | inferred |
| 426 | 0x5b32d8 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x237, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x237, 4) | inferred |
| 427 | 0x5b32d8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x237, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x237, 4) | inferred |
| 428 | 0x5b32d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x237, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x237, 4) | inferred |
| 429 | 0x5b32d8 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000056f, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 430 | 0x5b32d8 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000056f, 8), (const, 0x0, 8) | inferred |
| 431 | 0x5b32d8 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x4, 8)) | (unique, 0x1000057f, 8) | (unique, 0x10000577, 8), (const, 0x4, 8) | inferred |
| 432 | 0x5b32d8 | (unique, 0x10000587, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000587, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 433 | 0x5b32d8 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 434 | 0x5b32d8 | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x8, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000058f, 8), (const, 0x8, 8) | inferred |
| 435 | 0x5b32d8 | *((unique, 0x10000597, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000597, 8), (const, 0x3f800000, 4) | exact |
| 436 | 0x5b32dc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 437 | 0x5b32dc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 438 | 0x5b32dc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 439 | 0x5b32dc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 440 | 0x5b32dc | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x239, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x239, 4) | inferred |
| 441 | 0x5b32dc | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x239, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x239, 4) | inferred |
| 442 | 0x5b32dc | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x239, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x239, 4) | inferred |
| 443 | 0x5b32dc | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x239, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x239, 4) | inferred |
| 444 | 0x5b32dc | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x239, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x239, 4) | inferred |
| 445 | 0x5b32dc | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x239, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x239, 4) | inferred |
| 446 | 0x5b32dc | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x239, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x239, 4) | inferred |
| 447 | 0x5b32dc | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x239, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x239, 4) | inferred |
| 448 | 0x5b32dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x239, 4) | inferred |
| 449 | 0x5b32dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x239, 4) | inferred |
| 450 | 0x5b32dc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x239, 4) | inferred |
| 451 | 0x5b32dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x239, 4) | inferred |
| 452 | 0x5b32dc | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x239, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x239, 4) | inferred |
| 453 | 0x5b32dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x239, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x239, 4) | inferred |
| 454 | 0x5b32e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 455 | 0x5b32ec | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 456 | 0x5b32ec | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x248, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x248, 4) | inferred |
| 457 | 0x5b32ec | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x248, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x248, 4) | inferred |
| 458 | 0x5b32ec | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x248, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x248, 4) | inferred |
| 459 | 0x5b32ec | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x248, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x248, 4) | inferred |
| 460 | 0x5b32ec | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x248, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x248, 4) | inferred |
| 461 | 0x5b32ec | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x248, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x248, 4) | inferred |
| 462 | 0x5b32ec | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x248, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x248, 4) | inferred |
| 463 | 0x5b32ec | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x248, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x248, 4) | inferred |
| 464 | 0x5b32ec | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x248, 4) | inferred |
| 465 | 0x5b32ec | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x248, 4) | inferred |
| 466 | 0x5b32ec | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x248, 4) | inferred |
| 467 | 0x5b32ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x248, 4) | inferred |
| 468 | 0x5b32ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x248, 4) | inferred |
| 469 | 0x5b32ec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x248, 4) | inferred |
| 470 | 0x5b32ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x248, 4) | inferred |
| 471 | 0x5b32ec | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x248, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x248, 4) | inferred |
| 472 | 0x5b32ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x248, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x248, 4) | inferred |
| 473 | 0x5b32f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 474 | 0x5b32f8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 475 | 0x5b32f8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 476 | 0x5b32f8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 477 | 0x5b32f8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 478 | 0x5b32f8 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x252, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x252, 4) | inferred |
| 479 | 0x5b32f8 | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x252, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x252, 4) | inferred |
| 480 | 0x5b32f8 | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x252, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x252, 4) | inferred |
| 481 | 0x5b32f8 | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x252, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x252, 4) | inferred |
| 482 | 0x5b32f8 | (ram, 0xcbb8c8, 1) = indirect((ram, 0xcbb8c8, 1), (const, 0x252, 4)) | (ram, 0xcbb8c8, 1) | (ram, 0xcbb8c8, 1), (const, 0x252, 4) | inferred |
| 483 | 0x5b32f8 | (ram, 0xcbb8d0, 8) = indirect((ram, 0xcbb8d0, 8), (const, 0x252, 4)) | (ram, 0xcbb8d0, 8) | (ram, 0xcbb8d0, 8), (const, 0x252, 4) | inferred |
| 484 | 0x5b32f8 | (ram, 0xcbb8d8, 4) = indirect((ram, 0xcbb8d8, 4), (const, 0x252, 4)) | (ram, 0xcbb8d8, 4) | (ram, 0xcbb8d8, 4), (const, 0x252, 4) | inferred |
| 485 | 0x5b32f8 | (ram, 0xcbb8e0, 1) = indirect((ram, 0xcbb8e0, 1), (const, 0x252, 4)) | (ram, 0xcbb8e0, 1) | (ram, 0xcbb8e0, 1), (const, 0x252, 4) | inferred |
| 486 | 0x5b32f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x252, 4) | inferred |
| 487 | 0x5b32f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x252, 4) | inferred |
| 488 | 0x5b32f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x252, 4) | inferred |
| 489 | 0x5b32f8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x252, 4) | inferred |
| 490 | 0x5b32f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x252, 4) | inferred |
| 491 | 0x5b32f8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x252, 4) | inferred |
| 492 | 0x5b32f8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x252, 4) | inferred |
| 493 | 0x5b32f8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x252, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x252, 4) | inferred |
| 494 | 0x5b32f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x252, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x252, 4) | inferred |
| 495 | 0x5b32fc | *((unique, 0x1000042c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042c, 8), (register, 0x5000, 4) | exact |
| 496 | 0x5b32fc | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x254, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x254, 4) | inferred |
| 497 | 0x5b32fc | (ram, 0xcbb8b4, 1) = indirect((ram, 0xcbb8b4, 1), (const, 0x254, 4)) | (ram, 0xcbb8b4, 1) | (ram, 0xcbb8b4, 1), (const, 0x254, 4) | inferred |
| 498 | 0x5b32fc | (ram, 0xcbb8b8, 8) = indirect((ram, 0xcbb8b8, 8), (const, 0x254, 4)) | (ram, 0xcbb8b8, 8) | (ram, 0xcbb8b8, 8), (const, 0x254, 4) | inferred |
| 499 | 0x5b32fc | (ram, 0xcbb8c0, 4) = indirect((ram, 0xcbb8c0, 4), (const, 0x254, 4)) | (ram, 0xcbb8c0, 4) | (ram, 0xcbb8c0, 4), (const, 0x254, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3074\n0x5b309c"]
    BB1["Block 1\n0x5b30a0\n0x5b30c4"]
    BB2["Block 2\n0x5b30c8\n0x5b30e0"]
    BB3["Block 3\n0x5b3348\n0x5b3348"]
    BB4["Block 4\n0x5b30e4\n0x5b30e8"]
    BB5["Block 5\n0x5b30ec\n0x5b30ec"]
    BB6["Block 6\n0x5b30f0\n0x5b3124"]
    BB7["Block 7\n0x5b3128\n0x5b3130"]
    BB8["Block 8\n0x5b3134\n0x5b3134"]
    BB9["Block 9\n0x5b3138\n0x5b314c"]
    BB10["Block 10\n0x5b314c\n0x5b314c"]
    BB11["Block 11\n0x5b314c\n0x5b3160"]
    BB12["Block 12\n0x5b3164\n0x5b3170"]
    BB13["Block 13\n0x5b3174\n0x5b318c"]
    BB14["Block 14\n0x5b3190\n0x5b319c"]
    BB15["Block 15\n0x5b31a0\n0x5b31ac"]
    BB16["Block 16\n0x5b31b0\n0x5b31cc"]
    BB17["Block 17\n0x5b31d0\n0x5b31f8"]
    BB18["Block 18\n0x5b31f8\n0x5b31f8"]
    BB19["Block 19\n0x5b31f8\n0x5b3308"]
    BB20["Block 20\n0x5b3368\n0x5b3390"]
    BB21["Block 21\n0x5b3394\n0x5b33a0"]
    BB22["Block 22\n0x5b330c\n0x5b3340"]
    BB23["Block 23\n0x5b334c\n0x5b3364"]
    BB24["Block 24\n0x5b33a4\n0x5b33b8"]
    BB25["Block 25\n0x5b334c\n0x5b3364"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB25
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3074 | 0x5b309c | 0 | 2 |
| 1 | 0x5b30a0 | 0x5b30c4 | 1 | 2 |
| 2 | 0x5b30c8 | 0x5b30e0 | 2 | 2 |
| 3 | 0x5b3348 | 0x5b3348 | 2 | 1 |
| 4 | 0x5b30e4 | 0x5b30e8 | 1 | 2 |
| 5 | 0x5b30ec | 0x5b30ec | 1 | 2 |
| 6 | 0x5b30f0 | 0x5b3124 | 1 | 2 |
| 7 | 0x5b3128 | 0x5b3130 | 1 | 2 |
| 8 | 0x5b3134 | 0x5b3134 | 1 | 1 |
| 9 | 0x5b3138 | 0x5b314c | 3 | 2 |
| 10 | 0x5b314c | 0x5b314c | 1 | 1 |
| 11 | 0x5b314c | 0x5b3160 | 2 | 2 |
| 12 | 0x5b3164 | 0x5b3170 | 1 | 2 |
| 13 | 0x5b3174 | 0x5b318c | 1 | 1 |
| 14 | 0x5b3190 | 0x5b319c | 3 | 2 |
| 15 | 0x5b31a0 | 0x5b31ac | 1 | 2 |
| 16 | 0x5b31b0 | 0x5b31cc | 1 | 1 |
| 17 | 0x5b31d0 | 0x5b31f8 | 3 | 2 |
| 18 | 0x5b31f8 | 0x5b31f8 | 1 | 1 |
| 19 | 0x5b31f8 | 0x5b3308 | 2 | 2 |
| 20 | 0x5b3368 | 0x5b3390 | 1 | 2 |
| 21 | 0x5b3394 | 0x5b33a0 | 1 | 1 |
| 22 | 0x5b330c | 0x5b3340 | 1 | 2 |
| 23 | 0x5b334c | 0x5b3364 | 1 | 0 |
| 24 | 0x5b33a4 | 0x5b33b8 | 3 | 1 |
| 25 | 0x5b334c | 0x5b3364 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3074\n0x5b309f"]
    BB1["Block 1\n0x5b30a0\n0x5b30c7"]
    BB2["Block 2\n0x5b30c8\n0x5b30e3"]
    BB3["Block 3\n0x5b30e4\n0x5b30eb"]
    BB4["Block 4\n0x5b30ec\n0x5b30ef"]
    BB5["Block 5\n0x5b30f0\n0x5b3127"]
    BB6["Block 6\n0x5b3128\n0x5b3133"]
    BB7["Block 7\n0x5b3134\n0x5b3137"]
    BB8["Block 8\n0x5b3138\n0x5b3163"]
    BB9["Block 9\n0x5b3164\n0x5b3173"]
    BB10["Block 10\n0x5b3174\n0x5b318f"]
    BB11["Block 11\n0x5b3190\n0x5b319f"]
    BB12["Block 12\n0x5b31a0\n0x5b31af"]
    BB13["Block 13\n0x5b31b0\n0x5b31cf"]
    BB14["Block 14\n0x5b31d0\n0x5b330b"]
    BB15["Block 15\n0x5b330c\n0x5b3343"]
    BB16["Block 16\n0x5b3344\n0x5b3347"]
    BB17["Block 17\n0x5b3348\n0x5b334b"]
    BB18["Block 18\n0x5b334c\n0x5b3367"]
    BB19["Block 19\n0x5b3368\n0x5b3393"]
    BB20["Block 20\n0x5b3394\n0x5b33a3"]
    BB21["Block 21\n0x5b33a4\n0x5b33bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b3074 | 0x5b309f | 11 |
| 1 | 0x5b30a0 | 0x5b30c7 | 10 |
| 2 | 0x5b30c8 | 0x5b30e3 | 7 |
| 3 | 0x5b30e4 | 0x5b30eb | 2 |
| 4 | 0x5b30ec | 0x5b30ef | 1 |
| 5 | 0x5b30f0 | 0x5b3127 | 14 |
| 6 | 0x5b3128 | 0x5b3133 | 3 |
| 7 | 0x5b3134 | 0x5b3137 | 1 |
| 8 | 0x5b3138 | 0x5b3163 | 11 |
| 9 | 0x5b3164 | 0x5b3173 | 4 |
| 10 | 0x5b3174 | 0x5b318f | 7 |
| 11 | 0x5b3190 | 0x5b319f | 4 |
| 12 | 0x5b31a0 | 0x5b31af | 4 |
| 13 | 0x5b31b0 | 0x5b31cf | 8 |
| 14 | 0x5b31d0 | 0x5b330b | 79 |
| 15 | 0x5b330c | 0x5b3343 | 14 |
| 16 | 0x5b3344 | 0x5b3347 | 1 |
| 17 | 0x5b3348 | 0x5b334b | 1 |
| 18 | 0x5b334c | 0x5b3367 | 7 |
| 19 | 0x5b3368 | 0x5b3393 | 11 |
| 20 | 0x5b3394 | 0x5b33a3 | 4 |
| 21 | 0x5b33a4 | 0x5b33bb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 19 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | pHandyCopPointer | CPed * |
| parameter | bIsFirstTime | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0x10000537, 8) |
| global_write | addr: (unique, 0x10000547, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0x100003c4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000414, 8) |
| global_write | addr: (unique, 0x1000057f, 8) |
| global_write | addr: (unique, 0x10000597, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x1000042c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessDWBustedCam1["ProcessDWBustedCam1"]
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> ProcessDWBustedCam1
    rand_callee["rand"]
    ProcessDWBustedCam1 -->|"call"| rand_callee
    None_callee[""]
    ProcessDWBustedCam1 -->|"call"| None_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ProcessDWBustedCam1 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ProcessDWBustedCam1 -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ProcessDWBustedCam1 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ProcessDWBustedCam1 -->|"call"| __cxa_guard_release_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ProcessDWBustedCam1 -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessDWBustedCam1 -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessDWBustedCam1 -->|"call"| RpHAnimIDGetIndex_callee
    Normalise_callee["Normalise"]
    ProcessDWBustedCam1 -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessDWBustedCam1 -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessDWBustedCam1 -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessDWBustedCam1 -->|"call"| CrossProduct_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ProcessDWBustedCam1 -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ProcessDWBustedCam1 -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5b30a0` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b310c` | No | No |  |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5b316c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5b318c` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5b31a8` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5b31cc` | No | Yes | __cxa_guard_release |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x5b3218` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x5b3220` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x5b3230` | No | Yes | RpHAnimIDGetIndex |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b32c4` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b32dc` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b32ec` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b32f8` | No | Yes | CrossProduct |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5b3334` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5b338c` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b78` | — | — | INDIRECTION | No | Yes |
| `0x8cce70` | — | — | DATA | No | Yes |
| `0x5ab3d8` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab54c` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

