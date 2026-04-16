# Function: `SetUpIK`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::SetUpIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73878c` |
| **Signature** | `void SetUpIK(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x73878c` .. `0x738963` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3869
DWARF DIE: fc4627
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetUpIK(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73878c
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: void SetUpIK(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: GetLookAtEntity @ 0x32fd10 | IKChainManager_c
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3869
   DWARF DIE: fc4627
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetUpIK(CTaskComplexAvoidOtherPedWhileWandering * this, CPed *
   pPed) */

void __thiscall
CTaskComplexAvoidOtherPedWhileWandering::SetUpIK
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  CPad *pCVar5;
  CPlayerPed *pCVar6;
  CEntity *pCVar7;
  CTask *pCVar8;
  CMatrix *pCVar9;
  RwV3d local_50;
  CVector local_40;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float distToTargetSqr@[???]
                       Unresolved local var: CVector vecToTarget@[???] */
  pCVar5 = CPad::GetPad(0);
  pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  if ((((((pCVar6 != (CPlayerPed *)pPed) || (pCVar5->DisablePlayerControls != 0)) &&
        (bVar3 = CEntity::GetIsOnScreen((CEntity *)pPed), bVar3)) &&
       (((this->field_0x6c & 1) == 0 &&
        (pCVar7 = IKChainManager_c::GetLookAtEntity(&g_ikChainMan,pPed), pCVar7 == (CEntity *)0x0)))
       ) && (pCVar8 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5),
            pCVar8 == (CTask *)0x0)) &&
     ((pCVar8 = (this->super_CTaskComplex).super_CTask.m_pParent, pCVar8 == (CTask *)0x0 ||
      ((iVar4 = (*pCVar8->_vptr_CTask[5])(), iVar4 != 0x395 &&
       (iVar4 = (*((this->super_CTaskComplex).super_CTask.m_pParent)->_vptr_CTask[5])(),
       iVar4 != 0x3ab)))))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar1 = pCVar2;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    local_40.super_RwV3d.x = (this->m_vTarget).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.y = (this->m_vTarget).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    local_40.super_RwV3d.z = (this->m_vTarget).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    if (9.0 < local_40.super_RwV3d.y * local_40.super_RwV3d.y +
              local_40.super_RwV3d.x * local_40.super_RwV3d.x +
              local_40.super_RwV3d.z * local_40.super_RwV3d.z) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: float dot@[???] */
      CVector::Normalise(&local_40);
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (local_40.super_RwV3d.y * pCVar9->yy + pCVar9->xy * local_40.super_RwV3d.x +
          pCVar9->zy * local_40.super_RwV3d.z < g_PedIkDiffDot) {
                    /* Begin: lexical_block_5_2
                       Unresolved local var: RwV3d offsetPos@[???]
                       Unresolved local var: CVector lookAtPos@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_50.x = (this->m_vTarget).super_RwV3d.x + local_40.super_RwV3d.x * 2.0;
        local_50.y = (this->m_vTarget).super_RwV3d.y + local_40.super_RwV3d.y * 2.0;
        local_50.z = (pCVar2->m_translate).super_RwV3d.z + local_40.super_RwV3d.z * 2.0 + 0.61;
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"TaskAvoidOthPed",pPed,(CEntity *)0x0,5000,-1,&local_50,'\0',0.25,
                   500,3,'\0');
        this->field_0x6c = this->field_0x6c | 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7387ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x7387ac` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7387b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x7387b8` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7387bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100003a1, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7387bc` | **CAST** | `(unique, 0x100003a1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x7387c0` | **CBRANCH** | `` | `(ram, 0x7387cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7387c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x7387c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7387c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x7387c8` | **CBRANCH** | `` | `(ram, 0x738808, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7387d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100003a9, 8)` | Direct function call |
| 12 | `0x7387d0` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7387d0` | **CAST** | `(unique, 0x100003a9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x7387d4` | **CBRANCH** | `` | `(ram, 0x738808, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7387d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7387d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7387dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x7387dc` | **CBRANCH** | `` | `(ram, 0x738808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7387dc` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x7387ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fd10, 8), (unique, 0x100000b9, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x7387ec` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7387ec` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7387f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x7387f0` | **CBRANCH** | `` | `(ram, 0x738808, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7387f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7387f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7387fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x738800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x738800` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x738804` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x738804` | **CBRANCH** | `` | `(ram, 0x73881c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x738808` | **MULTIEQUAL** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x738818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x738818` | **COPY** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4)` | Direct copy/assignment of a value |
| 35 | `0x73881c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x73881c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73881c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73881c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x738820` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x738820` | **CBRANCH** | `` | `(ram, 0x738850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x738824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 42 | `0x738824` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x738828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x738828` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x73882c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x73882c` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x738830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x395, 4)` | Integer inequality comparison (!=) |
| 48 | `0x738834` | **CBRANCH** | `` | `(ram, 0x738808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x738838` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x738838` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x738838` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x738838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73883c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 54 | `0x73883c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x738840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x738840` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x738844` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x738844` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x738848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3ab, 4)` | Integer inequality comparison (!=) |
| 60 | `0x73884c` | **CBRANCH** | `` | `(ram, 0x738808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x738850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x738850` | **MULTIEQUAL** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x738850` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x738850` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x738850` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x738850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000301, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x738854` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x738854` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x738854` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x738854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x738858` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 72 | `0x738858` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x738858` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x738858` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x738858` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x738858` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x738858` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x738858` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73885c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x73885c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73885c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73885c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x738860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x738864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x738868` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x738868` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000391, 8), (unique, 0x10000399, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x738868` | **COPY** | `(unique, 0x10000391, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x738868` | **COPY** | `(unique, 0x10000399, 8)` | `(unique, 0x100003b1, 8)` | Direct copy/assignment of a value |
| 89 | `0x738868` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x73886c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 91 | `0x73886c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x73886c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x73886c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73886c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73886c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73886c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x73886c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000299, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x738870` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x738870` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x738870` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x738870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x738874` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 103 | `0x738878` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 104 | `0x738880` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 105 | `0x738884` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 106 | `0x738888` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x738888` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x73888c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 109 | `0x73888c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x73889c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41100000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 111 | `0x73889c` | **CBRANCH** | `` | `(ram, 0x738808, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7388a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7388a4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x7388a4` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7388a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7388a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7388a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7388a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x7388a8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7388a8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7388a8` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7388a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000349, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7388b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 124 | `0x7388b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x7388b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7388b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7388bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x7388bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7388c4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 130 | `0x7388c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 131 | `0x7388c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x7388cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 133 | `0x7388cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x7388d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (ram, 0xd9ec70, 4)` | Floating-point less-than |
| 135 | `0x7388d4` | **CBRANCH** | `` | `(ram, 0x738808, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7388d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 137 | `0x7388d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 138 | `0x7388d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7388d8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7388d8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7388d8` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7388d8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7388d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7388dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7388e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x7388e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7388e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000381, 8), (unique, 0x10000389, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7388e4` | **COPY** | `(unique, 0x10000381, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x7388e4` | **COPY** | `(unique, 0x10000389, 8)` | `(unique, 0x100003b9, 8)` | Direct copy/assignment of a value |
| 150 | `0x7388e4` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x7388f0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x7388f0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7388f0` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7388f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7388f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 156 | `0x7388f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x7388fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 158 | `0x7388fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x738904` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 160 | `0x738904` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x738908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f1c28f6, 4)` | Floating-point addition |
| 162 | `0x738938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x738950` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000c1, 8), (unique, 0x100000b1, 8),...` | Direct function call |
| 164 | `0x738950` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x738950` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x738950` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x738950` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x738950` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x738950` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x738950` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x738950` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x860ae9, 8)` | Direct copy/assignment of a value |
| 172 | `0x738950` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x738954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x738954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x738958` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 176 | `0x73895c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 177 | `0x73895c` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x73895c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x738960` | **BRANCH** | `` | `(ram, 0x738808, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 69 | 1478 | 1409 |
| bVar3 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1387 | 1427 | 40 |
| iVar4 | (register, 0x4000, 4) | ? | — | 119 | 125 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 139 | 145 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 27 | 1386 | 1359 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 31 | 36 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 69 | 70 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 110 | 1392 | 1282 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 152 | 1406 | 1254 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 277 | 1422 | 1145 |
| local_50 | (register, 0x5000, 4) | ? | — | 390 | 1256 | 866 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1256 | 1256 | 0 |
| local_40 | (register, 0x5000, 4) | ? | — | 217 | 1288 | 1071 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 326 | 1289 | 963 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1289 | 1289 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 526 | 1410 | 884 |
| pCVar1 | (unique, 0x10000391, 8) | ? | — | 526 | 1475 | 949 |
| pCVar1 | (unique, 0x10000399, 8) | ? | — | 526 | 1476 | 950 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1471 | 1475 | 4 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 524 | 1423 | 899 |
| pCVar2 | (unique, 0x10000381, 8) | ? | — | 524 | 1473 | 949 |
| pCVar2 | (unique, 0x10000389, 8) | ? | — | 524 | 1474 | 950 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x738868 | PTRSUB@0x73886c, PTRSUB@0x73886c, PTRSUB@0x738870 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7388e4 | PTRSUB@0x7388f0 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 73

## Decompiler AST

Nodes: 378 | Edges: 377

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73878c | — |
| block_1 | BlockNode | B1 | 0x7387c4 | — |
| block_2 | BlockNode | B2 | 0x7387cc | — |
| block_3 | BlockNode | B3 | 0x7387d8 | — |
| block_4 | BlockNode | B4 | 0x7387e0 | — |
| block_5 | BlockNode | B5 | 0x7387f4 | — |
| block_6 | BlockNode | B6 | 0x73881c | — |
| block_7 | BlockNode | B7 | 0x738824 | — |
| block_8 | BlockNode | B8 | 0x738838 | — |
| block_9 | BlockNode | B9 | 0x738850 | — |
| block_10 | BlockNode | B10 | 0x738868 | — |
| block_11 | BlockNode | B11 | 0x738868 | — |
| block_12 | BlockNode | B12 | 0x7388a0 | — |
| block_13 | BlockNode | B13 | 0x7388d8 | — |
| block_14 | BlockNode | B14 | 0x7388e4 | — |
| block_15 | BlockNode | B15 | 0x7388e4 | — |
| block_16 | BlockNode | B16 | 0x738808 | — |
| stmt_0 | StmtNode | call | 0x7387ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7387ac | 1 |
| expr_3 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7387b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7387b8 | 3 |
| expr_7 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7387bc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100003a1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7387bc | 5 |
| expr_11 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7387c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7387cc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7387c4 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7387c4 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7387c8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7387c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x738808, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7387d0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100003a9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7387d0 | 12 |
| expr_25 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7387d0 | 13 |
| expr_27 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7387d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x738808, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7387d8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7387d8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7387dc | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a2, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x7387dc | 18 |
| expr_37 | ExprNode | None (ram, 0x738808, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7387dc | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | call | 0x7387ec | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32fd10, 8), (unique, 0x100000b9, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x7387ec | 21 |
| expr_43 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7387ec | 22 |
| expr_45 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7387f0 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7387f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x738808, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7387f4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7387f4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7387fc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x738800 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x738800 | 29 |
| expr_59 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x738804 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x738804 | 31 |
| expr_63 | ExprNode | None (ram, 0x73881c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x738808 | 32 |
| expr_65 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)... | — | — |
| stmt_66 | StmtNode | return | 0x738818 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x738818 | 34 |
| expr_69 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4) | — | — |
| stmt_70 | StmtNode | load | 0x73881c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73881c | 36 |
| expr_73 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73881c | 37 |
| expr_75 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73881c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x738820 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x738820 | 40 |
| expr_81 | ExprNode | None (ram, 0x738850, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x738824 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x738824 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x738828 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x738828 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x73882c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73882c | 46 |
| expr_93 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x738830 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x395, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x738834 | 48 |
| expr_97 | ExprNode | None (ram, 0x738808, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x738838 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x738838 | 50 |
| expr_101 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x738838 | 51 |
| expr_103 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x738838 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x73883c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73883c | 54 |
| expr_109 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x738840 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x738840 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x738844 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x738844 | 58 |
| expr_117 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x738848 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3ab, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x73884c | 60 |
| expr_121 | ExprNode | None (ram, 0x738808, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x738850 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x738850 | 62 |
| expr_125 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x738850 | 63 |
| expr_127 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x738850 | 64 |
| expr_129 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x738850 | 65 |
| expr_131 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x738850 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000301, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x738854 | 67 |
| expr_135 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x738854 | 68 |
| expr_137 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x738854 | 69 |
| expr_139 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x738854 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000311, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x738858 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_144 | StmtNode | load | 0x738858 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x738858 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x738858 | 74 |
| expr_149 | ExprNode | (unique, 0x10000141, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x738858 | 75 |
| expr_151 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x738858 | 76 |
| expr_153 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x738858 | 77 |
| expr_155 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x738858 | 78 |
| expr_157 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x73885c | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73885c | 80 |
| expr_161 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73885c | 81 |
| expr_163 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73885c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x738860 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x738864 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x738868 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x738868 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000391, 8), (unique, 0x10000399, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x738868 | 87 |
| expr_175 | ExprNode | (unique, 0x10000391, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x738868 | 88 |
| expr_177 | ExprNode | (unique, 0x10000399, 8) (unique, 0x100003b1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x738868 | 89 |
| expr_179 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x73886c | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_182 | StmtNode | load | 0x73886c | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73886c | 92 |
| expr_185 | ExprNode | (unique, 0x10000171, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73886c | 93 |
| expr_187 | ExprNode | (unique, 0x10000179, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73886c | 94 |
| expr_189 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73886c | 95 |
| expr_191 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73886c | 96 |
| expr_193 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73886c | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000299, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x738870 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x738870 | 99 |
| expr_199 | ExprNode | (unique, 0x10000189, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x738870 | 100 |
| expr_201 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x738870 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x738874 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x738878 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x738880 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x738884 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x738888 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x738888 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73888c | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x73888c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x73889c | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (const, 0x41100000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x73889c | 111 |
| expr_223 | ExprNode | None (ram, 0x738808, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7388a0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7388a4 | 113 |
| expr_227 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7388a4 | 114 |
| expr_229 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x113, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7388a4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x113, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7388a4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x113, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7388a4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x113, 4) | — | — |
| stmt_236 | StmtNode | load | 0x7388a8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7388a8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7388a8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7388a8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7388a8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000349, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7388b8 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7388b8 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7388b8 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7388b8 | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7388bc | 127 |
| expr_255 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7388bc | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7388c4 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7388c8 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7388c8 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7388cc | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7388cc | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7388d0 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (ram, 0xd9ec70, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7388d4 | 135 |
| expr_271 | ExprNode | None (ram, 0x738808, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | load | 0x7388d8 | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7388d8 | 137 |
| expr_275 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7388d8 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7388d8 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7388d8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7388d8 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7388d8 | 142 |
| expr_285 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7388d8 | 143 |
| expr_287 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7388dc | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7388e0 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x7388e4 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7388e4 | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000381, 8), (unique, 0x10000389, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7388e4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000381, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7388e4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7388e4 | 150 |
| expr_301 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7388f0 | 151 |
| expr_303 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7388f0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7388f0 | 153 |
| expr_307 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7388f0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7388f4 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7388f4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7388fc | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7388fc | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x738904 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x738904 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x738908 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f1c28f6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x738938 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_326 | StmtNode | call | 0x738950 | 163 |
| expr_327 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000c1, 8), (unique, 0x100000b1, 8), (r... | — | — |
| stmt_328 | StmtNode | assignment | 0x738950 | 164 |
| expr_329 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1c6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x738950 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x1c6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x738950 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x1c6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x738950 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x1c6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x738950 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x738950 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x738950 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x738950 | 171 |
| expr_343 | ExprNode | (unique, 0x100000b1, 8) (const, 0x860ae9, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x738950 | 172 |
| expr_345 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_346 | StmtNode | load | 0x738954 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x738954 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x738958 | 175 |
| expr_351 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | store | 0x73895c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x73895c | 177 |
| expr_355 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1ce, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x73895c | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x738960 | 179 |
| expr_359 | ExprNode | None (ram, 0x738808, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7387ac | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7387ac | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1b, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x7387b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x7387b8 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1f, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x7387bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100003a1, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100003a1, 8) | inferred |
| 5 | 0x7387bc | (unique, 0x100003a1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a1, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x7387c0 | if ((register, 0x108, 1)) goto (ram, 0x7387cc, 1) |  | (ram, 0x7387cc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7387c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x7387c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 9 | 0x7387c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 10 | 0x7387c8 | if ((unique, 0x31500, 1)) goto (ram, 0x738808, 1) |  | (ram, 0x738808, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7387d0 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100003a9, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100003a9, 8) | inferred |
| 12 | 0x7387d0 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x32, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x32, 4) | inferred |
| 13 | 0x7387d0 | (unique, 0x100003a9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a9, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x7387d4 | if ((register, 0x4000, 1)) goto (ram, 0x738808, 1) |  | (ram, 0x738808, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x7387d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7387d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 17 | 0x7387dc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 18 | 0x7387dc | if ((unique, 0x30c00, 1)) goto (ram, 0x738808, 1) |  | (ram, 0x738808, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x7387dc | (unique, 0x100000a2, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000a2, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 20 | 0x7387ec | (register, 0x4000, 8) = (ram, 0x32fd10, 8)((unique, 0x100000b9, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32fd10, 8), (unique, 0x100000b9, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x7387ec | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x45, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x45, 4) | inferred |
| 22 | 0x7387ec | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 23 | 0x7387f0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7387f0 | if ((unique, 0x31400, 1)) goto (ram, 0x738808, 1) |  | (ram, 0x738808, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x7387f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7387f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x7387fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 28 | 0x738800 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 29 | 0x738800 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x53, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x53, 4) | inferred |
| 30 | 0x738804 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x738804 | if ((unique, 0x31600, 1)) goto (ram, 0x73881c, 1) |  | (ram, 0x73881c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x738808 | (ram, 0xd9ec70, 4) = phi((ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0... | inferred |
| 33 | 0x738818 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x738818 | (ram, 0xd9ec70, 4) = copy((ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4) | inferred |
| 35 | 0x73881c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x73881c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73881c | (unique, 0x10000219, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73881c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 39 | 0x738820 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x738820 | if ((unique, 0x31600, 1)) goto (ram, 0x738850, 1) |  | (ram, 0x738850, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x738824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 42 | 0x738824 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x738828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x738828 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x73882c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 46 | 0x73882c | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x77, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x77, 4) | inferred |
| 47 | 0x738830 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x395, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x395, 4) | inferred |
| 48 | 0x738834 | if ((register, 0x108, 1)) goto (ram, 0x738808, 1) |  | (ram, 0x738808, 1), (register, 0x108, 1) | inferred |
| 49 | 0x738838 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x738838 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x738838 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 52 | 0x738838 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73883c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 54 | 0x73883c | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x738840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x738840 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 57 | 0x738844 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 58 | 0x738844 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x8b, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x8b, 4) | inferred |
| 59 | 0x738848 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3ab, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3ab, 4) | inferred |
| 60 | 0x73884c | if ((register, 0x108, 1)) goto (ram, 0x738808, 1) |  | (ram, 0x738808, 1), (register, 0x108, 1) | inferred |
| 61 | 0x738850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x738850 | (ram, 0xd9ec70, 4) = phi((ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4) | inferred |
| 63 | 0x738850 | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x738850 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 65 | 0x738850 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 66 | 0x738850 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000301, 8), (const, 0x18, 8) | inferred |
| 67 | 0x738854 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x738854 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 69 | 0x738854 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 70 | 0x738854 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000311, 8), (const, 0x8, 8) | inferred |
| 71 | 0x738858 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 72 | 0x738858 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x738858 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 74 | 0x738858 | (unique, 0x10000141, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x738858 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 76 | 0x738858 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 77 | 0x738858 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 78 | 0x738858 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 79 | 0x73885c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x73885c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 81 | 0x73885c | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73885c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 83 | 0x738860 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x738864 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x738868 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x738868 | (unique, 0x3b500, 8) = phi((unique, 0x10000391, 8), (unique, 0x10000399, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000391, 8), (unique, 0x10000399, 8) | inferred |
| 87 | 0x738868 | (unique, 0x10000391, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000391, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x738868 | (unique, 0x10000399, 8) = copy((unique, 0x100003b1, 8)) | (unique, 0x10000399, 8) | (unique, 0x100003b1, 8) | inferred |
| 89 | 0x738868 | (unique, 0x100003b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b1, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x73886c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 91 | 0x73886c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x73886c | (unique, 0x10000171, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x73886c | (unique, 0x10000179, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73886c | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 95 | 0x73886c | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73886c | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 97 | 0x73886c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000299, 8), (const, 0x4, 8) | inferred |
| 98 | 0x738870 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x738870 | (unique, 0x10000189, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x738870 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 101 | 0x738870 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 102 | 0x738874 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x738878 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 104 | 0x738880 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x738884 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 106 | 0x738888 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x738888 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x73888c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x73888c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x73889c | (unique, 0x2b00, 1) = float_less((const, 0x41100000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41100000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x73889c | if ((unique, 0x2b00, 1)) goto (ram, 0x738808, 1) |  | (ram, 0x738808, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x7388a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 113 | 0x7388a4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x7388a4 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x113, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x113, 4) | inferred |
| 115 | 0x7388a4 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x113, 4) | inferred |
| 116 | 0x7388a4 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x113, 4) | inferred |
| 117 | 0x7388a4 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x113, 4) | inferred |
| 118 | 0x7388a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x7388a8 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7388a8 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7388a8 | (unique, 0x10000349, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7388a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000349, 8), (const, 0x18, 8) | inferred |
| 123 | 0x7388b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 124 | 0x7388b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x7388b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 126 | 0x7388b8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 127 | 0x7388bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x7388bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 129 | 0x7388c4 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x7388c8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 131 | 0x7388c8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x7388cc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 133 | 0x7388cc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x7388d0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (ram, 0xd9ec70, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (ram, 0xd9ec70, 4) | inferred |
| 135 | 0x7388d4 | if ((register, 0x100, 1)) goto (ram, 0x738808, 1) |  | (ram, 0x738808, 1), (register, 0x100, 1) | inferred |
| 136 | 0x7388d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 137 | 0x7388d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 138 | 0x7388d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 139 | 0x7388d8 | (unique, 0x100001d1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7388d8 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 141 | 0x7388d8 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7388d8 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7388d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 144 | 0x7388dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 145 | 0x7388e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7388e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x7388e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000381, 8), (unique, 0x10000389, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000381, 8), (unique, 0x10000389, 8) | inferred |
| 148 | 0x7388e4 | (unique, 0x10000381, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000381, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x7388e4 | (unique, 0x10000389, 8) = copy((unique, 0x100003b9, 8)) | (unique, 0x10000389, 8) | (unique, 0x100003b9, 8) | inferred |
| 150 | 0x7388e4 | (unique, 0x100003b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b9, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x7388f0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x7388f0 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7388f0 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7388f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 155 | 0x7388f4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4) | inferred |
| 156 | 0x7388f4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x7388fc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4) | inferred |
| 158 | 0x7388fc | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x738904 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4) | inferred |
| 160 | 0x738904 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x738908 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f1c28f6, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f1c28f6, 4) | inferred |
| 162 | 0x738938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 163 | 0x738950 | (ram, 0x31ff90, 8)((unique, 0x100000c1, 8), (unique, 0x100000b1, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1388, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000c1, 8), (unique, 0x100000b1, 8... | inferred |
| 164 | 0x738950 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1c6, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1c6, 4) | inferred |
| 165 | 0x738950 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x1c6, 4) | inferred |
| 166 | 0x738950 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x1c6, 4) | inferred |
| 167 | 0x738950 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x1c6, 4) | inferred |
| 168 | 0x738950 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4) | inferred |
| 169 | 0x738950 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4) | inferred |
| 170 | 0x738950 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4) | inferred |
| 171 | 0x738950 | (unique, 0x100000b1, 8) = copy((const, 0x860ae9, 8)) | (unique, 0x100000b1, 8) | (const, 0x860ae9, 8) | inferred |
| 172 | 0x738950 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 173 | 0x738954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x738954 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 175 | 0x738958 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 176 | 0x73895c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 177 | 0x73895c | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1ce, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1ce, 4) | inferred |
| 178 | 0x73895c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 179 | 0x738960 | branch((ram, 0x738808, 1)) |  | (ram, 0x738808, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x73878c\n0x7387c0"]
    BB1["Block 1\n0x7387c4\n0x7387c8"]
    BB2["Block 2\n0x7387cc\n0x7387d4"]
    BB3["Block 3\n0x7387d8\n0x7387dc"]
    BB4["Block 4\n0x7387e0\n0x7387f0"]
    BB5["Block 5\n0x7387f4\n0x738804"]
    BB6["Block 6\n0x73881c\n0x738820"]
    BB7["Block 7\n0x738824\n0x738834"]
    BB8["Block 8\n0x738838\n0x73884c"]
    BB9["Block 9\n0x738850\n0x738868"]
    BB10["Block 10\n0x738868\n0x738868"]
    BB11["Block 11\n0x738868\n0x73889c"]
    BB12["Block 12\n0x7388a0\n0x7388d4"]
    BB13["Block 13\n0x7388d8\n0x7388e4"]
    BB14["Block 14\n0x7388e4\n0x7388e4"]
    BB15["Block 15\n0x7388e4\n0x738960"]
    BB16["Block 16\n0x738808\n0x738818"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73878c | 0x7387c0 | 0 | 2 |
| 1 | 0x7387c4 | 0x7387c8 | 1 | 2 |
| 2 | 0x7387cc | 0x7387d4 | 2 | 2 |
| 3 | 0x7387d8 | 0x7387dc | 1 | 2 |
| 4 | 0x7387e0 | 0x7387f0 | 1 | 2 |
| 5 | 0x7387f4 | 0x738804 | 1 | 2 |
| 6 | 0x73881c | 0x738820 | 1 | 2 |
| 7 | 0x738824 | 0x738834 | 1 | 2 |
| 8 | 0x738838 | 0x73884c | 1 | 2 |
| 9 | 0x738850 | 0x738868 | 2 | 2 |
| 10 | 0x738868 | 0x738868 | 1 | 1 |
| 11 | 0x738868 | 0x73889c | 2 | 2 |
| 12 | 0x7388a0 | 0x7388d4 | 1 | 2 |
| 13 | 0x7388d8 | 0x7388e4 | 1 | 2 |
| 14 | 0x7388e4 | 0x7388e4 | 1 | 1 |
| 15 | 0x7388e4 | 0x738960 | 2 | 1 |
| 16 | 0x738808 | 0x738818 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x73878c\n0x7387c3"]
    BB1["Block 1\n0x7387c4\n0x7387cb"]
    BB2["Block 2\n0x7387cc\n0x7387d7"]
    BB3["Block 3\n0x7387d8\n0x7387df"]
    BB4["Block 4\n0x7387e0\n0x7387f3"]
    BB5["Block 5\n0x7387f4\n0x738807"]
    BB6["Block 6\n0x738808\n0x73881b"]
    BB7["Block 7\n0x73881c\n0x738823"]
    BB8["Block 8\n0x738824\n0x738837"]
    BB9["Block 9\n0x738838\n0x73884f"]
    BB10["Block 10\n0x738850\n0x73889f"]
    BB11["Block 11\n0x7388a0\n0x7388d7"]
    BB12["Block 12\n0x7388d8\n0x738963"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73878c | 0x7387c3 | 14 |
| 1 | 0x7387c4 | 0x7387cb | 2 |
| 2 | 0x7387cc | 0x7387d7 | 3 |
| 3 | 0x7387d8 | 0x7387df | 2 |
| 4 | 0x7387e0 | 0x7387f3 | 5 |
| 5 | 0x7387f4 | 0x738807 | 5 |
| 6 | 0x738808 | 0x73881b | 5 |
| 7 | 0x73881c | 0x738823 | 2 |
| 8 | 0x738824 | 0x738837 | 5 |
| 9 | 0x738838 | 0x73884f | 6 |
| 10 | 0x738850 | 0x73889f | 20 |
| 11 | 0x7388a0 | 0x7388d7 | 14 |
| 12 | 0x7388d8 | 0x738963 | 35 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x32fd10, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    SetUpIK["SetUpIK"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetUpIK
    GetPad_callee["GetPad"]
    SetUpIK -->|"call"| GetPad_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetUpIK -->|"call"| FindPlayerPed_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    SetUpIK -->|"call"| GetIsOnScreen_callee
    GetLookAtEntity_callee["GetLookAtEntity"]
    SetUpIK -->|"call"| GetLookAtEntity_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetUpIK -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    SetUpIK --->|"indirect"| None_callee
    None_callee[""]
    SetUpIK --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    SetUpIK -->|"call"| Normalise_callee
    LookAt_callee["LookAt"]
    SetUpIK -->|"call"| LookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x7387ac` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7387b8` | No | Yes | FindPlayerPed |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x7387d0` | No | Yes | GetIsOnScreen |
| `GetLookAtEntity` | `IKChainManager_c` | `0x32fd10` | `0x7387ec` | No | Yes | GetLookAtEntity |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x738800` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73882c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x738844` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7388a4` | No | Yes | Normalise |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x738950` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b70` | — | — | INDIRECTION | No | Yes |
| `0x8fab10` | — | — | DATA | No | Yes |
| `0x7389e0` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
