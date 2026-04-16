# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7a10` |
| **Signature** | `bool ProcessPed(CTaskSimpleRunNamedAnim * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x6d7a10` .. `0x6d7c7f` |

## Function Metadata

**Comment:**

TaskAnims.cpp:206
DWARF DIE: e87320
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleRunNamedAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7a10
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: bool ProcessPed(CTaskSimpleRunNamedAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: RemoveInvalidEvents @ 0x32ec50 | CEventGroup
 * CALLEE: Reorganise @ 0x32f520 | CEventGroup
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32ddd0 | (global)
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: StartAnim @ 0x6d7d00 | CTaskSimpleRunNamedAnim
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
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
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:206
   DWARF DIE: e87320
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleRunNamedAnim * this, CPed * pPed) */

bool __thiscall CTaskSimpleRunNamedAnim::ProcessPed(CTaskSimpleRunNamedAnim *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  byte bVar3;
  uint32 uVar4;
  CMatrix *pCVar5;
  CAnimBlendAssociation *pCVar6;
  uint uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  CVector CVar12;
  RwV3d local_40;
  
  bVar3 = (this->super_CTaskSimpleAnim).field_0x18;
  uVar7 = (uint)bVar3;
  if ((bVar3 >> 6 & 1) != 0) {
                    /* Begin: inline void OffsetPedPosition(CTaskSimpleRunNamedAnim * this, CPed *
                       pPed) */
    CEntity::UpdateRpHAnim((CEntity *)pPed);
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 0x800000);
    CVar12 = Multiply3x3(pCVar5,&this->m_offsetAtEnd);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar10 = (pCVar1->m_translate).super_RwV3d.y;
    fVar11 = (pCVar1->m_translate).super_RwV3d.z;
    (pCVar1->m_translate).super_RwV3d.x = CVar12.super_RwV3d.x + (pCVar1->m_translate).super_RwV3d.x
    ;
    (pCVar1->m_translate).super_RwV3d.y = CVar12.super_RwV3d.y + fVar10;
    (pCVar1->m_translate).super_RwV3d.z = CVar12.super_RwV3d.z + fVar11;
    uVar7 = (byte)(this->super_CTaskSimpleAnim).field_0x18 & 0xffffffbf;
    (this->super_CTaskSimpleAnim).field_0x18 = (char)uVar7;
  }
  if ((uVar7 & 1) == 0) {
    if ((this->m_pAnimHierarchy != (CAnimBlendHierarchy *)0x0) &&
       (this->m_pAnimHierarchy->m_pSequences != (CAnimBlendSequence *)0x0)) {
      if (((uVar7 >> 1 & 1) != 0) && ((this->m_flags & 10U) != 8)) {
                    /* Begin: inline void RemoveInvalidEvents(CPedIntelligence * this, bool
                       bEverythingButScriptEvents) */
        CEventGroup::RemoveInvalidEvents(&pPed->m_pPedIntelligence->m_eventGroup,true);
                    /* Begin: inline void ReorganiseEvents(CPedIntelligence * this) */
        CEventGroup::Reorganise(&pPed->m_pPedIntelligence->m_eventGroup);
      }
      uVar4 = CTimer::m_snTimeInMilliseconds;
      if ((this->m_timer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
        if ((this->m_timer).m_bIsStopped == '\0') {
          uVar2 = (this->m_timer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_timer).m_bIsStopped = '\0';
          (this->m_timer).m_iStartTime = uVar4;
          uVar2 = uVar4;
        }
        if ((this->m_timer).m_iDuration + uVar2 <= uVar4) {
          if (((byte)this->m_flags >> 3 & 1) == 0) {
            pCVar6 = (this->super_CTaskSimpleAnim).m_pAnim;
            if (pCVar6 != (CAnimBlendAssociation *)0x0) {
              CAnimBlendAssociation::SetFinishCallback
                        (pCVar6,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
            }
            (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
            (this->super_CTaskSimpleAnim).field_0x18 = (this->super_CTaskSimpleAnim).field_0x18 | 1;
            return true;
          }
          (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[7])
                    (this,pPed,0,0);
        }
      }
      if ((this->super_CTaskSimpleAnim).m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim2@[???] */
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,true,
                            this->m_pAnimHierarchy);
                    /* Begin: inline bool HasCallBackDataPtr(CAnimBlendAssociation * this) */
        if ((pCVar6 != (CAnimBlendAssociation *)0x0) && (pCVar6->m_pCBData != (void *)0x0)) {
          return true;
        }
        StartAnim(this,pPed);
      }
      return (bool)((this->super_CTaskSimpleAnim).field_0x18 & 1);
    }
  }
  else if ((uVar7 >> 5 & 1) == 0) {
                    /* Begin: lexical_block_8
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CVector vec@[???] */
    pCVar6 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,true,
                        this->m_pAnimHierarchy);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_40.x = 0.0;
    local_40.y = 0.0;
    local_40.z = 0.0;
    CPed::GetBonePosition(pPed,&local_40,3,false);
    if ((pCVar6 != (CAnimBlendAssociation *)0x0) && (100.0 < this->m_fBlendDelta)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      uVar9 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar11 = (float)uVar9 - local_40.y;
      fVar8 = (float)((ulong)uVar9 >> 0x20) - local_40.z;
      fVar10 = (pCVar1->m_translate).super_RwV3d.x - local_40.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if (1.0 < SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8)) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar6->m_bitsFlag = pCVar6->m_bitsFlag | 4;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -this->m_fBlendDelta;
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7a10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d7a28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6d7a28` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6d7a28` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d7a28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d7a30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000093, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x6d7a30` | **CBRANCH** | `` | `(ram, 0x6d7a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d7a30` | **INT_RIGHT** | `(unique, 0x10000092, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x6d7a30` | **INT_AND** | `(unique, 0x10000093, 1)` | `(unique, 0x10000092, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x6d7a38` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x100005e0, 8)` | Direct function call |
| 10 | `0x6d7a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6d7a38` | **CAST** | `(unique, 0x100005e0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x6d7a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6d7a3c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d7a3c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d7a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d7a40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6d7a40` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d7a40` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d7a40` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d7a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d7a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d7a48` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100005e8, 8), (const, 0x800000, 8)` | Bitwise OR |
| 23 | `0x6d7a48` | **CAST** | `(unique, 0x100005e8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 24 | `0x6d7a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005f0, 8)` | Store value to memory address |
| 25 | `0x6d7a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6d7a4c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d7a4c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d7a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d7a4c` | **CAST** | `(unique, 0x100005f0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x6d7a50` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x6d7a50` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x6d7a50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x6d7a50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x6d7a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d7a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6d7a54` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d7a54` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d7a54` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d7a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d7a58` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d7a58` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d7a58` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d7a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d7a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d7a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6d7a64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6d7a64` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005cc, 8), (unique, 0x100005d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6d7a64` | **COPY** | `(unique, 0x100005cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x6d7a64` | **COPY** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005f8, 8)` | Direct copy/assignment of a value |
| 50 | `0x6d7a64` | **CAST** | `(unique, 0x100005f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x6d7a68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 52 | `0x6d7a68` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x6d7a68` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d7a68` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d7a68` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d7a68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d7a68` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d7a68` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d7a6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x6d7a6c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d7a6c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d7a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d7a70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 64 | `0x6d7a74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 65 | `0x6d7a78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 66 | `0x6d7a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5000, 4)` | Store value to memory address |
| 67 | `0x6d7a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 68 | `0x6d7a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d7a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d7a7c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d7a7c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d7a7c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d7a7c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d7a7c` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d7a7c` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d7a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 77 | `0x6d7a80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6d7a80` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d7a80` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d7a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d7a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x6d7a84` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d7a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d7a88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| 85 | `0x6d7a88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000600, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x6d7a88` | **CAST** | `(unique, 0x10000600, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 87 | `0x6d7a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 88 | `0x6d7a8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x6d7a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d7a8c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d7a8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d7a90` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x6d7a90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x6d7a90` | **CBRANCH** | `` | `(ram, 0x6d7b04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6d7a90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6d7a90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6d7a94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6d7a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6d7a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6d7a98` | **CBRANCH** | `` | `(ram, 0x6d7c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6d7a9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6d7a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d7aa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x6d7aa0` | **CBRANCH** | `` | `(ram, 0x6d7c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6d7aa4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x6d7aa4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 107 | `0x6d7aa4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x6d7aa4` | **CBRANCH** | `` | `(ram, 0x6d7ad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6d7aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x6d7aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d7ab0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Bitwise AND |
| 112 | `0x6d7ab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 113 | `0x6d7ab8` | **CBRANCH** | `` | `(ram, 0x6d7ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6d7abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6d7abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d7ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d7ac8` | **CALL** | `` | `(ram, 0x32ec50, 8), (unique, 0x23700, 8), (const, 0x1, 1)` | Direct function call |
| 118 | `0x6d7ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d7acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x6d7acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d7ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6d7ad4` | **CALL** | `` | `(ram, 0x32f520, 8), (unique, 0x23700, 8)` | Direct function call |
| 123 | `0x6d7ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6d7ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x6d7ad8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6d7ad8` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6d7ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000304, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d7ad8` | **COPY** | `(unique, 0x100005b8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 129 | `0x6d7adc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x6d7adc` | **CBRANCH** | `` | `(ram, 0x6d7c2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6d7ae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x6d7ae0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6d7ae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6d7ae4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x6d7ae4` | **CBRANCH** | `` | `(ram, 0x6d7bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6d7af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x6d7af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d7af4` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d7af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000334, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6d7afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x100005b8, 4)` | Store value to memory address |
| 141 | `0x6d7afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6d7afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6d7afc` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6d7b00` | **BRANCH** | `` | `(ram, 0x6d7bc8, 1)` | Unconditional jump to target address |
| 145 | `0x6d7b00` | **COPY** | `(unique, 0x100005dc, 4)` | `(unique, 0x100005b8, 4)` | Direct copy/assignment of a value |
| 146 | `0x6d7b04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x6d7b04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 148 | `0x6d7b04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x6d7b04` | **CBRANCH** | `` | `(ram, 0x6d7c50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6d7b08` | **LOAD** | `(unique, 0x10000601, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6d7b08` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6d7b08` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6d7b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6d7b08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000601, 8)` | Type cast without changing bit representation |
| 155 | `0x6d7b0c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x6d7b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6d7b14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ddd0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 158 | `0x6d7b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6d7b2c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x6d7b2c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x6d7b30` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x6d7b34` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 163 | `0x6d7b34` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6d7b34` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6d7b34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6d7b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6d7b38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x6d7b38` | **CBRANCH** | `` | `(ram, 0x6d7c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6d7b40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x6d7b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6d7b4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 172 | `0x6d7b4c` | **CBRANCH** | `` | `(ram, 0x6d7c50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6d7b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x6d7b50` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6d7b50` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6d7b50` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6d7b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6d7b54` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6d7b54` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6d7b54` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6d7b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6d7b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6d7b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x6d7b68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6d7b68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005bc, 8), (unique, 0x100005c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6d7b68` | **COPY** | `(unique, 0x100005bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 187 | `0x6d7b68` | **COPY** | `(unique, 0x100005c4, 8)` | `(unique, 0x10000609, 8)` | Direct copy/assignment of a value |
| 188 | `0x6d7b68` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x6d7b6c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000611, 8)` | Load value from memory address |
| 190 | `0x6d7b6c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6d7b6c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6d7b6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000041c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6d7b6c` | **CAST** | `(unique, 0x10000611, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 194 | `0x6d7b70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 195 | `0x6d7b70` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6d7b70` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6d7b70` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6d7b74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| 199 | `0x6d7b74` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 200 | `0x6d7b74` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x6d7b74` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100005ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x6d7b74` | **INT_RIGHT** | `(unique, 0x100005ac, 8)` | `(unique, 0x10000619, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x6d7b74` | **CAST** | `(unique, 0x10000619, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 204 | `0x6d7b78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| 205 | `0x6d7b7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x6d7b7c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 207 | `0x6d7b80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 208 | `0x6d7b80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x6d7b88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 210 | `0x6d7b8c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 211 | `0x6d7b98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 212 | `0x6d7b98` | **CBRANCH** | `` | `(ram, 0x6d7c50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6d7b9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 214 | `0x6d7b9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6d7ba0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 216 | `0x6d7ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 217 | `0x6d7ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6d7ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6d7ba8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x6d7ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6d7bac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 222 | `0x6d7bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 223 | `0x6d7bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6d7bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6d7bb4` | **BRANCH** | `` | `(ram, 0x6d7c50, 1)` | Unconditional jump to target address |
| 226 | `0x6d7bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000464, 8)` | Load value from memory address |
| 227 | `0x6d7bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6d7bbc` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6d7bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x6d7bc8` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x100005dc, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6d7bc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6d7bc8` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6d7bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6d7bcc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000008a, 4)` | Integer addition |
| 235 | `0x6d7bd4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100005b8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 236 | `0x6d7bd4` | **CBRANCH** | `` | `(ram, 0x6d7c2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6d7bd8` | **LOAD** | `(unique, 0x100005b4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x6d7bd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6d7bd8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x6d7bdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000095, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 241 | `0x6d7bdc` | **CBRANCH** | `` | `(ram, 0x6d7c10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x6d7bdc` | **INT_RIGHT** | `(unique, 0x10000094, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x6d7bdc` | **INT_AND** | `(unique, 0x10000095, 1)` | `(unique, 0x10000094, 1), (const, 0x1, 1)` | Bitwise AND |
| 244 | `0x6d7be0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x6d7be0` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6d7be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6d7be4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x6d7be4` | **CBRANCH** | `` | `(ram, 0x6d7bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6d7bf4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000bc, 8), (...` | Direct function call |
| 250 | `0x6d7bf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6d7bf4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6d7bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x6d7bf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6d7bf8` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6d7bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6d7bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 257 | `0x6d7bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6d7bfc` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6d7bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6d7c04` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 261 | `0x6d7c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 262 | `0x6d7c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6d7c08` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6d7c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6d7c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8)` | Load value from memory address |
| 266 | `0x6d7c10` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6d7c10` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6d7c10` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x10000574, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6d7c10` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6d7c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x6d7c20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x6d7c28` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 273 | `0x6d7c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6d7c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x6d7c2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6d7c2c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6d7c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6d7c30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x6d7c30` | **CBRANCH** | `` | `(ram, 0x6d7c74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6d7c34` | **LOAD** | `(unique, 0x10000621, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x6d7c34` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6d7c34` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6d7c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6d7c34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000621, 8)` | Type cast without changing bit representation |
| 285 | `0x6d7c38` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x6d7c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6d7c40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ddd0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 288 | `0x6d7c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6d7c44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x6d7c44` | **CBRANCH** | `` | `(ram, 0x6d7c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x6d7c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x6d7c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6d7c4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x6d7c4c` | **CBRANCH** | `` | `(ram, 0x6d7c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x6d7c50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6d7c54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 297 | `0x6d7c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 298 | `0x6d7c64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 299 | `0x6d7c64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 300 | `0x6d7c64` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000629, 1)` | Direct copy/assignment of a value |
| 301 | `0x6d7c64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 302 | `0x6d7c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 303 | `0x6d7c64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 304 | `0x6d7c64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 305 | `0x6d7c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 306 | `0x6d7c64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 307 | `0x6d7c64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 308 | `0x6d7c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 309 | `0x6d7c64` | **CAST** | `(unique, 0x10000629, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 310 | `0x6d7c70` | **CALL** | `` | `(ram, 0x6d7d00, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 311 | `0x6d7c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6d7c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 313 | `0x6d7c74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6d7c74` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6d7c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000544, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6d7c78` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | ? | — | 450 | 460 | 10 |
| fVar10 | (register, 0x5080, 4) | ? | — | 88 | 104 | 16 |
| fVar11 | (register, 0x5020, 4) | ? | — | 445 | 455 | 10 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 94 | 109 | 15 |
| fVar8 | (register, 0x5024, 4) | ? | — | 446 | 456 | 10 |
| uVar9 | (register, 0x5060, 8) | ? | — | 435 | 2002 | 1567 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 50 | 543 | 493 |
| pPed | (register, 0x4008, 8) | ? | — | 297 | 1994 | 1697 |
| this | (register, 0x4000, 8) | ? | — | 297 | 1958 | 1661 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1623 | 1628 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 450 | 1628 | 1178 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 328 | 1597 | 1269 |
| uVar2 | (unique, 0x1000008a, 4) | ? | — | 216 | 1597 | 1381 |
| uVar2 | (unique, 0x100005dc, 4) | ? | — | 1597 | 1993 | 396 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 24 | 1618 | 1594 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 658 | 1868 | 1210 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 655 | 1924 | 1269 |
| pCVar1 | (unique, 0x100005bc, 8) | ? | — | 655 | 1989 | 1334 |
| pCVar1 | (unique, 0x100005c4, 8) | ? | — | 655 | 1990 | 1335 |
| pCVar1 | (unique, 0x100005cc, 8) | ? | — | 658 | 1991 | 1333 |
| pCVar1 | (unique, 0x100005d4, 8) | ? | — | 658 | 1992 | 1334 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 346 | 1928 | 1582 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 241 | 249 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 308 | 1957 | 1649 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 123 | 1558 | 1435 |
| uVar7 | (register, 0x4040, 4) | ? | — | 129 | 1558 | 1429 |
| uVar7 | (register, 0x4040, 4) | ? | — | 25 | 1558 | 1533 |
| uVar4 | (unique, 0x100005b8, 4) | ? | — | 208 | 1993 | 1785 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 38 | 50 | 12 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 52 | 1850 | 1798 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 394 | 1918 | 1524 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleRunNamedAnim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x1000008a, 4) | 0x6d7bc8 | INT_ADD@0x6d7bcc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d7a64 | PTRSUB@0x6d7a68, PTRSUB@0x6d7a68, PTRSUB@0x6d7a6c, PTRSUB@0x6d7a7c, PTRSUB@0x6d7a7c, PT... |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d7b68 | PTRSUB@0x6d7b6c, PTRSUB@0x6d7b70 |
| uVar7 | (register, 0x4040, 4) | 0x6d7a90 | INT_AND@0x6d7a90, INT_RIGHT@0x6d7b04, INT_RIGHT@0x6d7aa4 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 124

## Decompiler AST

Nodes: 669 | Edges: 668

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7a10 | — |
| block_1 | BlockNode | B1 | 0x6d7a34 | — |
| block_2 | BlockNode | B2 | 0x6d7a64 | — |
| block_3 | BlockNode | B3 | 0x6d7a64 | — |
| block_4 | BlockNode | B4 | 0x6d7a90 | — |
| block_5 | BlockNode | B5 | 0x6d7b04 | — |
| block_6 | BlockNode | B6 | 0x6d7b08 | — |
| block_7 | BlockNode | B7 | 0x6d7b3c | — |
| block_8 | BlockNode | B8 | 0x6d7b50 | — |
| block_9 | BlockNode | B9 | 0x6d7b68 | — |
| block_10 | BlockNode | B10 | 0x6d7b68 | — |
| block_11 | BlockNode | B11 | 0x6d7b9c | — |
| block_12 | BlockNode | B12 | 0x6d7a94 | — |
| block_13 | BlockNode | B13 | 0x6d7a9c | — |
| block_14 | BlockNode | B14 | 0x6d7aa4 | — |
| block_15 | BlockNode | B15 | 0x6d7aa8 | — |
| block_16 | BlockNode | B16 | 0x6d7abc | — |
| block_17 | BlockNode | B17 | 0x6d7ad8 | — |
| block_18 | BlockNode | B18 | 0x6d7ae0 | — |
| block_19 | BlockNode | B19 | 0x6d7bb8 | — |
| block_20 | BlockNode | B20 | 0x6d7ae8 | — |
| block_21 | BlockNode | B21 | 0x6d7bc8 | — |
| block_22 | BlockNode | B22 | 0x6d7bd8 | — |
| block_23 | BlockNode | B23 | 0x6d7be0 | — |
| block_24 | BlockNode | B24 | 0x6d7be8 | — |
| block_25 | BlockNode | B25 | 0x6d7bf8 | — |
| block_26 | BlockNode | B26 | 0x6d7c10 | — |
| block_27 | BlockNode | B27 | 0x6d7c2c | — |
| block_28 | BlockNode | B28 | 0x6d7c34 | — |
| block_29 | BlockNode | B29 | 0x6d7c48 | — |
| block_30 | BlockNode | B30 | 0x6d7c50 | — |
| block_31 | BlockNode | B31 | 0x6d7c68 | — |
| block_32 | BlockNode | B32 | 0x6d7c54 | — |
| block_33 | BlockNode | B33 | 0x6d7c50 | — |
| stmt_0 | StmtNode | assignment | 0x6d7a10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d7a28 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d7a28 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7a28 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7a28 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d7a30 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000093, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6d7a30 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d7a90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7a30 | 7 |
| expr_15 | ExprNode | (unique, 0x10000092, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7a30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000093, 1) (unique, 0x10000092, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6d7a38 | 9 |
| expr_19 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x100005e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d7a38 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d7a38 | 11 |
| expr_23 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6d7a3c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7a3c | 13 |
| expr_27 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d7a3c | 14 |
| expr_29 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7a3c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6d7a40 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d7a40 | 17 |
| expr_35 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d7a40 | 18 |
| expr_37 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7a40 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7a40 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d7a44 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7a48 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x100005e8, 8), (const, 0x800000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d7a48 | 23 |
| expr_47 | ExprNode | (unique, 0x100005e8, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6d7a4c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005f0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d7a4c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d7a4c | 26 |
| expr_53 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d7a4c | 27 |
| expr_55 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d7a4c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d7a4c | 29 |
| expr_59 | ExprNode | (unique, 0x100005f0, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6d7a50 | 30 |
| expr_61 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_62 | StmtNode | assignment | 0x6d7a50 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d7a50 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d7a50 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d7a50 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6d7a54 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d7a54 | 36 |
| expr_73 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d7a54 | 37 |
| expr_75 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d7a54 | 38 |
| expr_77 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d7a54 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d7a58 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d7a58 | 41 |
| expr_83 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d7a58 | 42 |
| expr_85 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d7a58 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d7a5c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d7a60 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6d7a64 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d7a64 | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005cc, 8), (unique, 0x100005d4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d7a64 | 48 |
| expr_97 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d7a64 | 49 |
| expr_99 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x100005f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d7a64 | 50 |
| expr_101 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6d7a68 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000057c, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6d7a68 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d7a68 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d7a68 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d7a68 | 55 |
| expr_111 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d7a68 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d7a68 | 57 |
| expr_115 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d7a68 | 58 |
| expr_117 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000055c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6d7a6c | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d7a6c | 60 |
| expr_121 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d7a6c | 61 |
| expr_123 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d7a6c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d7a70 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d7a74 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d7a78 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x6d7a7c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | store | 0x6d7a7c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d7a7c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d7a7c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d7a7c | 70 |
| expr_141 | ExprNode | (unique, 0x10000244, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d7a7c | 71 |
| expr_143 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d7a7c | 72 |
| expr_145 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d7a7c | 73 |
| expr_147 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d7a7c | 74 |
| expr_149 | ExprNode | (unique, 0x10000564, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d7a7c | 75 |
| expr_151 | ExprNode | (unique, 0x10000584, 8) (unique, 0x10000564, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6d7a80 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d7a80 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d7a80 | 78 |
| expr_157 | ExprNode | (unique, 0x10000274, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d7a80 | 79 |
| expr_159 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d7a80 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6d7a84 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d7a84 | 82 |
| expr_165 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d7a84 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029c, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d7a88 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffffffbf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d7a88 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x10000600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d7a88 | 86 |
| expr_173 | ExprNode | (unique, 0x10000600, 1) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | store | 0x6d7a8c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d7a8c | 88 |
| expr_177 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d7a8c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d7a8c | 90 |
| expr_181 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d7a8c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b4, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d7a90 | 92 |
| expr_185 | ExprNode | (unique, 0x30a00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d7a90 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6d7a90 | 94 |
| expr_189 | ExprNode | None (ram, 0x6d7b04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d7a90 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d7a90 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_194 | StmtNode | load | 0x6d7a94 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d7a94 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d7a98 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6d7a98 | 100 |
| expr_201 | ExprNode | None (ram, 0x6d7c50, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6d7a9c | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d7a9c | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d7aa0 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6d7aa0 | 104 |
| expr_209 | ExprNode | None (ram, 0x6d7c50, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d7aa4 | 105 |
| expr_211 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d7aa4 | 106 |
| expr_213 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d7aa4 | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6d7aa4 | 108 |
| expr_217 | ExprNode | None (ram, 0x6d7ad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6d7aa8 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d7aa8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d7ab0 | 111 |
| expr_223 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d7ab4 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x8, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x6d7ab8 | 113 |
| expr_227 | ExprNode | None (ram, 0x6d7ad8, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6d7abc | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d7abc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d7ac4 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6d7ac8 | 117 |
| expr_235 | ExprNode | None (ram, 0x32ec50, 8), (unique, 0x23700, 8), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d7ac8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_238 | StmtNode | load | 0x6d7acc | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d7acc | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d7ad0 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x6d7ad4 | 122 |
| expr_245 | ExprNode | None (ram, 0x32f520, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d7ad4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_248 | StmtNode | load | 0x6d7ad8 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d7ad8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d7ad8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d7ad8 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000304, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d7ad8 | 128 |
| expr_257 | ExprNode | (unique, 0x100005b8, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d7adc | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x6d7adc | 130 |
| expr_261 | ExprNode | None (ram, 0x6d7c2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | load | 0x6d7ae0 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d7ae0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d7ae0 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031c, 8), (const, 0x9, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d7ae4 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x6d7ae4 | 135 |
| expr_271 | ExprNode | None (ram, 0x6d7bb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | store | 0x6d7af4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d7af4 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d7af4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d7af4 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000334, 8), (const, 0x9, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6d7afc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x100005b8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d7afc | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d7afc | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d7afc | 143 |
| expr_287 | ExprNode | (unique, 0x10000354, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6d7b00 | 144 |
| expr_289 | ExprNode | None (ram, 0x6d7bc8, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d7b00 | 145 |
| expr_291 | ExprNode | (unique, 0x100005dc, 4) (unique, 0x100005b8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d7b04 | 146 |
| expr_293 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d7b04 | 147 |
| expr_295 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d7b04 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x6d7b04 | 149 |
| expr_299 | ExprNode | None (ram, 0x6d7c50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | load | 0x6d7b08 | 150 |
| expr_301 | ExprNode | (unique, 0x10000601, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d7b08 | 151 |
| expr_303 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d7b08 | 152 |
| expr_305 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d7b08 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036c, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d7b08 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (unique, 0x10000601, 8) | — | — |
| stmt_310 | StmtNode | load | 0x6d7b0c | 155 |
| expr_311 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d7b0c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_314 | StmtNode | call | 0x6d7b14 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x32ddd0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_316 | StmtNode | assignment | 0x6d7b14 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d7b2c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d7b2c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d7b30 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x6d7b34 | 162 |
| expr_325 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_326 | StmtNode | assignment | 0x6d7b34 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d7b34 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d7b34 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d7b34 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d7b38 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x6d7b38 | 168 |
| expr_337 | ExprNode | None (ram, 0x6d7c50, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | load | 0x6d7b40 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d7b40 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d7b4c | 171 |
| expr_343 | ExprNode | (unique, 0x2b00, 1) (const, 0x42c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x6d7b4c | 172 |
| expr_345 | ExprNode | None (ram, 0x6d7c50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_346 | StmtNode | load | 0x6d7b50 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d7b50 | 174 |
| expr_349 | ExprNode | (unique, 0x10000394, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d7b50 | 175 |
| expr_351 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d7b50 | 176 |
| expr_353 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d7b50 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b4, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d7b54 | 178 |
| expr_357 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d7b54 | 179 |
| expr_359 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d7b54 | 180 |
| expr_361 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d7b54 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ec, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d7b60 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d7b64 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x6d7b68 | 184 |
| expr_369 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d7b68 | 185 |
| expr_371 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005bc, 8), (unique, 0x100005c4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d7b68 | 186 |
| expr_373 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d7b68 | 187 |
| expr_375 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x10000609, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d7b68 | 188 |
| expr_377 | ExprNode | (unique, 0x10000609, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6d7b6c | 189 |
| expr_379 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000611, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d7b6c | 190 |
| expr_381 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d7b6c | 191 |
| expr_383 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x1000040c, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d7b6c | 192 |
| expr_385 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000041c, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d7b6c | 193 |
| expr_387 | ExprNode | (unique, 0x10000611, 8) (unique, 0xcb00, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6d7b70 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000058c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d7b70 | 195 |
| expr_391 | ExprNode | (unique, 0x10000434, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d7b70 | 196 |
| expr_393 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d7b70 | 197 |
| expr_395 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x1000056c, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d7b74 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d7b74 | 199 |
| expr_399 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d7b74 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d7b74 | 201 |
| expr_403 | ExprNode | (register, 0x5064, 4) (unique, 0x100005ac, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d7b74 | 202 |
| expr_405 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x10000619, 8), (const, 0x20, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d7b74 | 203 |
| expr_407 | ExprNode | (unique, 0x10000619, 8) (register, 0x5060, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d7b78 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d7b7c | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d7b7c | 206 |
| expr_413 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d7b80 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d7b80 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d7b88 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d7b8c | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d7b98 | 211 |
| expr_423 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x6d7b98 | 212 |
| expr_425 | ExprNode | None (ram, 0x6d7c50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_426 | StmtNode | load | 0x6d7b9c | 213 |
| expr_427 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d7b9c | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d7ba0 | 215 |
| expr_431 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_432 | StmtNode | store | 0x6d7ba4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d7ba4 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d7ba4 | 218 |
| expr_437 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_438 | StmtNode | load | 0x6d7ba8 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6d7ba8 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6d7bac | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | store | 0x6d7bb0 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d7bb0 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x205, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d7bb0 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x6d7bb4 | 225 |
| expr_451 | ExprNode | None (ram, 0x6d7c50, 1) | — | — |
| stmt_452 | StmtNode | load | 0x6d7bbc | 226 |
| expr_453 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000464, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6d7bbc | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6d7bbc | 228 |
| expr_457 | ExprNode | (unique, 0x10000464, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | load | 0x6d7bc8 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6d7bc8 | 230 |
| expr_461 | ExprNode | (unique, 0x1000008a, 4) (unique, 0x100005dc, 4), (unique, 0x48f00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6d7bc8 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6d7bc8 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7a10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6d7a28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6d7a28 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x6d7a28 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d7a28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6d7a30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000093, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000093, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6d7a30 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7a90, 1) |  | (ram, 0x6d7a90, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x6d7a30 | (unique, 0x10000092, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000092, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 8 | 0x6d7a30 | (unique, 0x10000093, 1) = int_and((unique, 0x10000092, 1), (const, 0x1, 1)) | (unique, 0x10000093, 1) | (unique, 0x10000092, 1), (const, 0x1, 1) | inferred |
| 9 | 0x6d7a38 | (ram, 0x31fad0, 8)((unique, 0x100005e0, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x100005e0, 8) | inferred |
| 10 | 0x6d7a38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 11 | 0x6d7a38 | (unique, 0x100005e0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005e0, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x6d7a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6d7a3c | (unique, 0x100000e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d7a3c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d7a3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x28, 8) | inferred |
| 16 | 0x6d7a40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6d7a40 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d7a40 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d7a40 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d7a40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6d7a44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 22 | 0x6d7a48 | (register, 0x4040, 8) = int_or((unique, 0x100005e8, 8), (const, 0x800000, 8)) | (register, 0x4040, 8) | (unique, 0x100005e8, 8), (const, 0x800000, 8) | inferred |
| 23 | 0x6d7a48 | (unique, 0x100005e8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005e8, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x6d7a4c | *((unique, 0xc200, 8)) = (unique, 0x100005f0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005f0, 8) | exact |
| 25 | 0x6d7a4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 26 | 0x6d7a4c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d7a4c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d7a4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x28, 8) | inferred |
| 29 | 0x6d7a4c | (unique, 0x100005f0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005f0, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x6d7a50 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x6d7a50 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 32 | 0x6d7a50 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 33 | 0x6d7a50 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 34 | 0x6d7a50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 35 | 0x6d7a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6d7a54 | (unique, 0x10000174, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d7a54 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d7a54 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d7a54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (const, 0x18, 8) | inferred |
| 40 | 0x6d7a58 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d7a58 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d7a58 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d7a58 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6d7a5c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x6d7a60 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6d7a64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6d7a64 | (unique, 0x3b500, 8) = phi((unique, 0x100005cc, 8), (unique, 0x100005d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005cc, 8), (unique, 0x100005d4, 8) | inferred |
| 48 | 0x6d7a64 | (unique, 0x100005cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005cc, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6d7a64 | (unique, 0x100005d4, 8) = copy((unique, 0x100005f8, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100005f8, 8) | inferred |
| 50 | 0x6d7a64 | (unique, 0x100005f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f8, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x6d7a68 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000057c, 8) | exact |
| 52 | 0x6d7a68 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x6d7a68 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d7a68 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d7a68 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d7a68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6d7a68 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d7a68 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000055c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6d7a6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x6d7a6c | (unique, 0x1000021c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d7a6c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d7a6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6d7a70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x6d7a74 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x6d7a78 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x6d7a7c | *((unique, 0x10000584, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5000, 4) | exact |
| 67 | 0x6d7a7c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 68 | 0x6d7a7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 69 | 0x6d7a7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 70 | 0x6d7a7c | (unique, 0x10000244, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6d7a7c | (unique, 0x1000024c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6d7a7c | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d7a7c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6d7a7c | (unique, 0x10000564, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6d7a7c | (unique, 0x10000584, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6d7a80 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 77 | 0x6d7a80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 78 | 0x6d7a80 | (unique, 0x10000274, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6d7a80 | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6d7a80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6d7a84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x6d7a84 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6d7a84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029c, 8), (const, 0x18, 8) | inferred |
| 84 | 0x6d7a88 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffffffbf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffffffbf, 4) | inferred |
| 85 | 0x6d7a88 | (register, 0x4040, 4) = int_zext((unique, 0x10000600, 1)) | (register, 0x4040, 4) | (unique, 0x10000600, 1) | inferred |
| 86 | 0x6d7a88 | (unique, 0x10000600, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000600, 1) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x6d7a8c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 88 | 0x6d7a8c | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 89 | 0x6d7a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 90 | 0x6d7a8c | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6d7a8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b4, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6d7a90 | (unique, 0x30a00, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 93 | 0x6d7a90 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x6d7a90 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7b04, 1) |  | (ram, 0x6d7b04, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x6d7a90 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 96 | 0x6d7a90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 97 | 0x6d7a94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6d7a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 99 | 0x6d7a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6d7a98 | if ((unique, 0x31600, 1)) goto (ram, 0x6d7c50, 1) |  | (ram, 0x6d7c50, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x6d7a9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6d7a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6d7aa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d7aa0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d7c50, 1) |  | (ram, 0x6d7c50, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x6d7aa4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 106 | 0x6d7aa4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 107 | 0x6d7aa4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x6d7aa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7ad8, 1) |  | (ram, 0x6d7ad8, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x6d7aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x6d7aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 111 | 0x6d7ab0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 112 | 0x6d7ab4 | (register, 0x108, 1) = int_notequal((unique, 0x24900, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x8, 4) | inferred |
| 113 | 0x6d7ab8 | if ((register, 0x108, 1)) goto (ram, 0x6d7ad8, 1) |  | (ram, 0x6d7ad8, 1), (register, 0x108, 1) | inferred |
| 114 | 0x6d7abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6d7abc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 116 | 0x6d7ac4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 117 | 0x6d7ac8 | (ram, 0x32ec50, 8)((unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x32ec50, 8), (unique, 0x23700, 8), (const, 0x1, 1) | inferred |
| 118 | 0x6d7ac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 119 | 0x6d7acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x6d7acc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 121 | 0x6d7ad0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 122 | 0x6d7ad4 | (ram, 0x32f520, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f520, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x6d7ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 124 | 0x6d7ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x6d7ad8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x6d7ad8 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 127 | 0x6d7ad8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000304, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6d7ad8 | (unique, 0x100005b8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005b8, 4) | (ram, 0xcdc558, 4) | inferred |
| 129 | 0x6d7adc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 130 | 0x6d7adc | if ((unique, 0x31500, 1)) goto (ram, 0x6d7c2c, 1) |  | (ram, 0x6d7c2c, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x6d7ae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x6d7ae0 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 133 | 0x6d7ae0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031c, 8), (const, 0x9, 8) | inferred |
| 134 | 0x6d7ae4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 135 | 0x6d7ae4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d7bb8, 1) |  | (ram, 0x6d7bb8, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x6d7af4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 137 | 0x6d7af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 138 | 0x6d7af4 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 139 | 0x6d7af4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000334, 8), (const, 0x9, 8) | inferred |
| 140 | 0x6d7afc | *((unique, 0x10000354, 8)) = (unique, 0x100005b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x100005b8, 4) | exact |
| 141 | 0x6d7afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 142 | 0x6d7afc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 143 | 0x6d7afc | (unique, 0x10000354, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6d7b00 | branch((ram, 0x6d7bc8, 1)) |  | (ram, 0x6d7bc8, 1) | inferred |
| 145 | 0x6d7b00 | (unique, 0x100005dc, 4) = copy((unique, 0x100005b8, 4)) | (unique, 0x100005dc, 4) | (unique, 0x100005b8, 4) | inferred |
| 146 | 0x6d7b04 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 147 | 0x6d7b04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 148 | 0x6d7b04 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 149 | 0x6d7b04 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7c50, 1) |  | (ram, 0x6d7c50, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x6d7b08 | (unique, 0x10000601, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000601, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6d7b08 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6d7b08 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6d7b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036c, 8), (const, 0x20, 8) | inferred |
| 154 | 0x6d7b08 | (register, 0x4000, 8) = cast((unique, 0x10000601, 8)) | (register, 0x4000, 8) | (unique, 0x10000601, 8) | inferred |
| 155 | 0x6d7b0c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x6d7b0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 157 | 0x6d7b14 | (register, 0x4000, 8) = (ram, 0x32ddd0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x32ddd0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 158 | 0x6d7b14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 159 | 0x6d7b2c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x6d7b2c | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x6d7b30 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x6d7b34 | (ram, 0x31c100, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 163 | 0x6d7b34 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4) | inferred |
| 164 | 0x6d7b34 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4) | inferred |
| 165 | 0x6d7b34 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4) | inferred |
| 166 | 0x6d7b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16a, 4) | inferred |
| 167 | 0x6d7b38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6d7b38 | if ((unique, 0x31600, 1)) goto (ram, 0x6d7c50, 1) |  | (ram, 0x6d7c50, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x6d7b40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x6d7b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 171 | 0x6d7b4c | (unique, 0x2b00, 1) = float_less((const, 0x42c80000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42c80000, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x6d7b4c | if ((unique, 0x2b00, 1)) goto (ram, 0x6d7c50, 1) |  | (ram, 0x6d7c50, 1), (unique, 0x2b00, 1) | inferred |
| 173 | 0x6d7b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x6d7b50 | (unique, 0x10000394, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6d7b50 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6d7b50 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6d7b50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b4, 8), (const, 0x18, 8) | inferred |
| 178 | 0x6d7b54 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6d7b54 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6d7b54 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6d7b54 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ec, 8), (const, 0x8, 8) | inferred |
| 182 | 0x6d7b60 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 183 | 0x6d7b64 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6d7b68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 185 | 0x6d7b68 | (unique, 0x3b500, 8) = phi((unique, 0x100005bc, 8), (unique, 0x100005c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005bc, 8), (unique, 0x100005c4, 8) | inferred |
| 186 | 0x6d7b68 | (unique, 0x100005bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005bc, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x6d7b68 | (unique, 0x100005c4, 8) = copy((unique, 0x10000609, 8)) | (unique, 0x100005c4, 8) | (unique, 0x10000609, 8) | inferred |
| 188 | 0x6d7b68 | (unique, 0x10000609, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000609, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x6d7b6c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000611, 8) | exact |
| 190 | 0x6d7b6c | (unique, 0x1000040c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6d7b6c | (unique, 0x1000041c, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6d7b6c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000041c, 8), (const, 0x4, 8) | inferred |
| 193 | 0x6d7b6c | (unique, 0x10000611, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000611, 8) | (unique, 0xcb00, 8) | inferred |
| 194 | 0x6d7b70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 195 | 0x6d7b70 | (unique, 0x10000434, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6d7b70 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6d7b70 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6d7b74 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 199 | 0x6d7b74 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 200 | 0x6d7b74 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 201 | 0x6d7b74 | (register, 0x5064, 4) = subpiece((unique, 0x100005ac, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100005ac, 8), (const, 0x0, 4) | inferred |
| 202 | 0x6d7b74 | (unique, 0x100005ac, 8) = int_right((unique, 0x10000619, 8), (const, 0x20, 4)) | (unique, 0x100005ac, 8) | (unique, 0x10000619, 8), (const, 0x20, 4) | inferred |
| 203 | 0x6d7b74 | (unique, 0x10000619, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000619, 8) | (register, 0x5060, 8) | inferred |
| 204 | 0x6d7b78 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 205 | 0x6d7b7c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x6d7b7c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 207 | 0x6d7b80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x6d7b80 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x6d7b88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 210 | 0x6d7b8c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 211 | 0x6d7b98 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x6d7b98 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d7c50, 1) |  | (ram, 0x6d7c50, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x6d7b9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 214 | 0x6d7b9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 215 | 0x6d7ba0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 216 | 0x6d7ba4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 217 | 0x6d7ba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 218 | 0x6d7ba4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 219 | 0x6d7ba8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x6d7ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 221 | 0x6d7bac | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 222 | 0x6d7bb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 223 | 0x6d7bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 224 | 0x6d7bb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 225 | 0x6d7bb4 | branch((ram, 0x6d7c50, 1)) |  | (ram, 0x6d7c50, 1) | inferred |
| 226 | 0x6d7bbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000464, 8) | exact |
| 227 | 0x6d7bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 228 | 0x6d7bbc | (unique, 0x10000464, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6d7bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x6d7bc8 | (unique, 0x1000008a, 4) = phi((unique, 0x100005dc, 4), (unique, 0x48f00, 4)) | (unique, 0x1000008a, 4) | (unique, 0x100005dc, 4), (unique, 0x48f00, 4) | inferred |
| 231 | 0x6d7bc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 232 | 0x6d7bc8 | (unique, 0x1000046c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000046c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 233 | 0x6d7bc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046c, 8), (const, 0x4, 8) | inferred |
| 234 | 0x6d7bcc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000008a, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000008a, 4) | exact |
| 235 | 0x6d7bd4 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100005b8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x100005b8, 4) | inferred |
| 236 | 0x6d7bd4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d7c2c, 1) |  | (ram, 0x6d7c2c, 1), (unique, 0x1d00, 1) | inferred |
| 237 | 0x6d7bd8 | (unique, 0x100005b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005b4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x6d7bd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 239 | 0x6d7bd8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005b4, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005b4, 4), (const, 0x0, 4) | inferred |
| 240 | 0x6d7bdc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000095, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000095, 1), (const, 0x0, 1) | inferred |
| 241 | 0x6d7bdc | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7c10, 1) |  | (ram, 0x6d7c10, 1), (unique, 0x30c00, 1) | inferred |
| 242 | 0x6d7bdc | (unique, 0x10000094, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000094, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 243 | 0x6d7bdc | (unique, 0x10000095, 1) = int_and((unique, 0x10000094, 1), (const, 0x1, 1)) | (unique, 0x10000095, 1) | (unique, 0x10000094, 1), (const, 0x1, 1) | inferred |
| 244 | 0x6d7be0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x6d7be0 | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6d7be0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048c, 8), (const, 0x10, 8) | inferred |
| 247 | 0x6d7be4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6d7be4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d7bf8, 1) |  | (ram, 0x6d7bf8, 1), (unique, 0x31600, 1) | inferred |
| 249 | 0x6d7bf4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000bc, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000bc, 8),... | inferred |
| 250 | 0x6d7bf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 251 | 0x6d7bf4 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 252 | 0x6d7bf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x6d7bf8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 254 | 0x6d7bf8 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6d7bf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a4, 8), (const, 0x18, 8) | inferred |
| 256 | 0x6d7bfc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 257 | 0x6d7bfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 258 | 0x6d7bfc | (unique, 0x100004bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6d7bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bc, 8), (const, 0x10, 8) | inferred |
| 260 | 0x6d7c04 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 261 | 0x6d7c08 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 262 | 0x6d7c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 263 | 0x6d7c08 | (unique, 0x100004d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6d7c08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d4, 8), (const, 0x18, 8) | inferred |
| 265 | 0x6d7c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000059c, 8) | exact |
| 266 | 0x6d7c10 | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6d7c10 | (unique, 0x10000574, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6d7c10 | (unique, 0x10000594, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x10000574, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6d7c10 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6d7c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x6d7c20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 272 | 0x6d7c28 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 273 | 0x6d7c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 274 | 0x6d7c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x6d7c2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 276 | 0x6d7c2c | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6d7c2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f4, 8), (const, 0x10, 8) | inferred |
| 278 | 0x6d7c30 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6d7c30 | if ((unique, 0x31400, 1)) goto (ram, 0x6d7c74, 1) |  | (ram, 0x6d7c74, 1), (unique, 0x31400, 1) | inferred |
| 280 | 0x6d7c34 | (unique, 0x10000621, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000621, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x6d7c34 | (unique, 0x1000050c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6d7c34 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6d7c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051c, 8), (const, 0x20, 8) | inferred |
| 284 | 0x6d7c34 | (register, 0x4000, 8) = cast((unique, 0x10000621, 8)) | (register, 0x4000, 8) | (unique, 0x10000621, 8) | inferred |
| 285 | 0x6d7c38 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x6d7c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 287 | 0x6d7c40 | (register, 0x4000, 8) = (ram, 0x32ddd0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x32ddd0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 288 | 0x6d7c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 289 | 0x6d7c44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6d7c44 | if ((unique, 0x31600, 1)) goto (ram, 0x6d7c68, 1) |  | (ram, 0x6d7c68, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x6d7c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x6d7c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 293 | 0x6d7c4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6d7c4c | if ((unique, 0x31600, 1)) goto (ram, 0x6d7c68, 1) |  | (ram, 0x6d7c68, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x6d7c50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 296 | 0x6d7c54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 297 | 0x6d7c64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 298 | 0x6d7c64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 299 | 0x6d7c64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 300 | 0x6d7c64 | (register, 0x4000, 1) = copy((unique, 0x10000629, 1)) | (register, 0x4000, 1) | (unique, 0x10000629, 1) | inferred |
| 301 | 0x6d7c64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 302 | 0x6d7c64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 303 | 0x6d7c64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 304 | 0x6d7c64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 305 | 0x6d7c64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 306 | 0x6d7c64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 307 | 0x6d7c64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 308 | 0x6d7c64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 309 | 0x6d7c64 | (unique, 0x10000629, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000629, 1) | (unique, 0x24300, 1) | inferred |
| 310 | 0x6d7c70 | (ram, 0x6d7d00, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d7d00, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 311 | 0x6d7c70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 312 | 0x6d7c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 313 | 0x6d7c74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 314 | 0x6d7c74 | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6d7c74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000544, 8), (const, 0x18, 8) | inferred |
| 316 | 0x6d7c78 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7a10\n0x6d7a30"]
    BB1["Block 1\n0x6d7a34\n0x6d7a64"]
    BB2["Block 2\n0x6d7a64\n0x6d7a64"]
    BB3["Block 3\n0x6d7a64\n0x6d7a8c"]
    BB4["Block 4\n0x6d7a90\n0x6d7a90"]
    BB5["Block 5\n0x6d7b04\n0x6d7b04"]
    BB6["Block 6\n0x6d7b08\n0x6d7b38"]
    BB7["Block 7\n0x6d7b3c\n0x6d7b4c"]
    BB8["Block 8\n0x6d7b50\n0x6d7b68"]
    BB9["Block 9\n0x6d7b68\n0x6d7b68"]
    BB10["Block 10\n0x6d7b68\n0x6d7b98"]
    BB11["Block 11\n0x6d7b9c\n0x6d7bb4"]
    BB12["Block 12\n0x6d7a94\n0x6d7a98"]
    BB13["Block 13\n0x6d7a9c\n0x6d7aa0"]
    BB14["Block 14\n0x6d7aa4\n0x6d7aa4"]
    BB15["Block 15\n0x6d7aa8\n0x6d7ab8"]
    BB16["Block 16\n0x6d7abc\n0x6d7ad4"]
    BB17["Block 17\n0x6d7ad8\n0x6d7adc"]
    BB18["Block 18\n0x6d7ae0\n0x6d7ae4"]
    BB19["Block 19\n0x6d7bb8\n0x6d7bc4"]
    BB20["Block 20\n0x6d7ae8\n0x6d7b00"]
    BB21["Block 21\n0x6d7bc8\n0x6d7bd4"]
    BB22["Block 22\n0x6d7bd8\n0x6d7bdc"]
    BB23["Block 23\n0x6d7be0\n0x6d7be4"]
    BB24["Block 24\n0x6d7be8\n0x6d7bf4"]
    BB25["Block 25\n0x6d7bf8\n0x6d7c64"]
    BB26["Block 26\n0x6d7c10\n0x6d7c28"]
    BB27["Block 27\n0x6d7c2c\n0x6d7c30"]
    BB28["Block 28\n0x6d7c34\n0x6d7c44"]
    BB29["Block 29\n0x6d7c48\n0x6d7c4c"]
    BB30["Block 30\n0x6d7c50\n0x6d7c64"]
    BB31["Block 31\n0x6d7c68\n0x6d7c70"]
    BB32["Block 32\n0x6d7c54\n0x6d7c7c"]
    BB33["Block 33\n0x6d7c50\n0x6d7c64"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB33
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB33
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB33
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB33
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB33
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7a10 | 0x6d7a30 | 0 | 2 |
| 1 | 0x6d7a34 | 0x6d7a64 | 1 | 2 |
| 2 | 0x6d7a64 | 0x6d7a64 | 1 | 1 |
| 3 | 0x6d7a64 | 0x6d7a8c | 2 | 1 |
| 4 | 0x6d7a90 | 0x6d7a90 | 2 | 2 |
| 5 | 0x6d7b04 | 0x6d7b04 | 1 | 2 |
| 6 | 0x6d7b08 | 0x6d7b38 | 1 | 2 |
| 7 | 0x6d7b3c | 0x6d7b4c | 1 | 2 |
| 8 | 0x6d7b50 | 0x6d7b68 | 1 | 2 |
| 9 | 0x6d7b68 | 0x6d7b68 | 1 | 1 |
| 10 | 0x6d7b68 | 0x6d7b98 | 2 | 2 |
| 11 | 0x6d7b9c | 0x6d7bb4 | 1 | 1 |
| 12 | 0x6d7a94 | 0x6d7a98 | 1 | 2 |
| 13 | 0x6d7a9c | 0x6d7aa0 | 1 | 2 |
| 14 | 0x6d7aa4 | 0x6d7aa4 | 1 | 2 |
| 15 | 0x6d7aa8 | 0x6d7ab8 | 1 | 2 |
| 16 | 0x6d7abc | 0x6d7ad4 | 1 | 1 |
| 17 | 0x6d7ad8 | 0x6d7adc | 3 | 2 |
| 18 | 0x6d7ae0 | 0x6d7ae4 | 1 | 2 |
| 19 | 0x6d7bb8 | 0x6d7bc4 | 1 | 1 |
| 20 | 0x6d7ae8 | 0x6d7b00 | 1 | 1 |
| 21 | 0x6d7bc8 | 0x6d7bd4 | 2 | 2 |
| 22 | 0x6d7bd8 | 0x6d7bdc | 1 | 2 |
| 23 | 0x6d7be0 | 0x6d7be4 | 1 | 2 |
| 24 | 0x6d7be8 | 0x6d7bf4 | 1 | 1 |
| 25 | 0x6d7bf8 | 0x6d7c64 | 2 | 0 |
| 26 | 0x6d7c10 | 0x6d7c28 | 1 | 1 |
| 27 | 0x6d7c2c | 0x6d7c30 | 3 | 2 |
| 28 | 0x6d7c34 | 0x6d7c44 | 1 | 2 |
| 29 | 0x6d7c48 | 0x6d7c4c | 1 | 2 |
| 30 | 0x6d7c50 | 0x6d7c64 | 1 | 0 |
| 31 | 0x6d7c68 | 0x6d7c70 | 2 | 1 |
| 32 | 0x6d7c54 | 0x6d7c7c | 2 | 0 |
| 33 | 0x6d7c50 | 0x6d7c64 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7a10\n0x6d7a33"]
    BB1["Block 1\n0x6d7a34\n0x6d7a8f"]
    BB2["Block 2\n0x6d7a90\n0x6d7a93"]
    BB3["Block 3\n0x6d7a94\n0x6d7a9b"]
    BB4["Block 4\n0x6d7a9c\n0x6d7aa3"]
    BB5["Block 5\n0x6d7aa4\n0x6d7aa7"]
    BB6["Block 6\n0x6d7aa8\n0x6d7abb"]
    BB7["Block 7\n0x6d7abc\n0x6d7ad7"]
    BB8["Block 8\n0x6d7ad8\n0x6d7adf"]
    BB9["Block 9\n0x6d7ae0\n0x6d7ae7"]
    BB10["Block 10\n0x6d7ae8\n0x6d7b03"]
    BB11["Block 11\n0x6d7b04\n0x6d7b07"]
    BB12["Block 12\n0x6d7b08\n0x6d7b3b"]
    BB13["Block 13\n0x6d7b3c\n0x6d7b4f"]
    BB14["Block 14\n0x6d7b50\n0x6d7b9b"]
    BB15["Block 15\n0x6d7b9c\n0x6d7bb7"]
    BB16["Block 16\n0x6d7bb8\n0x6d7bc7"]
    BB17["Block 17\n0x6d7bc8\n0x6d7bd7"]
    BB18["Block 18\n0x6d7bd8\n0x6d7bdf"]
    BB19["Block 19\n0x6d7be0\n0x6d7be7"]
    BB20["Block 20\n0x6d7be8\n0x6d7bf7"]
    BB21["Block 21\n0x6d7bf8\n0x6d7c0f"]
    BB22["Block 22\n0x6d7c10\n0x6d7c2b"]
    BB23["Block 23\n0x6d7c2c\n0x6d7c33"]
    BB24["Block 24\n0x6d7c34\n0x6d7c47"]
    BB25["Block 25\n0x6d7c48\n0x6d7c4f"]
    BB26["Block 26\n0x6d7c50\n0x6d7c53"]
    BB27["Block 27\n0x6d7c54\n0x6d7c67"]
    BB28["Block 28\n0x6d7c68\n0x6d7c73"]
    BB29["Block 29\n0x6d7c74\n0x6d7c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7a10 | 0x6d7a33 | 9 |
| 1 | 0x6d7a34 | 0x6d7a8f | 23 |
| 2 | 0x6d7a90 | 0x6d7a93 | 1 |
| 3 | 0x6d7a94 | 0x6d7a9b | 2 |
| 4 | 0x6d7a9c | 0x6d7aa3 | 2 |
| 5 | 0x6d7aa4 | 0x6d7aa7 | 1 |
| 6 | 0x6d7aa8 | 0x6d7abb | 5 |
| 7 | 0x6d7abc | 0x6d7ad7 | 7 |
| 8 | 0x6d7ad8 | 0x6d7adf | 2 |
| 9 | 0x6d7ae0 | 0x6d7ae7 | 2 |
| 10 | 0x6d7ae8 | 0x6d7b03 | 7 |
| 11 | 0x6d7b04 | 0x6d7b07 | 1 |
| 12 | 0x6d7b08 | 0x6d7b3b | 13 |
| 13 | 0x6d7b3c | 0x6d7b4f | 5 |
| 14 | 0x6d7b50 | 0x6d7b9b | 19 |
| 15 | 0x6d7b9c | 0x6d7bb7 | 7 |
| 16 | 0x6d7bb8 | 0x6d7bc7 | 4 |
| 17 | 0x6d7bc8 | 0x6d7bd7 | 4 |
| 18 | 0x6d7bd8 | 0x6d7bdf | 2 |
| 19 | 0x6d7be0 | 0x6d7be7 | 2 |
| 20 | 0x6d7be8 | 0x6d7bf7 | 4 |
| 21 | 0x6d7bf8 | 0x6d7c0f | 6 |
| 22 | 0x6d7c10 | 0x6d7c2b | 7 |
| 23 | 0x6d7c2c | 0x6d7c33 | 2 |
| 24 | 0x6d7c34 | 0x6d7c47 | 5 |
| 25 | 0x6d7c48 | 0x6d7c4f | 2 |
| 26 | 0x6d7c50 | 0x6d7c53 | 1 |
| 27 | 0x6d7c54 | 0x6d7c67 | 5 |
| 28 | 0x6d7c68 | 0x6d7c73 | 3 |
| 29 | 0x6d7c74 | 0x6d7c7f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 17 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 31 |
| 27 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleRunNamedAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fad0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000584, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ec50, 8) |
| call_arg | callee: (ram, 0x32f520, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| call_arg | callee: (ram, 0x32ddd0, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ddd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6d7d00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    ProcessPed -->|"call"| UpdateRpHAnim_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessPed -->|"call"| Multiply3x3_callee
    RemoveInvalidEvents_callee["RemoveInvalidEvents"]
    ProcessPed -->|"call"| RemoveInvalidEvents_callee
    Reorganise_callee["Reorganise"]
    ProcessPed -->|"call"| Reorganise_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetBonePosition_callee["GetBonePosition"]
    ProcessPed -->|"call"| GetBonePosition_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x325f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x6d7a38` | No | Yes | UpdateRpHAnim |
| `Multiply3x3` | `—` | `0x31b400` | `0x6d7a50` | No | Yes | Multiply3x3 |
| `RemoveInvalidEvents` | `CEventGroup` | `0x32ec50` | `0x6d7ac8` | No | Yes | RemoveInvalidEvents |
| `Reorganise` | `CEventGroup` | `0x32f520` | `0x6d7ad4` | No | Yes | Reorganise |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32ddd0` | `0x6d7b14` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6d7b34` | No | Yes | GetBonePosition |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d7bf4` | No | Yes | SetFinishCallback |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d7c28` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32ddd0` | `0x6d7c40` | No | Yes | RpAnimBlendClumpGetAssociation |
| `StartAnim` | `CTaskSimpleRunNamedAnim` | `0x6d7d00` | `0x6d7c70` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944040` | — | — | DATA | No | Yes |
| `0x325f2c` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | COMPUTED_CALL | Yes | Yes |
| `0x87eab8` | — | — | INDIRECTION | No | Yes |
| `0x8ea350` | — | — | DATA | No | Yes |
| `0x933638` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`
