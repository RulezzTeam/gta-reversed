# Function: `CanAcceptLookAt`

> **Qualified Name:** `IKChainManager_c::CanAcceptLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d36b8` |
| **Signature** | `bool8 CanAcceptLookAt(IKChainManager_c * this, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x6d36b8` .. `0x6d3807` |

## Function Metadata

**Comment:**

IKChain.cpp:905
DWARF DIE: e57bc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CanAcceptLookAt(IKChainManager_c * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d36b8
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: bool8 CanAcceptLookAt(IKChainManager_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * CALLEE: BlendOut @ 0x31b060 | CTaskSimpleIKChain
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:905
   DWARF DIE: e57bc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CanAcceptLookAt(IKChainManager_c * this, CPed * pPed) */

bool8 __thiscall IKChainManager_c::CanAcceptLookAt(IKChainManager_c *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CAnimBlendAssociation *pCVar4;
  CTaskSimpleIKManager *pCVar5;
  CTaskSimpleIKChain *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
                    /* Begin: inline bool8 CanAccept(IKChainManager_c * this, CPed * pPed, float
                       range)
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  if ((((pPed->super_CPhysical).super_CEntity.m_pRwObject != (RwObject *)0x0) &&
      (bVar3 = CPed::IsAlive(pPed), bVar3)) &&
     (bVar3 = CEntity::GetIsOnScreen((CEntity *)pPed), bVar3)) {
    if (TheCamera.PlayerWeaponMode.Mode != 7) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float distSqr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar12 = (pCVar2->m_translate).super_RwV3d.y;
      uVar13 = (pCVar2->m_translate).super_RwV3d.z;
      fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar9 = (float)uVar11 - (float)uVar12;
      fVar10 = (float)((ulong)uVar11 >> 0x20) - (float)uVar13;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (400.0 < fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) {
        return '\0';
      }
    }
    if (((byte)(pPed->m_nPedFlags).field_0xa >> 6 & 1) == 0) {
      if (((((byte)(pPed->m_ik).m_flags >> 4 & 1) == 0) &&
          (pCVar4 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,299),
          pCVar4 == (CAnimBlendAssociation *)0x0)) &&
         ((pCVar4 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,300),
          pCVar4 == (CAnimBlendAssociation *)0x0 &&
          (pCVar4 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x12d),
          pCVar4 == (CAnimBlendAssociation *)0x0)))) {
        pCVar4 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x12e);
        return pCVar4 == (CAnimBlendAssociation *)0x0;
      }
    }
    else {
                    /* Begin: inline bool8 IsLooking(IKChainManager_c * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleIKLookAt * pTaskIKLookAt@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
      pCVar5 = (CTaskSimpleIKManager *)
               CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
      if (pCVar5 == (CTaskSimpleIKManager *)0x0) {
        return '\0';
      }
      pCVar6 = CTaskSimpleIKManager::GetTaskAtSlot(pCVar5,0);
      if (pCVar6 == (CTaskSimpleIKChain *)0x0) {
        return '\0';
      }
                    /* Begin: inline void AbortLookAt(IKChainManager_c * this, CPed * pPed, int32
                       blendTime)
                       Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???]
                       Unresolved local var: CTaskSimpleIKLookAt * pTaskIKLookAt@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
      pCVar5 = (CTaskSimpleIKManager *)
               CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
      pCVar6 = CTaskSimpleIKManager::GetTaskAtSlot(pCVar5,0);
      if (pCVar6 == (CTaskSimpleIKChain *)0x0) {
        return '\0';
      }
      CTaskSimpleIKChain::BlendOut(pCVar6,0xfa);
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d36c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d36c8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d36c8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d36c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d36cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6d36cc` | **CBRANCH** | `` | `(ram, 0x6d37f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d36d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x6d36d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d36d4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d36d8` | **CBRANCH** | `` | `(ram, 0x6d37f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d36e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x1000034a, 8)` | Direct function call |
| 11 | `0x6d36e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6d36e0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d36e0` | **CAST** | `(unique, 0x1000034a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x6d36e4` | **CBRANCH** | `` | `(ram, 0x6d37f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d36f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb0dc, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| 16 | `0x6d36f8` | **CBRANCH** | `` | `(ram, 0x6d375c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d36fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6d36fc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d36fc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d36fc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d36fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d3704` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d3704` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d3704` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d3704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d3708` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d3708` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d3708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d370c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6d3710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d3714` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6d3714` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000033a, 8), (unique, 0x10000342, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6d3714` | **COPY** | `(unique, 0x1000033a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x6d3714` | **COPY** | `(unique, 0x10000342, 8)` | `(unique, 0x10000352, 8)` | Direct copy/assignment of a value |
| 35 | `0x6d3714` | **CAST** | `(unique, 0x10000352, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6d3718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d371c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6d3720` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d3720` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032a, 8), (unique, 0x10000332, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6d3720` | **COPY** | `(unique, 0x1000032a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x6d3720` | **COPY** | `(unique, 0x10000332, 8)` | `(unique, 0x1000035a, 8)` | Direct copy/assignment of a value |
| 42 | `0x6d3720` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x6d3724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 44 | `0x6d3724` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d3724` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d3724` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d3728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002de, 8)` | Load value from memory address |
| 48 | `0x6d3728` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d3728` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d3728` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d372c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 52 | `0x6d372c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d372c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d372c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d372c` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 56 | `0x6d3730` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d3730` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d3730` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d3730` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d3730` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d3730` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d3730` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 63 | `0x6d3730` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 64 | `0x6d3738` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 65 | `0x6d373c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x1000036a, 4)` | Floating-point subtraction |
| 66 | `0x6d373c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x10000376, 4)` | Floating-point subtraction |
| 67 | `0x6d373c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x6d373c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000031e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x6d373c` | **INT_RIGHT** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000036e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x6d373c` | **CAST** | `(unique, 0x1000036a, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 71 | `0x6d373c` | **CAST** | `(unique, 0x1000036e, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 72 | `0x6d373c` | **CAST** | `(unique, 0x10000376, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 73 | `0x6d3744` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x6d3744` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 75 | `0x6d3748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x6d3748` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x6d3750` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 78 | `0x6d3758` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x43c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 79 | `0x6d3758` | **CBRANCH** | `` | `(ram, 0x6d37f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6d375c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x6d375c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d375c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000126, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d3760` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000086, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x6d3760` | **CBRANCH** | `` | `(ram, 0x6d37b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6d3760` | **INT_RIGHT** | `(unique, 0x10000085, 1)` | `(unique, 0x1000037a, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x6d3760` | **INT_AND** | `(unique, 0x10000086, 1)` | `(unique, 0x10000085, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0x6d3760` | **CAST** | `(unique, 0x1000037a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 88 | `0x6d3764` | **LOAD** | `(unique, 0x10000326, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x6d3764` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6d3764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d3764` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000326, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x6d3768` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000088, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x6d3768` | **CBRANCH** | `` | `(ram, 0x6d37f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6d3768` | **INT_RIGHT** | `(unique, 0x10000087, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x6d3768` | **INT_AND** | `(unique, 0x10000088, 1)` | `(unique, 0x10000087, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0x6d376c` | **LOAD** | `(unique, 0x1000038b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6d376c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d376c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6d376c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d376c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 101 | `0x6d3774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12b, 4)` | Direct function call |
| 102 | `0x6d3774` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d3774` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d3778` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x6d3778` | **CBRANCH** | `` | `(ram, 0x6d37f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6d377c` | **LOAD** | `(unique, 0x10000393, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x6d377c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d377c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d377c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6d377c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000393, 8)` | Type cast without changing bit representation |
| 111 | `0x6d3784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12c, 4)` | Direct function call |
| 112 | `0x6d3784` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6d3784` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d3788` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x6d3788` | **CBRANCH** | `` | `(ram, 0x6d37f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6d378c` | **LOAD** | `(unique, 0x1000039b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x6d378c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6d378c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d378c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d378c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 121 | `0x6d3794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12d, 4)` | Direct function call |
| 122 | `0x6d3794` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d3794` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6d3798` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x6d3798` | **CBRANCH** | `` | `(ram, 0x6d37f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6d379c` | **LOAD** | `(unique, 0x100003a3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x6d379c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d379c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d379c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d379c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 131 | `0x6d37a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12e, 4)` | Direct function call |
| 132 | `0x6d37a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d37a4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d37a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x6d37b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6d37b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d37bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6d37c0` | **CALL** | `(unique, 0x1000037b, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 139 | `0x6d37c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d37c0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6d37c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 142 | `0x6d37c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x6d37c4` | **CBRANCH** | `` | `(ram, 0x6d37fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6d37cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 145 | `0x6d37cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6d37cc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6d37d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x6d37d0` | **CBRANCH** | `` | `(ram, 0x6d37fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6d37d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x6d37d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6d37dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6d37e0` | **CALL** | `(unique, 0x10000383, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 153 | `0x6d37e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6d37e0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6d37e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 156 | `0x6d37e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 157 | `0x6d37e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6d37e8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6d37ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 160 | `0x6d37ec` | **CBRANCH** | `` | `(ram, 0x6d37fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6d37f4` | **CALL** | `` | `(ram, 0x31b060, 8), (register, 0x4000, 8), (const, 0xfa, 4)` | Direct function call |
| 162 | `0x6d37f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6d37f4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6d37f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6d37f8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6d37fc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 167 | `0x6d37fc` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 168 | `0x6d3804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 169 | `0x6d3804` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x6d3804` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 171 | `0x6d3804` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 172 | `0x6d3804` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x6d3804` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 174 | `0x6d3804` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 175 | `0x6d3804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 176 | `0x6d3804` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x6d3804` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 178 | `0x6d3804` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 179 | `0x6d3804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 180 | `0x6d3804` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x6d3804` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 182 | `0x6d3804` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 183 | `0x6d3804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 184 | `0x6d3804` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 185 | `0x6d3804` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 186 | `0x6d3804` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 187 | `0x6d3804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 188 | `0x6d3804` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 189 | `0x6d3804` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 190 | `0x6d3804` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 191 | `0x6d3804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 383 | 1007 | 624 |
| pCVar1 | (unique, 0x1000033a, 8) | ? | — | 383 | 1116 | 733 |
| pCVar1 | (unique, 0x10000342, 8) | ? | — | 383 | 1117 | 734 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 380 | 1106 | 726 |
| pCVar2 | (unique, 0x1000032a, 8) | ? | — | 380 | 1114 | 734 |
| pCVar2 | (unique, 0x10000332, 8) | ? | — | 380 | 1115 | 735 |
| bVar3 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 31 | 36 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 206 | 207 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 213 | 214 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 220 | 221 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 227 | 233 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 265 | 1126 | 861 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 288 | 1127 | 839 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 270 | 271 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 288 | 293 | 5 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 55 | 1004 | 949 |
| fVar8 | (register, 0x5000, 4) | ? | — | 137 | 158 | 21 |
| fVar9 | (register, 0x5020, 4) | ? | — | 142 | 153 | 11 |
| fVar10 | (register, 0x5024, 4) | ? | — | 143 | 154 | 11 |
| uVar11 | (register, 0x5040, 8) | ? | — | 127 | 1123 | 996 |
| uVar12 | (register, 0x5060, 4) | ? | — | 1110 | 1122 | 12 |
| uVar13 | (register, 0x5064, 4) | ? | — | 1111 | 1124 | 13 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 1118 | 1095 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d3714 | PTRSUB@0x6d3724, PTRSUB@0x6d372c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6d3720 | PTRSUB@0x6d3728, PTRSUB@0x6d3730, PTRSUB@0x6d3730 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 69

## Decompiler AST

Nodes: 409 | Edges: 408

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d36b8 | — |
| block_1 | BlockNode | B1 | 0x6d36d0 | — |
| block_2 | BlockNode | B2 | 0x6d36dc | — |
| block_3 | BlockNode | B3 | 0x6d36e8 | — |
| block_4 | BlockNode | B4 | 0x6d36fc | — |
| block_5 | BlockNode | B5 | 0x6d3714 | — |
| block_6 | BlockNode | B6 | 0x6d3714 | — |
| block_7 | BlockNode | B7 | 0x6d3720 | — |
| block_8 | BlockNode | B8 | 0x6d3720 | — |
| block_9 | BlockNode | B9 | 0x6d37f8 | — |
| block_10 | BlockNode | B10 | 0x6d375c | — |
| block_11 | BlockNode | B11 | 0x6d37b4 | — |
| block_12 | BlockNode | B12 | 0x6d37fc | — |
| block_13 | BlockNode | B13 | 0x6d37c8 | — |
| block_14 | BlockNode | B14 | 0x6d37fc | — |
| block_15 | BlockNode | B15 | 0x6d37d4 | — |
| block_16 | BlockNode | B16 | 0x6d37fc | — |
| block_17 | BlockNode | B17 | 0x6d37f0 | — |
| block_18 | BlockNode | B18 | 0x6d3764 | — |
| block_19 | BlockNode | B19 | 0x6d376c | — |
| block_20 | BlockNode | B20 | 0x6d377c | — |
| block_21 | BlockNode | B21 | 0x6d378c | — |
| block_22 | BlockNode | B22 | 0x6d379c | — |
| block_23 | BlockNode | B23 | 0x6d37f8 | — |
| stmt_0 | StmtNode | load | 0x6d36c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d36c8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d36c8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d36c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d36cc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d36cc | 5 |
| expr_11 | ExprNode | None (ram, 0x6d37f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6d36d4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d36d4 | 7 |
| expr_15 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d36d4 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6d36d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d37f8, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6d36e0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x1000034a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d36e0 | 11 |
| expr_23 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d36e0 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d36e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6d36e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d37f8, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d36f4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xcbb0dc, 2), (const, 0x7, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x6d36f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d375c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6d36fc | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d36fc | 18 |
| expr_37 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d36fc | 19 |
| expr_39 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d36fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d36fc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d3704 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d3704 | 23 |
| expr_47 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d3704 | 24 |
| expr_49 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d3704 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d3708 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d3708 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d3708 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d370c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d3710 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6d3714 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d3714 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000033a, 8), (unique, 0x10000342, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3714 | 33 |
| expr_67 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3714 | 34 |
| expr_69 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000352, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d3714 | 35 |
| expr_71 | ExprNode | (unique, 0x10000352, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d3718 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d371c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6d3720 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d3720 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032a, 8), (unique, 0x10000332, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d3720 | 40 |
| expr_81 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d3720 | 41 |
| expr_83 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000035a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d3720 | 42 |
| expr_85 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6d3724 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3724 | 44 |
| expr_89 | ExprNode | (unique, 0x10000106, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d3724 | 45 |
| expr_91 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d3724 | 46 |
| expr_93 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6d3728 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002de, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d3728 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d3728 | 49 |
| expr_99 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d3728 | 50 |
| expr_101 | ExprNode | (unique, 0x100002de, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6d372c | 51 |
| expr_103 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d372c | 52 |
| expr_105 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d372c | 53 |
| expr_107 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d372c | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d372c | 55 |
| expr_111 | ExprNode | (unique, 0x10000362, 8) (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d3730 | 56 |
| expr_113 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d3730 | 57 |
| expr_115 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d3730 | 58 |
| expr_117 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d3730 | 59 |
| expr_119 | ExprNode | (unique, 0x10000306, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d3730 | 60 |
| expr_121 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d3730 | 61 |
| expr_123 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6d3730 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6d3730 | 63 |
| expr_127 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d3738 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d373c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x1000036a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d373c | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (unique, 0x10000376, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d373c | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d373c | 68 |
| expr_137 | ExprNode | (register, 0x5044, 4) (unique, 0x1000031e, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d373c | 69 |
| expr_139 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x1000036e, 8), (const, 0x20, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d373c | 70 |
| expr_141 | ExprNode | (unique, 0x1000036a, 4) (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d373c | 71 |
| expr_143 | ExprNode | (unique, 0x1000036e, 8) (register, 0x5040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d373c | 72 |
| expr_145 | ExprNode | (unique, 0x10000376, 4) (register, 0x5064, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d3744 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d3744 | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d3748 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d3748 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d3750 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d3758 | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (const, 0x43c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6d3758 | 79 |
| expr_159 | ExprNode | None (ram, 0x6d37f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6d375c | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d375c | 81 |
| expr_163 | ExprNode | (unique, 0x10000126, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d375c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000126, 8), (const, 0xa, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d3760 | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000086, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x6d3760 | 84 |
| expr_169 | ExprNode | None (ram, 0x6d37b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d3760 | 85 |
| expr_171 | ExprNode | (unique, 0x10000085, 1) (unique, 0x1000037a, 1), (const, 0x6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d3760 | 86 |
| expr_173 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000085, 1), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d3760 | 87 |
| expr_175 | ExprNode | (unique, 0x1000037a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6d3764 | 88 |
| expr_177 | ExprNode | (unique, 0x10000326, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d3764 | 89 |
| expr_179 | ExprNode | (unique, 0x10000136, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d3764 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d3764 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000326, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d3768 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000088, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x6d3768 | 93 |
| expr_187 | ExprNode | None (ram, 0x6d37f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d3768 | 94 |
| expr_189 | ExprNode | (unique, 0x10000087, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d3768 | 95 |
| expr_191 | ExprNode | (unique, 0x10000088, 1) (unique, 0x10000087, 1), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6d376c | 96 |
| expr_193 | ExprNode | (unique, 0x1000038b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d376c | 97 |
| expr_195 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d376c | 98 |
| expr_197 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d376c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d376c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6d3774 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12... | — | — |
| stmt_204 | StmtNode | assignment | 0x6d3774 | 102 |
| expr_205 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xce, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d3774 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xce, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d3778 | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6d3778 | 105 |
| expr_211 | ExprNode | None (ram, 0x6d37f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | load | 0x6d377c | 106 |
| expr_213 | ExprNode | (unique, 0x10000393, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d377c | 107 |
| expr_215 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d377c | 108 |
| expr_217 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d377c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d377c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x10000393, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6d3784 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12... | — | — |
| stmt_224 | StmtNode | assignment | 0x6d3784 | 112 |
| expr_225 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d3784 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xd5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d3788 | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x6d3788 | 115 |
| expr_231 | ExprNode | None (ram, 0x6d37f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6d378c | 116 |
| expr_233 | ExprNode | (unique, 0x1000039b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d378c | 117 |
| expr_235 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d378c | 118 |
| expr_237 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d378c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d378c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (unique, 0x1000039b, 8) | — | — |
| stmt_242 | StmtNode | call | 0x6d3794 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12... | — | — |
| stmt_244 | StmtNode | assignment | 0x6d3794 | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d3794 | 123 |
| expr_247 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xdc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d3798 | 124 |
| expr_249 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6d3798 | 125 |
| expr_251 | ExprNode | None (ram, 0x6d37f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_252 | StmtNode | load | 0x6d379c | 126 |
| expr_253 | ExprNode | (unique, 0x100003a3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d379c | 127 |
| expr_255 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d379c | 128 |
| expr_257 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d379c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d379c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_262 | StmtNode | call | 0x6d37a4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12... | — | — |
| stmt_264 | StmtNode | assignment | 0x6d37a4 | 132 |
| expr_265 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d37a4 | 133 |
| expr_267 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xe3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d37a8 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6d37b4 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d37b4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d37bc | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6d37c0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000037b, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_278 | StmtNode | assignment | 0x6d37c0 | 139 |
| expr_279 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x108, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d37c0 | 140 |
| expr_281 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x108, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d37c0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d37c4 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6d37c4 | 143 |
| expr_287 | ExprNode | None (ram, 0x6d37fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | call | 0x6d37cc | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d37cc | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d37cc | 146 |
| expr_293 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x10e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d37d0 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x6d37d0 | 148 |
| expr_297 | ExprNode | None (ram, 0x6d37fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x6d37d4 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d37d4 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d37dc | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | call | 0x6d37e0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000383, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_306 | StmtNode | assignment | 0x6d37e0 | 153 |
| expr_307 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d37e0 | 154 |
| expr_309 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x11c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d37e0 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x10000383, 8) | — | — |
| stmt_312 | StmtNode | call | 0x6d37e8 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d37e8 | 157 |
| expr_315 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x120, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d37e8 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x120, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d37ec | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6d37ec | 160 |
| expr_321 | ExprNode | None (ram, 0x6d37fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | call | 0x6d37f4 | 161 |
| expr_323 | ExprNode | None (ram, 0x31b060, 8), (register, 0x4000, 8), (const, 0xfa, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d37f4 | 162 |
| expr_325 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x125, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d37f4 | 163 |
| expr_327 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x125, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d37f8 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x6d37f8 | 165 |
| expr_331 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)... | — | — |
| stmt_332 | StmtNode | assignment | 0x6d37fc | 166 |
| expr_333 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d37fc | 167 |
| expr_335 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_336 | StmtNode | return | 0x6d3804 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d3804 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d3804 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d3804 | 171 |
| expr_343 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d3804 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d3804 | 173 |
| expr_347 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d3804 | 174 |
| expr_349 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_350 | StmtNode | return | 0x6d3804 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d3804 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d3804 | 177 |
| expr_355 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d3804 | 178 |
| expr_357 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_358 | StmtNode | return | 0x6d3804 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d3804 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d3804 | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d3804 | 182 |
| expr_365 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_366 | StmtNode | return | 0x6d3804 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d3804 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d3804 | 185 |
| expr_371 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d3804 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_374 | StmtNode | return | 0x6d3804 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d3804 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d3804 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d3804 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_382 | StmtNode | return | 0x6d3804 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d36c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d36c8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d36c8 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d36c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d36cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d36cc | if ((unique, 0x31600, 1)) goto (ram, 0x6d37f8, 1) |  | (ram, 0x6d37f8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6d36d4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x6d36d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17, 4) | inferred |
| 8 | 0x6d36d4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x17, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x17, 4) | inferred |
| 9 | 0x6d36d8 | if ((register, 0x4000, 1)) goto (ram, 0x6d37f8, 1) |  | (ram, 0x6d37f8, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x6d36e0 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x1000034a, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x1000034a, 8) | inferred |
| 11 | 0x6d36e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f, 4) | inferred |
| 12 | 0x6d36e0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1f, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1f, 4) | inferred |
| 13 | 0x6d36e0 | (unique, 0x1000034a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000034a, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x6d36e4 | if ((register, 0x4000, 1)) goto (ram, 0x6d37f8, 1) |  | (ram, 0x6d37f8, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x6d36f4 | (register, 0x108, 1) = int_notequal((ram, 0xcbb0dc, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (ram, 0xcbb0dc, 2), (const, 0x7, 2) | inferred |
| 16 | 0x6d36f8 | if ((register, 0x108, 1)) goto (ram, 0x6d375c, 1) |  | (ram, 0x6d375c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6d36fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6d36fc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d36fc | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d36fc | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d36fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6d3704 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d3704 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d3704 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d3704 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6d3708 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 27 | 0x6d3708 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d3708 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6d370c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d3710 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 31 | 0x6d3714 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6d3714 | (unique, 0x3b500, 8) = phi((unique, 0x1000033a, 8), (unique, 0x10000342, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000033a, 8), (unique, 0x10000342, 8) | inferred |
| 33 | 0x6d3714 | (unique, 0x1000033a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000033a, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x6d3714 | (unique, 0x10000342, 8) = copy((unique, 0x10000352, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000352, 8) | inferred |
| 35 | 0x6d3714 | (unique, 0x10000352, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000352, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6d3718 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 37 | 0x6d371c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d3720 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6d3720 | (unique, 0x3b500, 8) = phi((unique, 0x1000032a, 8), (unique, 0x10000332, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032a, 8), (unique, 0x10000332, 8) | inferred |
| 40 | 0x6d3720 | (unique, 0x1000032a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032a, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x6d3720 | (unique, 0x10000332, 8) = copy((unique, 0x1000035a, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000035a, 8) | inferred |
| 42 | 0x6d3720 | (unique, 0x1000035a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035a, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6d3724 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 44 | 0x6d3724 | (unique, 0x10000106, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d3724 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6d3724 | (unique, 0x10000286, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6d3728 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002de, 8) | exact |
| 48 | 0x6d3728 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d3728 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d3728 | (unique, 0x100002de, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6d372c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 52 | 0x6d372c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d372c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d372c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6d372c | (unique, 0x10000362, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000362, 8) | (unique, 0xcb00, 8) | inferred |
| 56 | 0x6d3730 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d3730 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d3730 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x4, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6d3730 | (unique, 0x10000306, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6d3730 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d3730 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6d3730 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 63 | 0x6d3730 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 64 | 0x6d3738 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x6d373c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x1000036a, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x1000036a, 4) | inferred |
| 66 | 0x6d373c | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000376, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (unique, 0x10000376, 4) | inferred |
| 67 | 0x6d373c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 68 | 0x6d373c | (register, 0x5044, 4) = subpiece((unique, 0x1000031e, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000031e, 8), (const, 0x0, 4) | inferred |
| 69 | 0x6d373c | (unique, 0x1000031e, 8) = int_right((unique, 0x1000036e, 8), (const, 0x20, 4)) | (unique, 0x1000031e, 8) | (unique, 0x1000036e, 8), (const, 0x20, 4) | inferred |
| 70 | 0x6d373c | (unique, 0x1000036a, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000036a, 4) | (register, 0x5060, 4) | inferred |
| 71 | 0x6d373c | (unique, 0x1000036e, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000036e, 8) | (register, 0x5040, 8) | inferred |
| 72 | 0x6d373c | (unique, 0x10000376, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000376, 4) | (register, 0x5064, 4) | inferred |
| 73 | 0x6d3744 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x6d3744 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 75 | 0x6d3748 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x6d3748 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x6d3750 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 78 | 0x6d3758 | (unique, 0x2800, 1) = float_less((const, 0x43c80000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x43c80000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x6d3758 | if ((unique, 0x2800, 1)) goto (ram, 0x6d37f8, 1) |  | (ram, 0x6d37f8, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x6d375c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x6d375c | (unique, 0x10000126, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000126, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 82 | 0x6d375c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000126, 8), (const, 0xa, 8) | inferred |
| 83 | 0x6d3760 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000086, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000086, 1), (const, 0x0, 1) | inferred |
| 84 | 0x6d3760 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d37b4, 1) |  | (ram, 0x6d37b4, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x6d3760 | (unique, 0x10000085, 1) = int_right((unique, 0x1000037a, 1), (const, 0x6, 4)) | (unique, 0x10000085, 1) | (unique, 0x1000037a, 1), (const, 0x6, 4) | inferred |
| 86 | 0x6d3760 | (unique, 0x10000086, 1) = int_and((unique, 0x10000085, 1), (const, 0x1, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000085, 1), (const, 0x1, 1) | inferred |
| 87 | 0x6d3760 | (unique, 0x1000037a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000037a, 1) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x6d3764 | (unique, 0x10000326, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000326, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x6d3764 | (unique, 0x10000136, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000136, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 90 | 0x6d3764 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8), (const, 0x20, 8) | inferred |
| 91 | 0x6d3764 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000326, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000326, 4), (const, 0x0, 4) | inferred |
| 92 | 0x6d3768 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000088, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000088, 1), (const, 0x0, 1) | inferred |
| 93 | 0x6d3768 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d37f8, 1) |  | (ram, 0x6d37f8, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x6d3768 | (unique, 0x10000087, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000087, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 95 | 0x6d3768 | (unique, 0x10000088, 1) = int_and((unique, 0x10000087, 1), (const, 0x1, 1)) | (unique, 0x10000088, 1) | (unique, 0x10000087, 1), (const, 0x1, 1) | inferred |
| 96 | 0x6d376c | (unique, 0x1000038b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000038b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6d376c | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6d376c | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6d376c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x20, 8) | inferred |
| 100 | 0x6d376c | (register, 0x4000, 8) = cast((unique, 0x1000038b, 8)) | (register, 0x4000, 8) | (unique, 0x1000038b, 8) | inferred |
| 101 | 0x6d3774 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x12b, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12b, 4) | inferred |
| 102 | 0x6d3774 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xce, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xce, 4) | inferred |
| 103 | 0x6d3774 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xce, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xce, 4) | inferred |
| 104 | 0x6d3778 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d3778 | if ((unique, 0x31400, 1)) goto (ram, 0x6d37f8, 1) |  | (ram, 0x6d37f8, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x6d377c | (unique, 0x10000393, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000393, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x6d377c | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6d377c | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6d377c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x20, 8) | inferred |
| 110 | 0x6d377c | (register, 0x4000, 8) = cast((unique, 0x10000393, 8)) | (register, 0x4000, 8) | (unique, 0x10000393, 8) | inferred |
| 111 | 0x6d3784 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x12c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12c, 4) | inferred |
| 112 | 0x6d3784 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd5, 4) | inferred |
| 113 | 0x6d3784 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xd5, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xd5, 4) | inferred |
| 114 | 0x6d3788 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6d3788 | if ((unique, 0x31400, 1)) goto (ram, 0x6d37f8, 1) |  | (ram, 0x6d37f8, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x6d378c | (unique, 0x1000039b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000039b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x6d378c | (unique, 0x10000166, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6d378c | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6d378c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x20, 8) | inferred |
| 120 | 0x6d378c | (register, 0x4000, 8) = cast((unique, 0x1000039b, 8)) | (register, 0x4000, 8) | (unique, 0x1000039b, 8) | inferred |
| 121 | 0x6d3794 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x12d, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12d, 4) | inferred |
| 122 | 0x6d3794 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdc, 4) | inferred |
| 123 | 0x6d3794 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xdc, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xdc, 4) | inferred |
| 124 | 0x6d3798 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6d3798 | if ((unique, 0x31400, 1)) goto (ram, 0x6d37f8, 1) |  | (ram, 0x6d37f8, 1), (unique, 0x31400, 1) | inferred |
| 126 | 0x6d379c | (unique, 0x100003a3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003a3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x6d379c | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6d379c | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6d379c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x20, 8) | inferred |
| 130 | 0x6d379c | (register, 0x4000, 8) = cast((unique, 0x100003a3, 8)) | (register, 0x4000, 8) | (unique, 0x100003a3, 8) | inferred |
| 131 | 0x6d37a4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x12e, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12e, 4) | inferred |
| 132 | 0x6d37a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe3, 4) | inferred |
| 133 | 0x6d37a4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xe3, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xe3, 4) | inferred |
| 134 | 0x6d37a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6d37b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6d37b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 137 | 0x6d37bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 138 | 0x6d37c0 | (unique, 0x1000037b, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x1000037b, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 139 | 0x6d37c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x108, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x108, 4) | inferred |
| 140 | 0x6d37c0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x108, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x108, 4) | inferred |
| 141 | 0x6d37c0 | (register, 0x4000, 8) = cast((unique, 0x1000037b, 8)) | (register, 0x4000, 8) | (unique, 0x1000037b, 8) | inferred |
| 142 | 0x6d37c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6d37c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d37fc, 1) |  | (ram, 0x6d37fc, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x6d37cc | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 145 | 0x6d37cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10e, 4) | inferred |
| 146 | 0x6d37cc | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x10e, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x10e, 4) | inferred |
| 147 | 0x6d37d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6d37d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d37fc, 1) |  | (ram, 0x6d37fc, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x6d37d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x6d37d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 151 | 0x6d37dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 152 | 0x6d37e0 | (unique, 0x10000383, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x10000383, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 153 | 0x6d37e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11c, 4) | inferred |
| 154 | 0x6d37e0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x11c, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x11c, 4) | inferred |
| 155 | 0x6d37e0 | (register, 0x4000, 8) = cast((unique, 0x10000383, 8)) | (register, 0x4000, 8) | (unique, 0x10000383, 8) | inferred |
| 156 | 0x6d37e8 | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 157 | 0x6d37e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x120, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x120, 4) | inferred |
| 158 | 0x6d37e8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x120, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x120, 4) | inferred |
| 159 | 0x6d37ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6d37ec | if ((unique, 0x31600, 1)) goto (ram, 0x6d37fc, 1) |  | (ram, 0x6d37fc, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x6d37f4 | (ram, 0x31b060, 8)((register, 0x4000, 8), (const, 0xfa, 4)) |  | (ram, 0x31b060, 8), (register, 0x4000, 8), (const, 0xfa, 4) | inferred |
| 162 | 0x6d37f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x125, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x125, 4) | inferred |
| 163 | 0x6d37f4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x125, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x125, 4) | inferred |
| 164 | 0x6d37f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 165 | 0x6d37f8 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 166 | 0x6d37fc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 167 | 0x6d37fc | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 168 | 0x6d3804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 169 | 0x6d3804 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x6d3804 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 171 | 0x6d3804 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 172 | 0x6d3804 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x6d3804 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 174 | 0x6d3804 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 175 | 0x6d3804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 176 | 0x6d3804 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x6d3804 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 178 | 0x6d3804 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 179 | 0x6d3804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 180 | 0x6d3804 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x6d3804 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 182 | 0x6d3804 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 183 | 0x6d3804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 184 | 0x6d3804 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 185 | 0x6d3804 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 186 | 0x6d3804 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 187 | 0x6d3804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 188 | 0x6d3804 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 189 | 0x6d3804 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 190 | 0x6d3804 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 191 | 0x6d3804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6d36b8\n0x6d36cc"]
    BB1["Block 1\n0x6d36d0\n0x6d36d8"]
    BB2["Block 2\n0x6d36dc\n0x6d36e4"]
    BB3["Block 3\n0x6d36e8\n0x6d36f8"]
    BB4["Block 4\n0x6d36fc\n0x6d3714"]
    BB5["Block 5\n0x6d3714\n0x6d3714"]
    BB6["Block 6\n0x6d3714\n0x6d3720"]
    BB7["Block 7\n0x6d3720\n0x6d3720"]
    BB8["Block 8\n0x6d3720\n0x6d3758"]
    BB9["Block 9\n0x6d37f8\n0x6d3804"]
    BB10["Block 10\n0x6d375c\n0x6d3760"]
    BB11["Block 11\n0x6d37b4\n0x6d37c4"]
    BB12["Block 12\n0x6d37fc\n0x6d3804"]
    BB13["Block 13\n0x6d37c8\n0x6d37d0"]
    BB14["Block 14\n0x6d37fc\n0x6d3804"]
    BB15["Block 15\n0x6d37d4\n0x6d37ec"]
    BB16["Block 16\n0x6d37fc\n0x6d3804"]
    BB17["Block 17\n0x6d37f0\n0x6d37f4"]
    BB18["Block 18\n0x6d3764\n0x6d3768"]
    BB19["Block 19\n0x6d376c\n0x6d3778"]
    BB20["Block 20\n0x6d377c\n0x6d3788"]
    BB21["Block 21\n0x6d378c\n0x6d3798"]
    BB22["Block 22\n0x6d379c\n0x6d3804"]
    BB23["Block 23\n0x6d37f8\n0x6d3804"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d36b8 | 0x6d36cc | 0 | 2 |
| 1 | 0x6d36d0 | 0x6d36d8 | 1 | 2 |
| 2 | 0x6d36dc | 0x6d36e4 | 1 | 2 |
| 3 | 0x6d36e8 | 0x6d36f8 | 1 | 2 |
| 4 | 0x6d36fc | 0x6d3714 | 1 | 2 |
| 5 | 0x6d3714 | 0x6d3714 | 1 | 1 |
| 6 | 0x6d3714 | 0x6d3720 | 2 | 2 |
| 7 | 0x6d3720 | 0x6d3720 | 1 | 1 |
| 8 | 0x6d3720 | 0x6d3758 | 2 | 2 |
| 9 | 0x6d37f8 | 0x6d3804 | 1 | 0 |
| 10 | 0x6d375c | 0x6d3760 | 2 | 2 |
| 11 | 0x6d37b4 | 0x6d37c4 | 1 | 2 |
| 12 | 0x6d37fc | 0x6d3804 | 1 | 0 |
| 13 | 0x6d37c8 | 0x6d37d0 | 1 | 2 |
| 14 | 0x6d37fc | 0x6d3804 | 1 | 0 |
| 15 | 0x6d37d4 | 0x6d37ec | 1 | 2 |
| 16 | 0x6d37fc | 0x6d3804 | 1 | 0 |
| 17 | 0x6d37f0 | 0x6d37f4 | 1 | 1 |
| 18 | 0x6d3764 | 0x6d3768 | 1 | 2 |
| 19 | 0x6d376c | 0x6d3778 | 1 | 2 |
| 20 | 0x6d377c | 0x6d3788 | 1 | 2 |
| 21 | 0x6d378c | 0x6d3798 | 1 | 2 |
| 22 | 0x6d379c | 0x6d3804 | 1 | 0 |
| 23 | 0x6d37f8 | 0x6d3804 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6d36b8\n0x6d36cf"]
    BB1["Block 1\n0x6d36d0\n0x6d36db"]
    BB2["Block 2\n0x6d36dc\n0x6d36e7"]
    BB3["Block 3\n0x6d36e8\n0x6d36fb"]
    BB4["Block 4\n0x6d36fc\n0x6d375b"]
    BB5["Block 5\n0x6d375c\n0x6d3763"]
    BB6["Block 6\n0x6d3764\n0x6d376b"]
    BB7["Block 7\n0x6d376c\n0x6d377b"]
    BB8["Block 8\n0x6d377c\n0x6d378b"]
    BB9["Block 9\n0x6d378c\n0x6d379b"]
    BB10["Block 10\n0x6d379c\n0x6d37b3"]
    BB11["Block 11\n0x6d37b4\n0x6d37c7"]
    BB12["Block 12\n0x6d37c8\n0x6d37d3"]
    BB13["Block 13\n0x6d37d4\n0x6d37ef"]
    BB14["Block 14\n0x6d37f0\n0x6d37f7"]
    BB15["Block 15\n0x6d37f8\n0x6d37fb"]
    BB16["Block 16\n0x6d37fc\n0x6d3807"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d36b8 | 0x6d36cf | 6 |
| 1 | 0x6d36d0 | 0x6d36db | 3 |
| 2 | 0x6d36dc | 0x6d36e7 | 3 |
| 3 | 0x6d36e8 | 0x6d36fb | 5 |
| 4 | 0x6d36fc | 0x6d375b | 24 |
| 5 | 0x6d375c | 0x6d3763 | 2 |
| 6 | 0x6d3764 | 0x6d376b | 2 |
| 7 | 0x6d376c | 0x6d377b | 4 |
| 8 | 0x6d377c | 0x6d378b | 4 |
| 9 | 0x6d378c | 0x6d379b | 4 |
| 10 | 0x6d379c | 0x6d37b3 | 6 |
| 11 | 0x6d37b4 | 0x6d37c7 | 5 |
| 12 | 0x6d37c8 | 0x6d37d3 | 3 |
| 13 | 0x6d37d4 | 0x6d37ef | 7 |
| 14 | 0x6d37f0 | 0x6d37f7 | 2 |
| 15 | 0x6d37f8 | 0x6d37fb | 1 |
| 16 | 0x6d37fc | 0x6d3807 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 10 | 11 |
| 11 | 13 |
| 13 | 15 |
| 11 | 16 |
| 15 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| call_arg | callee: (ram, 0x31b060, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanAcceptLookAt["CanAcceptLookAt"]
    LookAt_caller["LookAt"]
    LookAt_caller --> CanAcceptLookAt
    IsAlive_callee["IsAlive"]
    CanAcceptLookAt -->|"call"| IsAlive_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    CanAcceptLookAt -->|"call"| GetIsOnScreen_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    CanAcceptLookAt -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    CanAcceptLookAt -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    CanAcceptLookAt -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    CanAcceptLookAt -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CanAcceptLookAt -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    CanAcceptLookAt -->|"call"| GetTaskAtSlot_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CanAcceptLookAt -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    CanAcceptLookAt -->|"call"| GetTaskAtSlot_callee
    BlendOut_callee["BlendOut"]
    CanAcceptLookAt -->|"call"| BlendOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookAt` | `IKChainManager_c` | `0x6d3884` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6d36d4` | No | Yes | IsAlive |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6d36e0` | No | Yes | GetIsOnScreen |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d3774` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d3784` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d3794` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d37a4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d37c0` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d37cc` | No | Yes | GetTaskAtSlot |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d37e0` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d37e8` | No | Yes | GetTaskAtSlot |
| `BlendOut` | `CTaskSimpleIKChain` | `0x31b060` | `0x6d37f4` | No | Yes | BlendOut |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e740` | — | — | INDIRECTION | No | Yes |
| `0x8e9590` | — | — | DATA | No | Yes |
| `0x6d38e0` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

