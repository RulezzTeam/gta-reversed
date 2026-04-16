# Function: `SetUpIK`

> **Qualified Name:** `CTaskSimpleGoTo::SetUpIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731794` |
| **Signature** | `void SetUpIK(CTaskSimpleGoTo * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoTo` |
| **Class** | `CTaskSimpleGoTo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x731794` .. `0x73196b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:125
DWARF DIE: fb5144
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetUpIK(CTaskSimpleGoTo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731794
 * Qualified namespace: CTaskSimpleGoTo
 * Class / struct (namespace): CTaskSimpleGoTo
 * Signature: void SetUpIK(CTaskSimpleGoTo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: GetLookAtEntity @ 0x32fd10 | IKChainManager_c
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskSimpleGoTo * | CTaskSimpleGoTo
 * TYPE: CEntity * | CEntity
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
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
/* TaskGoTo.cpp:125
   DWARF DIE: fb5144
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetUpIK(CTaskSimpleGoTo * this, CPed * pPed) */

void __thiscall CTaskSimpleGoTo::SetUpIK(CTaskSimpleGoTo *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  CPad *pCVar5;
  CEntity *pCVar6;
  CTask *pCVar7;
  CPlayerPed *pCVar8;
  CMatrix *pCVar9;
  RwV3d local_50;
  CVector local_40;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float distToTargetSqr@[???]
                       Unresolved local var: CVector vecToTarget@[???] */
  pCVar5 = CPad::GetPad(0);
  bVar3 = CEntity::GetIsOnScreen((CEntity *)pPed);
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  if (((((bVar3) && (((byte)this->field_0x24 >> 4 & 1) == 0)) &&
       (pCVar6 = IKChainManager_c::GetLookAtEntity(&g_ikChainMan,pPed), pCVar6 == (CEntity *)0x0))
      && (pCVar7 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5),
         pCVar7 == (CTask *)0x0)) &&
     (((pCVar8 = FindPlayerPed(-1), pCVar8 != (CPlayerPed *)pPed ||
       (pCVar5->DisablePlayerControls != 0)) &&
      ((pCVar7 = (this->super_CTaskSimple).super_CTask.m_pParent, pCVar7 == (CTask *)0x0 ||
       ((iVar4 = (*pCVar7->_vptr_CTask[5])(), iVar4 != 0x395 &&
        (iVar4 = (*((this->super_CTaskSimple).super_CTask.m_pParent)->_vptr_CTask[5])(),
        iVar4 != 0x3ab)))))))) {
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
                  (&g_ikChainMan,"TaskGoTo",pPed,(CEntity *)0x0,5000,-1,&local_50,'\0',0.25,500,3,
                   '\0');
        this->field_0x24 = this->field_0x24 | 0x10;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7317b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x7317b4` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7317c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x1000039a, 8)` | Direct function call |
| 3 | `0x7317c0` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7317c0` | **CAST** | `(unique, 0x1000039a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x7317c4` | **CBRANCH** | `` | `(ram, 0x7317f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7317c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7317c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7317cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x7317cc` | **CBRANCH** | `` | `(ram, 0x7317f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7317cc` | **INT_RIGHT** | `(unique, 0x1000009a, 1)` | `(unique, 0x100003a2, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7317cc` | **INT_AND** | `(unique, 0x1000009b, 1)` | `(unique, 0x1000009a, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x7317cc` | **CAST** | `(unique, 0x100003a2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 13 | `0x7317dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fd10, 8), (unique, 0x100000b2, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x7317dc` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7317dc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7317e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x7317e0` | **CBRANCH** | `` | `(ram, 0x7317f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7317e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7317e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7317ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7317f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 22 | `0x7317f0` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7317f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x7317f4` | **CBRANCH** | `` | `(ram, 0x73180c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7317f8` | **MULTIEQUAL** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x731808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x731808` | **COPY** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4)` | Direct copy/assignment of a value |
| 28 | `0x731810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x731810` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x731814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100003a3, 8)` | Integer inequality comparison (!=) |
| 31 | `0x731814` | **CAST** | `(unique, 0x100003a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x731818` | **CBRANCH** | `` | `(ram, 0x731824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73181c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x73181c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x731820` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 36 | `0x731820` | **CBRANCH** | `` | `(ram, 0x7317f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x731824` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x731824` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x731824` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x731824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x731828` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x731828` | **CBRANCH** | `` | `(ram, 0x731858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x73182c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 44 | `0x73182c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x731830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x731830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x731834` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x731834` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x731838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x395, 4)` | Integer inequality comparison (!=) |
| 50 | `0x73183c` | **CBRANCH** | `` | `(ram, 0x7317f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x731840` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x731840` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x731840` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x731840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x731844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 56 | `0x731844` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x731848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x731848` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x73184c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x73184c` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x731850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3ab, 4)` | Integer inequality comparison (!=) |
| 62 | `0x731854` | **CBRANCH** | `` | `(ram, 0x7317f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x731858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x731858` | **MULTIEQUAL** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x731858` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x731858` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x731858` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x731858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73185c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73185c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73185c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73185c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x731860` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 74 | `0x731860` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 75 | `0x731860` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x731860` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x731860` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x731860` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x731860` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x731860` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x731864` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x731864` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x731864` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x731864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x731868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73186c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x731870` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x731870` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000038a, 8), (unique, 0x10000392, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x731870` | **COPY** | `(unique, 0x1000038a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x731870` | **COPY** | `(unique, 0x10000392, 8)` | `(unique, 0x100003ab, 8)` | Direct copy/assignment of a value |
| 91 | `0x731870` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x731874` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8)` | Load value from memory address |
| 93 | `0x731874` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x731874` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x731874` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x731874` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x731874` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x731874` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x731874` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000292, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x731878` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x731878` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x731878` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x731878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73187c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 105 | `0x731880` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 106 | `0x731888` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 107 | `0x73188c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 108 | `0x731890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x731890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x731894` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 111 | `0x731894` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x7318a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41100000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 113 | `0x7318a4` | **CBRANCH** | `` | `(ram, 0x7317f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7318a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7318ac` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 116 | `0x7318ac` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7318ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7318ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7318ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7318b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x7318b0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7318b0` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7318b0` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7318b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000342, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7318c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 126 | `0x7318c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x7318c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7318c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7318c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x7318c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7318cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 132 | `0x7318d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 133 | `0x7318d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x7318d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 135 | `0x7318d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x7318d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (ram, 0xd9ec70, 4)` | Floating-point less-than |
| 137 | `0x7318dc` | **CBRANCH** | `` | `(ram, 0x7317f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7318e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 139 | `0x7318e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x7318e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7318e0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7318e0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7318e0` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7318e0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7318e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7318e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7318e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x7318ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7318ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000037a, 8), (unique, 0x10000382, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7318ec` | **COPY** | `(unique, 0x1000037a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 151 | `0x7318ec` | **COPY** | `(unique, 0x10000382, 8)` | `(unique, 0x100003b3, 8)` | Direct copy/assignment of a value |
| 152 | `0x7318ec` | **CAST** | `(unique, 0x100003b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x7318f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x7318f8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7318f8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7318f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7318fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 158 | `0x7318fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x731904` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 160 | `0x731904` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x73190c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 162 | `0x73190c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x731910` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f1c28f6, 4)` | Floating-point addition |
| 164 | `0x731940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x731958` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000ba, 8), (unique, 0x100000aa, 8),...` | Direct function call |
| 166 | `0x731958` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x731958` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x731958` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x731958` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x731958` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x731958` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x731958` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x731958` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x860ad0, 8)` | Direct copy/assignment of a value |
| 174 | `0x731958` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x73195c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x73195c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x731960` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 178 | `0x731964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 179 | `0x731964` | **INDIRECT** | `(ram, 0xd9ec70, 4)` | `(ram, 0xd9ec70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x731964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x731968` | **BRANCH** | `` | `(ram, 0x7317f8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1473 | 1477 | 4 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 526 | 1425 | 899 |
| pCVar2 | (unique, 0x1000037a, 8) | ? | — | 526 | 1475 | 949 |
| pCVar2 | (unique, 0x10000382, 8) | ? | — | 526 | 1476 | 950 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 528 | 1412 | 884 |
| pCVar1 | (unique, 0x1000038a, 8) | ? | — | 528 | 1477 | 949 |
| pCVar1 | (unique, 0x10000392, 8) | ? | — | 528 | 1478 | 950 |
| pPed | (register, 0x4008, 8) | ? | — | 50 | 1481 | 1431 |
| iVar4 | (register, 0x4000, 4) | ? | — | 119 | 125 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 139 | 145 | 6 |
| bVar3 | (register, 0x4000, 1) | ? | — | 31 | 36 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1388 | 1429 | 41 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 27 | 1391 | 1364 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 92 | 97 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 110 | 1394 | 1284 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 152 | 1408 | 1256 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 277 | 1424 | 1147 |
| local_40 | (register, 0x5000, 4) | ? | — | 217 | 1290 | 1073 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 326 | 1291 | 965 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1291 | 1291 | 0 |
| local_50 | (register, 0x5000, 4) | ? | — | 390 | 1258 | 868 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1258 | 1258 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleGoTo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x7318ec | PTRSUB@0x7318f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x731870 | PTRSUB@0x731874, PTRSUB@0x731874, PTRSUB@0x731878 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 73

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731794 | — |
| block_1 | BlockNode | B1 | 0x7317c8 | — |
| block_2 | BlockNode | B2 | 0x7317d0 | — |
| block_3 | BlockNode | B3 | 0x7317e4 | — |
| block_4 | BlockNode | B4 | 0x73180c | — |
| block_5 | BlockNode | B5 | 0x73181c | — |
| block_6 | BlockNode | B6 | 0x731824 | — |
| block_7 | BlockNode | B7 | 0x73182c | — |
| block_8 | BlockNode | B8 | 0x731840 | — |
| block_9 | BlockNode | B9 | 0x731858 | — |
| block_10 | BlockNode | B10 | 0x731870 | — |
| block_11 | BlockNode | B11 | 0x731870 | — |
| block_12 | BlockNode | B12 | 0x7318a8 | — |
| block_13 | BlockNode | B13 | 0x7318e0 | — |
| block_14 | BlockNode | B14 | 0x7318ec | — |
| block_15 | BlockNode | B15 | 0x7318ec | — |
| block_16 | BlockNode | B16 | 0x7317f8 | — |
| stmt_0 | StmtNode | call | 0x7317b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7317b4 | 1 |
| expr_3 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7317c0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x1000039a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7317c0 | 3 |
| expr_7 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7317c0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7317c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x7317f8, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7317c8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7317c8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7317cc | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009b, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7317cc | 9 |
| expr_19 | ExprNode | None (ram, 0x7317f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7317cc | 10 |
| expr_21 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x100003a2, 1), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7317cc | 11 |
| expr_23 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x1000009a, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7317cc | 12 |
| expr_25 | ExprNode | (unique, 0x100003a2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7317dc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fd10, 8), (unique, 0x100000b2, 8), (register,... | — | — |
| stmt_28 | StmtNode | assignment | 0x7317dc | 14 |
| expr_29 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7317dc | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7317e0 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7317e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x7317f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7317e4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7317e4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7317ec | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7317f0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7317f0 | 22 |
| expr_45 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7317f4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7317f4 | 24 |
| expr_49 | ExprNode | None (ram, 0x73180c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7317f8 | 25 |
| expr_51 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)... | — | — |
| stmt_52 | StmtNode | return | 0x731808 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x731808 | 27 |
| expr_55 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4) | — | — |
| stmt_56 | StmtNode | call | 0x731810 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x731810 | 29 |
| expr_59 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x731814 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100003a3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x731814 | 31 |
| expr_63 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x731818 | 32 |
| expr_65 | ExprNode | None (ram, 0x731824, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x73181c | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73181c | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x731820 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x731820 | 36 |
| expr_73 | ExprNode | None (ram, 0x7317f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | load | 0x731824 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x731824 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x731824 | 39 |
| expr_79 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x731824 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x731828 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x731828 | 42 |
| expr_85 | ExprNode | None (ram, 0x731858, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x73182c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73182c | 44 |
| expr_89 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x731830 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x731830 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x731834 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x731834 | 48 |
| expr_97 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x731838 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x395, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x73183c | 50 |
| expr_101 | ExprNode | None (ram, 0x7317f8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x731840 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x731840 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x731840 | 53 |
| expr_107 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x731840 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x731844 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x731844 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x731848 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x731848 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x73184c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73184c | 60 |
| expr_121 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x8b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x731850 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3ab, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x731854 | 62 |
| expr_125 | ExprNode | None (ram, 0x7317f8, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x731858 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x731858 | 64 |
| expr_129 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x731858 | 65 |
| expr_131 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x731858 | 66 |
| expr_133 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x731858 | 67 |
| expr_135 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x731858 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fa, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73185c | 69 |
| expr_139 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73185c | 70 |
| expr_141 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73185c | 71 |
| expr_143 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73185c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030a, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x731860 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_148 | StmtNode | load | 0x731860 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x731860 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x731860 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x731860 | 77 |
| expr_155 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x731860 | 78 |
| expr_157 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x731860 | 79 |
| expr_159 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x731860 | 80 |
| expr_161 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026a, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x731864 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x731864 | 82 |
| expr_165 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x731864 | 83 |
| expr_167 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x731864 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x731868 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73186c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x731870 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x731870 | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000038a, 8), (unique, 0x10000392, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x731870 | 89 |
| expr_179 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x731870 | 90 |
| expr_181 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100003ab, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x731870 | 91 |
| expr_183 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x731874 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000032a, 8) | — | — |
| stmt_186 | StmtNode | load | 0x731874 | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x731874 | 94 |
| expr_189 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x731874 | 95 |
| expr_191 | ExprNode | (unique, 0x10000172, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x731874 | 96 |
| expr_193 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x731874 | 97 |
| expr_195 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x731874 | 98 |
| expr_197 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x731874 | 99 |
| expr_199 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000292, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x731878 | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x731878 | 101 |
| expr_203 | ExprNode | (unique, 0x10000182, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x731878 | 102 |
| expr_205 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x731878 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73187c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x731880 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x731888 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x73188c | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x731890 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x731890 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x731894 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x731894 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7318a4 | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (const, 0x41100000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7318a4 | 113 |
| expr_227 | ExprNode | None (ram, 0x7317f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7318a8 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_230 | StmtNode | call | 0x7318ac | 115 |
| expr_231 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7318ac | 116 |
| expr_233 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x113, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7318ac | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x113, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7318ac | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x113, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7318ac | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x113, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7318b0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7318b0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7318b0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7318b0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7318b0 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000342, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7318c0 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7318c0 | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7318c0 | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7318c0 | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7318c4 | 129 |
| expr_259 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7318c4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7318cc | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7318d0 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7318d0 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7318d4 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7318d4 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7318d8 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (ram, 0xd9ec70, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x7318dc | 137 |
| expr_275 | ExprNode | None (ram, 0x7317f8, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | load | 0x7318e0 | 138 |
| expr_277 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7318e0 | 139 |
| expr_279 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7318e0 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7318e0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7318e0 | 142 |
| expr_285 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7318e0 | 143 |
| expr_287 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7318e0 | 144 |
| expr_289 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7318e0 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7318e4 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7318e8 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x7318ec | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7318ec | 149 |
| expr_299 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000037a, 8), (unique, 0x10000382, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7318ec | 150 |
| expr_301 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7318ec | 151 |
| expr_303 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100003b3, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7318ec | 152 |
| expr_305 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7318f8 | 153 |
| expr_307 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7318f8 | 154 |
| expr_309 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7318f8 | 155 |
| expr_311 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7318f8 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7318fc | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7318fc | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x731904 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x731904 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x73190c | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x73190c | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x731910 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f1c28f6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x731940 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_330 | StmtNode | call | 0x731958 | 165 |
| expr_331 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000ba, 8), (unique, 0x100000aa, 8), (r... | — | — |
| stmt_332 | StmtNode | assignment | 0x731958 | 166 |
| expr_333 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1c6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x731958 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x1c6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x731958 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x1c6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x731958 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x1c6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x731958 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x731958 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x731958 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x731958 | 173 |
| expr_347 | ExprNode | (unique, 0x100000aa, 8) (const, 0x860ad0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x731958 | 174 |
| expr_349 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_350 | StmtNode | load | 0x73195c | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73195c | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x731960 | 177 |
| expr_355 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_356 | StmtNode | store | 0x731964 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x731964 | 179 |
| expr_359 | ExprNode | (ram, 0xd9ec70, 4) (ram, 0xd9ec70, 4), (const, 0x1ce, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x731964 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x731968 | 181 |
| expr_363 | ExprNode | None (ram, 0x7317f8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7317b4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7317b4 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1b, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x7317c0 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x1000039a, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x1000039a, 8) | inferred |
| 3 | 0x7317c0 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1f, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x7317c0 | (unique, 0x1000039a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000039a, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x7317c4 | if ((register, 0x4000, 1)) goto (ram, 0x7317f8, 1) |  | (ram, 0x7317f8, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x7317c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7317c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 8 | 0x7317cc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009b, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7317cc | if ((unique, 0x30c00, 1)) goto (ram, 0x7317f8, 1) |  | (ram, 0x7317f8, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x7317cc | (unique, 0x1000009a, 1) = int_right((unique, 0x100003a2, 1), (const, 0x4, 4)) | (unique, 0x1000009a, 1) | (unique, 0x100003a2, 1), (const, 0x4, 4) | inferred |
| 11 | 0x7317cc | (unique, 0x1000009b, 1) = int_and((unique, 0x1000009a, 1), (const, 0x1, 1)) | (unique, 0x1000009b, 1) | (unique, 0x1000009a, 1), (const, 0x1, 1) | inferred |
| 12 | 0x7317cc | (unique, 0x100003a2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003a2, 1) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x7317dc | (register, 0x4000, 8) = (ram, 0x32fd10, 8)((unique, 0x100000b2, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32fd10, 8), (unique, 0x100000b2, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x7317dc | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x32, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x32, 4) | inferred |
| 15 | 0x7317dc | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 16 | 0x7317e0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7317e0 | if ((unique, 0x31400, 1)) goto (ram, 0x7317f8, 1) |  | (ram, 0x7317f8, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x7317e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7317e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 20 | 0x7317ec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7317f0 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 22 | 0x7317f0 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x40, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x40, 4) | inferred |
| 23 | 0x7317f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7317f4 | if ((unique, 0x31600, 1)) goto (ram, 0x73180c, 1) |  | (ram, 0x73180c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7317f8 | (ram, 0xd9ec70, 4) = phi((ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4), (ram, 0... | inferred |
| 26 | 0x731808 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x731808 | (ram, 0xd9ec70, 4) = copy((ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4) | inferred |
| 28 | 0x731810 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 29 | 0x731810 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x5c, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x5c, 4) | inferred |
| 30 | 0x731814 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100003a3, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100003a3, 8) | inferred |
| 31 | 0x731814 | (unique, 0x100003a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a3, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x731818 | if ((register, 0x108, 1)) goto (ram, 0x731824, 1) |  | (ram, 0x731824, 1), (register, 0x108, 1) | inferred |
| 33 | 0x73181c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x73181c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 35 | 0x731820 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 36 | 0x731820 | if ((unique, 0x31500, 1)) goto (ram, 0x7317f8, 1) |  | (ram, 0x7317f8, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x731824 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x731824 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x731824 | (unique, 0x10000212, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x731824 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 41 | 0x731828 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x731828 | if ((unique, 0x31600, 1)) goto (ram, 0x731858, 1) |  | (ram, 0x731858, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x73182c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 44 | 0x73182c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x731830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x731830 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 47 | 0x731834 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 48 | 0x731834 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x77, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x77, 4) | inferred |
| 49 | 0x731838 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x395, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x395, 4) | inferred |
| 50 | 0x73183c | if ((register, 0x108, 1)) goto (ram, 0x7317f8, 1) |  | (ram, 0x7317f8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x731840 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x731840 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x731840 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 54 | 0x731840 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 55 | 0x731844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 56 | 0x731844 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x731848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x731848 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x73184c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 60 | 0x73184c | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x8b, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x8b, 4) | inferred |
| 61 | 0x731850 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3ab, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3ab, 4) | inferred |
| 62 | 0x731854 | if ((register, 0x108, 1)) goto (ram, 0x7317f8, 1) |  | (ram, 0x7317f8, 1), (register, 0x108, 1) | inferred |
| 63 | 0x731858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x731858 | (ram, 0xd9ec70, 4) = phi((ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (ram, 0xd9ec70, 4) | inferred |
| 65 | 0x731858 | (unique, 0x10000112, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x731858 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 67 | 0x731858 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 68 | 0x731858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fa, 8), (const, 0x18, 8) | inferred |
| 69 | 0x73185c | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73185c | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73185c | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73185c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030a, 8), (const, 0x8, 8) | inferred |
| 73 | 0x731860 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 74 | 0x731860 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 75 | 0x731860 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 76 | 0x731860 | (unique, 0x1000013a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x731860 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 78 | 0x731860 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x731860 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 80 | 0x731860 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8) | inferred |
| 81 | 0x731864 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x731864 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 83 | 0x731864 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 84 | 0x731864 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x8, 8) | inferred |
| 85 | 0x731868 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 86 | 0x73186c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x731870 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x731870 | (unique, 0x3b500, 8) = phi((unique, 0x1000038a, 8), (unique, 0x10000392, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000038a, 8), (unique, 0x10000392, 8) | inferred |
| 89 | 0x731870 | (unique, 0x1000038a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000038a, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x731870 | (unique, 0x10000392, 8) = copy((unique, 0x100003ab, 8)) | (unique, 0x10000392, 8) | (unique, 0x100003ab, 8) | inferred |
| 91 | 0x731870 | (unique, 0x100003ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ab, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x731874 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000032a, 8) | exact |
| 93 | 0x731874 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x731874 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x731874 | (unique, 0x10000172, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x731874 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x731874 | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 98 | 0x731874 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x731874 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000292, 8), (const, 0x4, 8) | inferred |
| 100 | 0x731878 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x731878 | (unique, 0x10000182, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x731878 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 103 | 0x731878 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 104 | 0x73187c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x731880 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x731888 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x73188c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 108 | 0x731890 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x731890 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x731894 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x731894 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x7318a4 | (unique, 0x2b00, 1) = float_less((const, 0x41100000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41100000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x7318a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7317f8, 1) |  | (ram, 0x7317f8, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x7318a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 115 | 0x7318ac | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x7318ac | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x113, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x113, 4) | inferred |
| 117 | 0x7318ac | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x113, 4) | inferred |
| 118 | 0x7318ac | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x113, 4) | inferred |
| 119 | 0x7318ac | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x113, 4) | inferred |
| 120 | 0x7318b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x7318b0 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7318b0 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7318b0 | (unique, 0x10000342, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7318b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000342, 8), (const, 0x18, 8) | inferred |
| 125 | 0x7318c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 126 | 0x7318c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x7318c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 128 | 0x7318c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 129 | 0x7318c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x7318c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 131 | 0x7318cc | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5080, 4) | inferred |
| 132 | 0x7318d0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 133 | 0x7318d0 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x7318d4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 135 | 0x7318d4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x7318d8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (ram, 0xd9ec70, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (ram, 0xd9ec70, 4) | inferred |
| 137 | 0x7318dc | if ((register, 0x100, 1)) goto (ram, 0x7317f8, 1) |  | (ram, 0x7317f8, 1), (register, 0x100, 1) | inferred |
| 138 | 0x7318e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 139 | 0x7318e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x7318e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 141 | 0x7318e0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7318e0 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 143 | 0x7318e0 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7318e0 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7318e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | inferred |
| 146 | 0x7318e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 147 | 0x7318e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7318ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 149 | 0x7318ec | (unique, 0x3b500, 8) = phi((unique, 0x1000037a, 8), (unique, 0x10000382, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000037a, 8), (unique, 0x10000382, 8) | inferred |
| 150 | 0x7318ec | (unique, 0x1000037a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000037a, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x7318ec | (unique, 0x10000382, 8) = copy((unique, 0x100003b3, 8)) | (unique, 0x10000382, 8) | (unique, 0x100003b3, 8) | inferred |
| 152 | 0x7318ec | (unique, 0x100003b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b3, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x7318f8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x7318f8 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7318f8 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7318f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0x8, 8) | inferred |
| 157 | 0x7318fc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x40000000, 4) | inferred |
| 158 | 0x7318fc | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x731904 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x40000000, 4) | inferred |
| 160 | 0x731904 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x73190c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x40000000, 4) | inferred |
| 162 | 0x73190c | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x731910 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f1c28f6, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f1c28f6, 4) | inferred |
| 164 | 0x731940 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 165 | 0x731958 | (ram, 0x31ff90, 8)((unique, 0x100000ba, 8), (unique, 0x100000aa, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1388, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000ba, 8), (unique, 0x100000aa, 8... | inferred |
| 166 | 0x731958 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1c6, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1c6, 4) | inferred |
| 167 | 0x731958 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x1c6, 4) | inferred |
| 168 | 0x731958 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x1c6, 4) | inferred |
| 169 | 0x731958 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x1c6, 4) | inferred |
| 170 | 0x731958 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4) | inferred |
| 171 | 0x731958 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4) | inferred |
| 172 | 0x731958 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4) | inferred |
| 173 | 0x731958 | (unique, 0x100000aa, 8) = copy((const, 0x860ad0, 8)) | (unique, 0x100000aa, 8) | (const, 0x860ad0, 8) | inferred |
| 174 | 0x731958 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 175 | 0x73195c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x73195c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 177 | 0x731960 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 178 | 0x731964 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 179 | 0x731964 | (ram, 0xd9ec70, 4) = indirect((ram, 0xd9ec70, 4), (const, 0x1ce, 4)) | (ram, 0xd9ec70, 4) | (ram, 0xd9ec70, 4), (const, 0x1ce, 4) | inferred |
| 180 | 0x731964 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 181 | 0x731968 | branch((ram, 0x7317f8, 1)) |  | (ram, 0x7317f8, 1) | inferred |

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
    BB0["Block 0\n0x731794\n0x7317c4"]
    BB1["Block 1\n0x7317c8\n0x7317cc"]
    BB2["Block 2\n0x7317d0\n0x7317e0"]
    BB3["Block 3\n0x7317e4\n0x7317f4"]
    BB4["Block 4\n0x73180c\n0x731818"]
    BB5["Block 5\n0x73181c\n0x731820"]
    BB6["Block 6\n0x731824\n0x731828"]
    BB7["Block 7\n0x73182c\n0x73183c"]
    BB8["Block 8\n0x731840\n0x731854"]
    BB9["Block 9\n0x731858\n0x731870"]
    BB10["Block 10\n0x731870\n0x731870"]
    BB11["Block 11\n0x731870\n0x7318a4"]
    BB12["Block 12\n0x7318a8\n0x7318dc"]
    BB13["Block 13\n0x7318e0\n0x7318ec"]
    BB14["Block 14\n0x7318ec\n0x7318ec"]
    BB15["Block 15\n0x7318ec\n0x731968"]
    BB16["Block 16\n0x7317f8\n0x731808"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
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
| 0 | 0x731794 | 0x7317c4 | 0 | 2 |
| 1 | 0x7317c8 | 0x7317cc | 1 | 2 |
| 2 | 0x7317d0 | 0x7317e0 | 1 | 2 |
| 3 | 0x7317e4 | 0x7317f4 | 1 | 2 |
| 4 | 0x73180c | 0x731818 | 1 | 2 |
| 5 | 0x73181c | 0x731820 | 1 | 2 |
| 6 | 0x731824 | 0x731828 | 2 | 2 |
| 7 | 0x73182c | 0x73183c | 1 | 2 |
| 8 | 0x731840 | 0x731854 | 1 | 2 |
| 9 | 0x731858 | 0x731870 | 2 | 2 |
| 10 | 0x731870 | 0x731870 | 1 | 1 |
| 11 | 0x731870 | 0x7318a4 | 2 | 2 |
| 12 | 0x7318a8 | 0x7318dc | 1 | 2 |
| 13 | 0x7318e0 | 0x7318ec | 1 | 2 |
| 14 | 0x7318ec | 0x7318ec | 1 | 1 |
| 15 | 0x7318ec | 0x731968 | 2 | 1 |
| 16 | 0x7317f8 | 0x731808 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x731794\n0x7317c7"]
    BB1["Block 1\n0x7317c8\n0x7317cf"]
    BB2["Block 2\n0x7317d0\n0x7317e3"]
    BB3["Block 3\n0x7317e4\n0x7317f7"]
    BB4["Block 4\n0x7317f8\n0x73180b"]
    BB5["Block 5\n0x73180c\n0x73181b"]
    BB6["Block 6\n0x73181c\n0x731823"]
    BB7["Block 7\n0x731824\n0x73182b"]
    BB8["Block 8\n0x73182c\n0x73183f"]
    BB9["Block 9\n0x731840\n0x731857"]
    BB10["Block 10\n0x731858\n0x7318a7"]
    BB11["Block 11\n0x7318a8\n0x7318df"]
    BB12["Block 12\n0x7318e0\n0x73196b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731794 | 0x7317c7 | 13 |
| 1 | 0x7317c8 | 0x7317cf | 2 |
| 2 | 0x7317d0 | 0x7317e3 | 5 |
| 3 | 0x7317e4 | 0x7317f7 | 5 |
| 4 | 0x7317f8 | 0x73180b | 5 |
| 5 | 0x73180c | 0x73181b | 4 |
| 6 | 0x73181c | 0x731823 | 2 |
| 7 | 0x731824 | 0x73182b | 2 |
| 8 | 0x73182c | 0x73183f | 5 |
| 9 | 0x731840 | 0x731857 | 6 |
| 10 | 0x731858 | 0x7318a7 | 20 |
| 11 | 0x7318a8 | 0x7318df | 14 |
| 12 | 0x7318e0 | 0x73196b | 35 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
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
| parameter | this | CTaskSimpleGoTo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x32fd10, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    SetUpIK["SetUpIK"]
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> SetUpIK
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetUpIK
    GetPad_callee["GetPad"]
    SetUpIK -->|"call"| GetPad_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    SetUpIK -->|"call"| GetIsOnScreen_callee
    GetLookAtEntity_callee["GetLookAtEntity"]
    SetUpIK -->|"call"| GetLookAtEntity_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetUpIK -->|"call"| GetTaskSecondary_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetUpIK -->|"call"| FindPlayerPed_callee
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
| `SetUpIK` | `CTaskSimpleGoTo` | `0x31bc00` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x7317b4` | No | Yes | GetPad |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x7317c0` | No | Yes | GetIsOnScreen |
| `GetLookAtEntity` | `IKChainManager_c` | `0x32fd10` | `0x7317dc` | No | Yes | GetLookAtEntity |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x7317f0` | No | Yes | GetTaskSecondary |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x731810` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x731834` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73184c` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7318ac` | No | Yes | Normalise |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x731958` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eeb0` | — | — | DATA | No | Yes |
| `0x31bc0c` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | COMPUTED_CALL | Yes | Yes |
| `0x882818` | — | — | INDIRECTION | No | Yes |
| `0x8f9cb8` | — | — | DATA | No | Yes |
| `0x731d48` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleGoTo`

```mermaid
classDiagram
    class CTaskSimpleGoTo {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetUpIK()
        ~CTaskSimpleGoTo()
        HasCircledTarget()
        CTaskSimpleGoTo()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f08`
