# Function: `SetUpIK`

> **Qualified Name:** `CTaskComplexAvoidEntity::SetUpIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x738f88` |
| **Signature** | `void SetUpIK(CTaskComplexAvoidEntity * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x738f88` .. `0x73915f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4100
DWARF DIE: fc4980
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetUpIK(CTaskComplexAvoidEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x738f88
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: void SetUpIK(CTaskComplexAvoidEntity * this, CPed * pPed)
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: int | int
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
/* TaskGoTo.cpp:4100
   DWARF DIE: fc4980
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetUpIK(CTaskComplexAvoidEntity * this, CPed * pPed) */

void __thiscall CTaskComplexAvoidEntity::SetUpIK(CTaskComplexAvoidEntity *this,CPed *pPed)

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
       (((this->field_0x60 & 1) == 0 &&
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
                  (&g_ikChainMan,"TaskAvoidEntity",pPed,(CEntity *)0x0,5000,-1,&local_50,'\0',0.25,
                   500,3,'\0');
        this->field_0x60 = this->field_0x60 | 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x738fa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x738fa8` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x738fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x738fb4` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x738fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100003a1, 8)` | Integer inequality comparison (!=) |
| 5 | `0x738fb8` | **CAST** | `(unique, 0x100003a1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x738fbc` | **CBRANCH** | `` | `(ram, 0x738fc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x738fc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x738fc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x738fc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x738fc4` | **CBRANCH** | `` | `(ram, 0x739004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x738fcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100003a9, 8)` | Direct function call |
| 12 | `0x738fcc` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x738fcc` | **CAST** | `(unique, 0x100003a9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x738fd0` | **CBRANCH** | `` | `(ram, 0x739004, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x738fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x738fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x738fd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x738fd8` | **CBRANCH** | `` | `(ram, 0x739004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x738fd8` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x738fe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fd10, 8), (unique, 0x100000b9, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x738fe8` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x738fe8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x738fec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x738fec` | **CBRANCH** | `` | `(ram, 0x739004, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x738ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x738ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x738ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x738ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x738ffc` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x739000` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x739000` | **CBRANCH** | `` | `(ram, 0x739018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x739004` | **MULTIEQUAL** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x739014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x739014` | **COPY** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4)` | Direct copy/assignment of a value |
| 35 | `0x739018` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x739018` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x739018` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x739018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73901c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x73901c` | **CBRANCH** | `` | `(ram, 0x73904c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x739020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 42 | `0x739020` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x739024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x739024` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x739028` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x739028` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x73902c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x395, 4)` | Integer inequality comparison (!=) |
| 48 | `0x739030` | **CBRANCH** | `` | `(ram, 0x739004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x739034` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x739034` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x739034` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x739034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x739038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 54 | `0x739038` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73903c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x73903c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x739040` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x739040` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x739044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3ab, 4)` | Integer inequality comparison (!=) |
| 60 | `0x739048` | **CBRANCH** | `` | `(ram, 0x739004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x73904c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x73904c` | **MULTIEQUAL** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x73904c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73904c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73904c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73904c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000301, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x739050` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x739050` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x739050` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x739050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x739054` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 72 | `0x739054` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x739054` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x739054` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x739054` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x739054` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x739054` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x739054` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x739058` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x739058` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x739058` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x739058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73905c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x739060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x739064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x739064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000391, 8), (unique, 0x10000399, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x739064` | **COPY** | `(unique, 0x10000391, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x739064` | **COPY** | `(unique, 0x10000399, 8)` | `(unique, 0x100003b1, 8)` | Direct copy/assignment of a value |
| 89 | `0x739064` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x739068` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 91 | `0x739068` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x739068` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x739068` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x739068` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x739068` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x739068` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x739068` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000299, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x73906c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x73906c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73906c` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73906c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x739070` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 103 | `0x739074` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 104 | `0x73907c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 105 | `0x739080` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 106 | `0x739084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x739084` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x739088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 109 | `0x739088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x739098` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41100000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 111 | `0x739098` | **CBRANCH** | `` | `(ram, 0x739004, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x73909c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7390a0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x7390a0` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7390a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7390a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7390a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7390a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x7390a4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7390a4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7390a4` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7390a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000349, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7390b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 124 | `0x7390b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x7390b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7390b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7390b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x7390b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7390c0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 130 | `0x7390c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 131 | `0x7390c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x7390c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 133 | `0x7390c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x7390cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (ram, 0xd9ec70, 4)` | Floating-point less-than |
| 135 | `0x7390d0` | **CBRANCH** | `` | `(ram, 0x739004, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7390d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 137 | `0x7390d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 138 | `0x7390d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7390d4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7390d4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7390d4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7390d4` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7390d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7390d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7390dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x7390e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7390e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000381, 8), (unique, 0x10000389, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7390e0` | **COPY** | `(unique, 0x10000381, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x7390e0` | **COPY** | `(unique, 0x10000389, 8)` | `(unique, 0x100003b9, 8)` | Direct copy/assignment of a value |
| 150 | `0x7390e0` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x7390ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x7390ec` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7390ec` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7390ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7390f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 156 | `0x7390f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x7390f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 158 | `0x7390f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x739100` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 160 | `0x739100` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x739104` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f1c28f6, 4)` | Floating-point addition |
| 162 | `0x739134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x73914c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000c1, 8), (unique, 0x100000b1, 8),...` | Direct function call |
| 164 | `0x73914c` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x73914c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x73914c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x73914c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x73914c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x73914c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x73914c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x73914c` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x860af9, 8)` | Direct copy/assignment of a value |
| 172 | `0x73914c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x739150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x739150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x739154` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 176 | `0x739158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 177 | `0x739158` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x739158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x73915c` | **BRANCH** | `` | `(ram, 0x739004, 1)` | Unconditional jump to target address |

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
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 526 | 1410 | 884 |
| pCVar1 | (unique, 0x10000391, 8) | ? | — | 526 | 1475 | 949 |
| pCVar1 | (unique, 0x10000399, 8) | ? | — | 526 | 1476 | 950 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1471 | 1475 | 4 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 524 | 1423 | 899 |
| pCVar2 | (unique, 0x10000381, 8) | ? | — | 524 | 1473 | 949 |
| pCVar2 | (unique, 0x10000389, 8) | ? | — | 524 | 1474 | 950 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 152 | 1406 | 1254 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 277 | 1422 | 1145 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 69 | 70 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 69 | 1478 | 1409 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 110 | 1392 | 1282 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 27 | 1386 | 1359 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 31 | 36 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1387 | 1427 | 40 |
| iVar4 | (register, 0x4000, 4) | ? | — | 119 | 125 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 139 | 145 | 6 |
| local_40 | (register, 0x5000, 4) | ? | — | 217 | 1288 | 1071 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 326 | 1289 | 963 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1289 | 1289 | 0 |
| local_50 | (register, 0x5000, 4) | ? | — | 390 | 1256 | 866 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1256 | 1256 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexAvoidEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x739064 | PTRSUB@0x739068, PTRSUB@0x739068, PTRSUB@0x73906c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7390e0 | PTRSUB@0x7390ec |

### SSA Def-Use Graph

Nodes: 24 | Edges: 73

## Decompiler AST

Nodes: 378 | Edges: 377

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x738f88 | — |
| block_1 | BlockNode | B1 | 0x738fc0 | — |
| block_2 | BlockNode | B2 | 0x738fc8 | — |
| block_3 | BlockNode | B3 | 0x738fd4 | — |
| block_4 | BlockNode | B4 | 0x738fdc | — |
| block_5 | BlockNode | B5 | 0x738ff0 | — |
| block_6 | BlockNode | B6 | 0x739018 | — |
| block_7 | BlockNode | B7 | 0x739020 | — |
| block_8 | BlockNode | B8 | 0x739034 | — |
| block_9 | BlockNode | B9 | 0x73904c | — |
| block_10 | BlockNode | B10 | 0x739064 | — |
| block_11 | BlockNode | B11 | 0x739064 | — |
| block_12 | BlockNode | B12 | 0x73909c | — |
| block_13 | BlockNode | B13 | 0x7390d4 | — |
| block_14 | BlockNode | B14 | 0x7390e0 | — |
| block_15 | BlockNode | B15 | 0x7390e0 | — |
| block_16 | BlockNode | B16 | 0x739004 | — |
| stmt_0 | StmtNode | call | 0x738fa8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x738fa8 | 1 |
| expr_3 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | call | 0x738fb4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x738fb4 | 3 |
| expr_7 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x738fb8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100003a1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x738fb8 | 5 |
| expr_11 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x738fbc | 6 |
| expr_13 | ExprNode | None (ram, 0x738fc8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x738fc0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x738fc0 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x738fc4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x738fc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x739004, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x738fcc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100003a9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x738fcc | 12 |
| expr_25 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x738fcc | 13 |
| expr_27 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x738fd0 | 14 |
| expr_29 | ExprNode | None (ram, 0x739004, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x738fd4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x738fd4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x738fd8 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a2, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x738fd8 | 18 |
| expr_37 | ExprNode | None (ram, 0x739004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x738fd8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | call | 0x738fe8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32fd10, 8), (unique, 0x100000b9, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x738fe8 | 21 |
| expr_43 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x738fe8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x738fec | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x738fec | 24 |
| expr_49 | ExprNode | None (ram, 0x739004, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x738ff0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x738ff0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x738ff8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x738ffc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x738ffc | 29 |
| expr_59 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x739000 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x739000 | 31 |
| expr_63 | ExprNode | None (ram, 0x739018, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x739004 | 32 |
| expr_65 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)... | — | — |
| stmt_66 | StmtNode | return | 0x739014 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x739014 | 34 |
| expr_69 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4) | — | — |
| stmt_70 | StmtNode | load | 0x739018 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x739018 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x739018 | 37 |
| expr_75 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x739018 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73901c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x73901c | 40 |
| expr_81 | ExprNode | None (ram, 0x73904c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x739020 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x739020 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x739024 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x739024 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x739028 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x739028 | 46 |
| expr_93 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x73902c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x395, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x739030 | 48 |
| expr_97 | ExprNode | None (ram, 0x739004, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x739034 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x739034 | 50 |
| expr_101 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x739034 | 51 |
| expr_103 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x739034 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x739038 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x739038 | 54 |
| expr_109 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x73903c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73903c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x739040 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x739040 | 58 |
| expr_117 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x739044 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3ab, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x739048 | 60 |
| expr_121 | ExprNode | None (ram, 0x739004, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x73904c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73904c | 62 |
| expr_125 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x73904c | 63 |
| expr_127 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73904c | 64 |
| expr_129 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73904c | 65 |
| expr_131 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73904c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000301, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x739050 | 67 |
| expr_135 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x739050 | 68 |
| expr_137 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x739050 | 69 |
| expr_139 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x739050 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000311, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x739054 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_144 | StmtNode | load | 0x739054 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x739054 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x739054 | 74 |
| expr_149 | ExprNode | (unique, 0x10000141, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x739054 | 75 |
| expr_151 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x739054 | 76 |
| expr_153 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x739054 | 77 |
| expr_155 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x739054 | 78 |
| expr_157 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x739058 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x739058 | 80 |
| expr_161 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x739058 | 81 |
| expr_163 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x739058 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73905c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x739060 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x739064 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x739064 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000391, 8), (unique, 0x10000399, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x739064 | 87 |
| expr_175 | ExprNode | (unique, 0x10000391, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x739064 | 88 |
| expr_177 | ExprNode | (unique, 0x10000399, 8) (unique, 0x100003b1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x739064 | 89 |
| expr_179 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x739068 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_182 | StmtNode | load | 0x739068 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x739068 | 92 |
| expr_185 | ExprNode | (unique, 0x10000171, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x739068 | 93 |
| expr_187 | ExprNode | (unique, 0x10000179, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x739068 | 94 |
| expr_189 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x739068 | 95 |
| expr_191 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x739068 | 96 |
| expr_193 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x739068 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000299, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x73906c | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73906c | 99 |
| expr_199 | ExprNode | (unique, 0x10000189, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73906c | 100 |
| expr_201 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73906c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x739070 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x739074 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x73907c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x739080 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x739084 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x739084 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x739088 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x739088 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x739098 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (const, 0x41100000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x739098 | 111 |
| expr_223 | ExprNode | None (ram, 0x739004, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x73909c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7390a0 | 113 |
| expr_227 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7390a0 | 114 |
| expr_229 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x113, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7390a0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x113, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7390a0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x113, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7390a0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x113, 4) | — | — |
| stmt_236 | StmtNode | load | 0x7390a4 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7390a4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7390a4 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7390a4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7390a4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000349, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7390b4 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7390b4 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7390b4 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7390b4 | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7390b8 | 127 |
| expr_255 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7390b8 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7390c0 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7390c4 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7390c4 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7390c8 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7390c8 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7390cc | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (ram, 0xd9ec70, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7390d0 | 135 |
| expr_271 | ExprNode | None (ram, 0x739004, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | load | 0x7390d4 | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7390d4 | 137 |
| expr_275 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7390d4 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7390d4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7390d4 | 140 |
| expr_281 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7390d4 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7390d4 | 142 |
| expr_285 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7390d4 | 143 |
| expr_287 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7390d8 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7390dc | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x7390e0 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7390e0 | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000381, 8), (unique, 0x10000389, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7390e0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000381, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7390e0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7390e0 | 150 |
| expr_301 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7390ec | 151 |
| expr_303 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7390ec | 152 |
| expr_305 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7390ec | 153 |
| expr_307 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7390ec | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7390f0 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7390f0 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7390f8 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7390f8 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x739100 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x739100 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x739104 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f1c28f6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x739134 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_326 | StmtNode | call | 0x73914c | 163 |
| expr_327 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000c1, 8), (unique, 0x100000b1, 8), (r... | — | — |
| stmt_328 | StmtNode | assignment | 0x73914c | 164 |
| expr_329 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1c6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x73914c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x1c6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x73914c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x1c6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x73914c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x1c6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x73914c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x73914c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x73914c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x73914c | 171 |
| expr_343 | ExprNode | (unique, 0x100000b1, 8) (const, 0x860af9, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73914c | 172 |
| expr_345 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_346 | StmtNode | load | 0x739150 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x739150 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x739154 | 175 |
| expr_351 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | store | 0x739158 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x739158 | 177 |
| expr_355 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1ce, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x739158 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x73915c | 179 |
| expr_359 | ExprNode | None (ram, 0x739004, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x738fa8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x738fa8 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1b, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x738fb4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x738fb4 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1f, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x738fb8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100003a1, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100003a1, 8) | inferred |
| 5 | 0x738fb8 | (unique, 0x100003a1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a1, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x738fbc | if ((register, 0x108, 1)) goto (ram, 0x738fc8, 1) |  | (ram, 0x738fc8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x738fc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x738fc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 9 | 0x738fc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 10 | 0x738fc4 | if ((unique, 0x31500, 1)) goto (ram, 0x739004, 1) |  | (ram, 0x739004, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x738fcc | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100003a9, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100003a9, 8) | inferred |
| 12 | 0x738fcc | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x32, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x32, 4) | inferred |
| 13 | 0x738fcc | (unique, 0x100003a9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a9, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x738fd0 | if ((register, 0x4000, 1)) goto (ram, 0x739004, 1) |  | (ram, 0x739004, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x738fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x738fd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 17 | 0x738fd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 18 | 0x738fd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x739004, 1) |  | (ram, 0x739004, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x738fd8 | (unique, 0x100000a2, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000a2, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 20 | 0x738fe8 | (register, 0x4000, 8) = (ram, 0x32fd10, 8)((unique, 0x100000b9, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32fd10, 8), (unique, 0x100000b9, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x738fe8 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x45, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x45, 4) | inferred |
| 22 | 0x738fe8 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 23 | 0x738fec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x738fec | if ((unique, 0x31400, 1)) goto (ram, 0x739004, 1) |  | (ram, 0x739004, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x738ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x738ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x738ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 28 | 0x738ffc | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 29 | 0x738ffc | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x53, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x53, 4) | inferred |
| 30 | 0x739000 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x739000 | if ((unique, 0x31600, 1)) goto (ram, 0x739018, 1) |  | (ram, 0x739018, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x739004 | (ram, 0xd9ec70, 4) = phi((ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0... | inferred |
| 33 | 0x739014 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x739014 | (ram, 0xd9ec70, 4) = copy((ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4) | inferred |
| 35 | 0x739018 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x739018 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x739018 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 38 | 0x739018 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 39 | 0x73901c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73901c | if ((unique, 0x31600, 1)) goto (ram, 0x73904c, 1) |  | (ram, 0x73904c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x739020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 42 | 0x739020 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x739024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x739024 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x739028 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 46 | 0x739028 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x77, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x77, 4) | inferred |
| 47 | 0x73902c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x395, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x395, 4) | inferred |
| 48 | 0x739030 | if ((register, 0x108, 1)) goto (ram, 0x739004, 1) |  | (ram, 0x739004, 1), (register, 0x108, 1) | inferred |
| 49 | 0x739034 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x739034 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x739034 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 52 | 0x739034 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 53 | 0x739038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 54 | 0x739038 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73903c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x73903c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 57 | 0x739040 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 58 | 0x739040 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x8b, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x8b, 4) | inferred |
| 59 | 0x739044 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3ab, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3ab, 4) | inferred |
| 60 | 0x739048 | if ((register, 0x108, 1)) goto (ram, 0x739004, 1) |  | (ram, 0x739004, 1), (register, 0x108, 1) | inferred |
| 61 | 0x73904c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x73904c | (ram, 0xd9ec70, 4) = phi((ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4) | inferred |
| 63 | 0x73904c | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73904c | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73904c | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 66 | 0x73904c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000301, 8), (const, 0x18, 8) | inferred |
| 67 | 0x739050 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x739050 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 69 | 0x739050 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 70 | 0x739050 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000311, 8), (const, 0x8, 8) | inferred |
| 71 | 0x739054 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 72 | 0x739054 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x739054 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 74 | 0x739054 | (unique, 0x10000141, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x739054 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x739054 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 77 | 0x739054 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 78 | 0x739054 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 79 | 0x739058 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x739058 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x739058 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 82 | 0x739058 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 83 | 0x73905c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x739060 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x739064 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x739064 | (unique, 0x3b500, 8) = phi((unique, 0x10000391, 8), (unique, 0x10000399, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000391, 8), (unique, 0x10000399, 8) | inferred |
| 87 | 0x739064 | (unique, 0x10000391, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000391, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x739064 | (unique, 0x10000399, 8) = copy((unique, 0x100003b1, 8)) | (unique, 0x10000399, 8) | (unique, 0x100003b1, 8) | inferred |
| 89 | 0x739064 | (unique, 0x100003b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b1, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x739068 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 91 | 0x739068 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x739068 | (unique, 0x10000171, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x739068 | (unique, 0x10000179, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x739068 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 95 | 0x739068 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 96 | 0x739068 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 97 | 0x739068 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000299, 8), (const, 0x4, 8) | inferred |
| 98 | 0x73906c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x73906c | (unique, 0x10000189, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x73906c | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 101 | 0x73906c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 102 | 0x739070 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x739074 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 104 | 0x73907c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x739080 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 106 | 0x739084 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x739084 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x739088 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x739088 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x739098 | (unique, 0x2b00, 1) = float_less((const, 0x41100000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41100000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x739098 | if ((unique, 0x2b00, 1)) goto (ram, 0x739004, 1) |  | (ram, 0x739004, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x73909c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 113 | 0x7390a0 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x7390a0 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x113, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x113, 4) | inferred |
| 115 | 0x7390a0 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x113, 4) | inferred |
| 116 | 0x7390a0 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x113, 4) | inferred |
| 117 | 0x7390a0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x113, 4) | inferred |
| 118 | 0x7390a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x7390a4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7390a4 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7390a4 | (unique, 0x10000349, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7390a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000349, 8), (const, 0x18, 8) | inferred |
| 123 | 0x7390b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 124 | 0x7390b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x7390b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 126 | 0x7390b4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 127 | 0x7390b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x7390b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 129 | 0x7390c0 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x7390c4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 131 | 0x7390c4 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x7390c8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 133 | 0x7390c8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x7390cc | (register, 0x100, 1) = float_less((register, 0x5060, 4), (ram, 0xd9ec70, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (ram, 0xd9ec70, 4) | inferred |
| 135 | 0x7390d0 | if ((register, 0x100, 1)) goto (ram, 0x739004, 1) |  | (ram, 0x739004, 1), (register, 0x100, 1) | inferred |
| 136 | 0x7390d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 137 | 0x7390d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 138 | 0x7390d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 139 | 0x7390d4 | (unique, 0x100001d1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7390d4 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 141 | 0x7390d4 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7390d4 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7390d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 144 | 0x7390d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 145 | 0x7390dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7390e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x7390e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000381, 8), (unique, 0x10000389, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000381, 8), (unique, 0x10000389, 8) | inferred |
| 148 | 0x7390e0 | (unique, 0x10000381, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000381, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x7390e0 | (unique, 0x10000389, 8) = copy((unique, 0x100003b9, 8)) | (unique, 0x10000389, 8) | (unique, 0x100003b9, 8) | inferred |
| 150 | 0x7390e0 | (unique, 0x100003b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b9, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x7390ec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x7390ec | (unique, 0x100001f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7390ec | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7390ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 155 | 0x7390f0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4) | inferred |
| 156 | 0x7390f0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x7390f8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4) | inferred |
| 158 | 0x7390f8 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x739100 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4) | inferred |
| 160 | 0x739100 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x739104 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f1c28f6, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f1c28f6, 4) | inferred |
| 162 | 0x739134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 163 | 0x73914c | (ram, 0x31ff90, 8)((unique, 0x100000c1, 8), (unique, 0x100000b1, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1388, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000c1, 8), (unique, 0x100000b1, 8... | inferred |
| 164 | 0x73914c | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1c6, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1c6, 4) | inferred |
| 165 | 0x73914c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x1c6, 4) | inferred |
| 166 | 0x73914c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x1c6, 4) | inferred |
| 167 | 0x73914c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x1c6, 4) | inferred |
| 168 | 0x73914c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4) | inferred |
| 169 | 0x73914c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4) | inferred |
| 170 | 0x73914c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4) | inferred |
| 171 | 0x73914c | (unique, 0x100000b1, 8) = copy((const, 0x860af9, 8)) | (unique, 0x100000b1, 8) | (const, 0x860af9, 8) | inferred |
| 172 | 0x73914c | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 173 | 0x739150 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x739150 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 175 | 0x739154 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 176 | 0x739158 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 177 | 0x739158 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1ce, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1ce, 4) | inferred |
| 178 | 0x739158 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 179 | 0x73915c | branch((ram, 0x739004, 1)) |  | (ram, 0x739004, 1) | inferred |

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
    BB0["Block 0\n0x738f88\n0x738fbc"]
    BB1["Block 1\n0x738fc0\n0x738fc4"]
    BB2["Block 2\n0x738fc8\n0x738fd0"]
    BB3["Block 3\n0x738fd4\n0x738fd8"]
    BB4["Block 4\n0x738fdc\n0x738fec"]
    BB5["Block 5\n0x738ff0\n0x739000"]
    BB6["Block 6\n0x739018\n0x73901c"]
    BB7["Block 7\n0x739020\n0x739030"]
    BB8["Block 8\n0x739034\n0x739048"]
    BB9["Block 9\n0x73904c\n0x739064"]
    BB10["Block 10\n0x739064\n0x739064"]
    BB11["Block 11\n0x739064\n0x739098"]
    BB12["Block 12\n0x73909c\n0x7390d0"]
    BB13["Block 13\n0x7390d4\n0x7390e0"]
    BB14["Block 14\n0x7390e0\n0x7390e0"]
    BB15["Block 15\n0x7390e0\n0x73915c"]
    BB16["Block 16\n0x739004\n0x739014"]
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
| 0 | 0x738f88 | 0x738fbc | 0 | 2 |
| 1 | 0x738fc0 | 0x738fc4 | 1 | 2 |
| 2 | 0x738fc8 | 0x738fd0 | 2 | 2 |
| 3 | 0x738fd4 | 0x738fd8 | 1 | 2 |
| 4 | 0x738fdc | 0x738fec | 1 | 2 |
| 5 | 0x738ff0 | 0x739000 | 1 | 2 |
| 6 | 0x739018 | 0x73901c | 1 | 2 |
| 7 | 0x739020 | 0x739030 | 1 | 2 |
| 8 | 0x739034 | 0x739048 | 1 | 2 |
| 9 | 0x73904c | 0x739064 | 2 | 2 |
| 10 | 0x739064 | 0x739064 | 1 | 1 |
| 11 | 0x739064 | 0x739098 | 2 | 2 |
| 12 | 0x73909c | 0x7390d0 | 1 | 2 |
| 13 | 0x7390d4 | 0x7390e0 | 1 | 2 |
| 14 | 0x7390e0 | 0x7390e0 | 1 | 1 |
| 15 | 0x7390e0 | 0x73915c | 2 | 1 |
| 16 | 0x739004 | 0x739014 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x738f88\n0x738fbf"]
    BB1["Block 1\n0x738fc0\n0x738fc7"]
    BB2["Block 2\n0x738fc8\n0x738fd3"]
    BB3["Block 3\n0x738fd4\n0x738fdb"]
    BB4["Block 4\n0x738fdc\n0x738fef"]
    BB5["Block 5\n0x738ff0\n0x739003"]
    BB6["Block 6\n0x739004\n0x739017"]
    BB7["Block 7\n0x739018\n0x73901f"]
    BB8["Block 8\n0x739020\n0x739033"]
    BB9["Block 9\n0x739034\n0x73904b"]
    BB10["Block 10\n0x73904c\n0x73909b"]
    BB11["Block 11\n0x73909c\n0x7390d3"]
    BB12["Block 12\n0x7390d4\n0x73915f"]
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
| 0 | 0x738f88 | 0x738fbf | 14 |
| 1 | 0x738fc0 | 0x738fc7 | 2 |
| 2 | 0x738fc8 | 0x738fd3 | 3 |
| 3 | 0x738fd4 | 0x738fdb | 2 |
| 4 | 0x738fdc | 0x738fef | 5 |
| 5 | 0x738ff0 | 0x739003 | 5 |
| 6 | 0x739004 | 0x739017 | 5 |
| 7 | 0x739018 | 0x73901f | 2 |
| 8 | 0x739020 | 0x739033 | 5 |
| 9 | 0x739034 | 0x73904b | 6 |
| 10 | 0x73904c | 0x73909b | 20 |
| 11 | 0x73909c | 0x7390d3 | 14 |
| 12 | 0x7390d4 | 0x73915f | 35 |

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
| parameter | this | CTaskComplexAvoidEntity * |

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
| `ControlSubTask` | `CTaskComplexAvoidEntity` | `0x739618` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x738fa8` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x738fb4` | No | Yes | FindPlayerPed |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x738fcc` | No | Yes | GetIsOnScreen |
| `GetLookAtEntity` | `IKChainManager_c` | `0x32fd10` | `0x738fe8` | No | Yes | GetLookAtEntity |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x738ffc` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739028` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739040` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7390a0` | No | Yes | Normalise |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x73914c` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b98` | — | — | INDIRECTION | No | Yes |
| `0x8fabc0` | — | — | DATA | No | Yes |
| `0x73963c` | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
