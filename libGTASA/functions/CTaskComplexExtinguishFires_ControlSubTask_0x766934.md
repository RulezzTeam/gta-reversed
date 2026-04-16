# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexExtinguishFires::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766934` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexExtinguishFires` |
| **Class** | `CTaskComplexExtinguishFires` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x766934` .. `0x766b67` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:600
DWARF DIE: 108d3ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x766934
 * Qualified namespace: CTaskComplexExtinguishFires
 * Class / struct (namespace): CTaskComplexExtinguishFires
 * Signature: CTask * ControlSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CFire * | CFire
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CTaskComplexExtinguishFires * | CTaskComplexExtinguishFires
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:600
   DWARF DIE: 108d3ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexExtinguishFires::ControlSubTask(CTaskComplexExtinguishFires *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  CFire *pCVar6;
  CMatrix *pCVar7;
  CFire *pCVar8;
  CTask *pCVar9;
  undefined8 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar4 == 0x3fc) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CFire * pFire@[???]
                       Begin: inline CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed
                       * pPed)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    pCVar6 = CFireManager::FindNearestFire(&gFireManager,&pCVar1->m_translate,false,false);
    if (pCVar6 == (CFire *)0x0) {
      pCVar8 = (CFire *)0x0;
    }
    else {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: float f2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar12 = (pCVar6->m_vLocation).super_RwV3d.y;
      uVar14 = (pCVar6->m_vLocation).super_RwV3d.z;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      uVar16 = (pCVar2->m_translate).super_RwV3d.y;
      uVar18 = (pCVar2->m_translate).super_RwV3d.z;
      fVar11 = (pCVar2->m_translate).super_RwV3d.x - (pCVar6->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      pCVar8 = (CFire *)0x0;
      if (((float)uVar16 - (float)uVar12) * ((float)uVar16 - (float)uVar12) + fVar11 * fVar11 +
          ((float)uVar18 - (float)uVar14) * ((float)uVar18 - (float)uVar14) <= 400.0) {
        pCVar8 = pCVar6;
      }
    }
    pCVar9 = (this->super_CTaskComplex).m_pSubTask;
    if (pCVar8 == this->m_pFire) {
      return pCVar9;
    }
    uVar5 = (*pCVar9->_vptr_CTask[7])(pCVar9,pPed,1,0);
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00766ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar5;
    }
  }
  else {
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 == 0x387) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CFire * pFire@[???]
                       Begin: inline CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed
                       * pPed)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      pCVar6 = CFireManager::FindNearestFire(&gFireManager,&pCVar1->m_translate,false,false);
      if (pCVar6 == (CFire *)0x0) {
        return (CTask *)0x0;
      }
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: float f2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar13 = (pCVar6->m_vLocation).super_RwV3d.y;
      uVar15 = (pCVar6->m_vLocation).super_RwV3d.z;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      uVar17 = (pCVar2->m_translate).super_RwV3d.y;
      uVar19 = (pCVar2->m_translate).super_RwV3d.z;
      fVar11 = (pCVar2->m_translate).super_RwV3d.x - (pCVar6->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (400.0 < ((float)uVar17 - (float)uVar13) * ((float)uVar17 - (float)uVar13) +
                  fVar11 * fVar11 +
                  ((float)uVar19 - (float)uVar15) * ((float)uVar19 - (float)uVar15)) {
        return (CTask *)0x0;
      }
      if (this->m_pFire != pCVar6) {
        pCVar9 = (this->super_CTaskComplex).m_pSubTask;
        this->m_pFire = pCVar6;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
        if ((((*(float *)((long)&pCVar9[1].m_pParent + 4) != (pCVar6->m_vLocation).super_RwV3d.x) ||
             (*(float *)&pCVar9[2]._vptr_CTask != (pCVar6->m_vLocation).super_RwV3d.y)) ||
            (*(float *)((long)&pCVar9[2]._vptr_CTask + 4) != (pCVar6->m_vLocation).super_RwV3d.z))
           || (*(float *)((long)&pCVar9[2].m_pParent + 4) != 2.0)) {
          bVar3 = *(byte *)&pCVar9[3]._vptr_CTask;
          *(RwReal *)((long)&pCVar9[2]._vptr_CTask + 4) = (pCVar6->m_vLocation).super_RwV3d.z;
          uVar10 = *(undefined8 *)&(pCVar6->m_vLocation).super_RwV3d;
          *(undefined4 *)&pCVar9[2].m_pParent = 0x3fc00000;
          *(float *)((long)&pCVar9[2].m_pParent + 4) = 2.0;
          *(undefined8 *)((long)&pCVar9[1].m_pParent + 4) = uVar10;
          *(byte *)&pCVar9[3]._vptr_CTask = bVar3 | 4;
        }
      }
    }
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766948` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x766948` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x766948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x766950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 4 | `0x766950` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x766954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x766954` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x766958` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x76695c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer equality comparison (==) |
| 9 | `0x766960` | **CBRANCH** | `` | `(ram, 0x7669e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x766964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x766964` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x766964` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x766964` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x766964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x766970` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x766970` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x766970` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x766970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x766974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x766978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x76697c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x76697c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000066c, 8), (unique, 0x10000674, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x76697c` | **COPY** | `(unique, 0x1000066c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x76697c` | **COPY** | `(unique, 0x10000674, 8)` | `(unique, 0x10000744, 8)` | Direct copy/assignment of a value |
| 25 | `0x76697c` | **CAST** | `(unique, 0x10000744, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x766988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x100000b0, 8), (unique, 0x1000074c, 8),...` | Direct function call |
| 27 | `0x766988` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x766988` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x76698c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x76698c` | **CBRANCH** | `` | `(ram, 0x766a80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x766990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x766990` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x766990` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x766990` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x766990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x766994` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 37 | `0x766994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x766994` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x766994` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x766998` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x766998` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x766998` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000584, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x766998` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x766998` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x766998` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x766998` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 47 | `0x766998` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8)` | Load value from memory address |
| 48 | `0x76699c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7669a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x7669a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7669a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000064c, 8), (unique, 0x10000654, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7669a4` | **COPY** | `(unique, 0x1000064c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x7669a4` | **COPY** | `(unique, 0x10000654, 8)` | `(unique, 0x10000754, 8)` | Direct copy/assignment of a value |
| 54 | `0x7669a4` | **CAST** | `(unique, 0x10000754, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x7669a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8)` | Load value from memory address |
| 56 | `0x7669a8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7669a8` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7669a8` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7669ac` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7669ac` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7669ac` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100005b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7669ac` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7669ac` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7669ac` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7669ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 66 | `0x7669ac` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 67 | `0x7669b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 68 | `0x7669bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000075c, 4), (unique, 0x10000760, 4)` | Floating-point subtraction |
| 69 | `0x7669bc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000764, 4), (unique, 0x10000768, 4)` | Floating-point subtraction |
| 70 | `0x7669bc` | **CAST** | `(unique, 0x1000075c, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 71 | `0x7669bc` | **CAST** | `(unique, 0x10000760, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 72 | `0x7669bc` | **CAST** | `(unique, 0x10000764, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 73 | `0x7669bc` | **CAST** | `(unique, 0x10000768, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 74 | `0x7669c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x7669c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 76 | `0x7669c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x7669c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x7669d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 79 | `0x7669dc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x7669dc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x7669dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7669dc` | **COPY** | `(unique, 0x10000684, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 83 | `0x7669dc` | **COPY** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x7669e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x7669e4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7669e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7669e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 88 | `0x7669e8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7669ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x7669ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7669f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 92 | `0x7669f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 93 | `0x7669f8` | **CBRANCH** | `` | `(ram, 0x766b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7669fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x7669fc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7669fc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7669fc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7669fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x766a08` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x766a08` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x766a08` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x766a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x766a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x766a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x766a14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x766a14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000065c, 8), (unique, 0x10000664, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x766a14` | **COPY** | `(unique, 0x1000065c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 108 | `0x766a14` | **COPY** | `(unique, 0x10000664, 8)` | `(unique, 0x10000694, 8)` | Direct copy/assignment of a value |
| 109 | `0x766a14` | **CAST** | `(unique, 0x10000694, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x766a20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x100000b8, 8), (unique, 0x1000069c, 8),...` | Direct function call |
| 111 | `0x766a20` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x766a20` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x766a24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x766a24` | **CBRANCH** | `` | `(ram, 0x766b58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x766a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x766a28` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x766a28` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x766a28` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x766a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x766a2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 121 | `0x766a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x766a2c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x766a2c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x766a30` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x766a30` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x766a30` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100005e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x766a30` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x766a30` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x766a30` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x100005fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x766a30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 131 | `0x766a30` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 132 | `0x766a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x766a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x766a3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x766a3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000063c, 8), (unique, 0x10000644, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x766a3c` | **COPY** | `(unique, 0x1000063c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x766a3c` | **COPY** | `(unique, 0x10000644, 8)` | `(unique, 0x100006a4, 8)` | Direct copy/assignment of a value |
| 138 | `0x766a3c` | **CAST** | `(unique, 0x100006a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x766a40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000564, 8)` | Load value from memory address |
| 140 | `0x766a40` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x766a40` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x766a40` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x766a44` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x766a44` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x766a44` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000614, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x766a44` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x766a44` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x766a44` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x766a44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 150 | `0x766a44` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000634, 8)` | Load value from memory address |
| 151 | `0x766a50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 152 | `0x766a54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100006ac, 4), (unique, 0x100006b0, 4)` | Floating-point subtraction |
| 153 | `0x766a54` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100006b4, 4), (unique, 0x100006b8, 4)` | Floating-point subtraction |
| 154 | `0x766a54` | **CAST** | `(unique, 0x100006ac, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 155 | `0x766a54` | **CAST** | `(unique, 0x100006b0, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 156 | `0x766a54` | **CAST** | `(unique, 0x100006b4, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 157 | `0x766a54` | **CAST** | `(unique, 0x100006b8, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 158 | `0x766a58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 159 | `0x766a58` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 160 | `0x766a60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 161 | `0x766a60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x766a68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 163 | `0x766a74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 164 | `0x766a74` | **CBRANCH** | `` | `(ram, 0x766acc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x766a80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x766a80` | **COPY** | `(unique, 0x1000067c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 167 | `0x766a84` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 168 | `0x766a84` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 169 | `0x766a84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000067c, 8), (unique, 0x10000684, 8), (unique, 0x1000068c...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x766a84` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x766a84` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x766a84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000340, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x766a88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 174 | `0x766a8c` | **CBRANCH** | `` | `(ram, 0x766b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x766a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 176 | `0x766a90` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x766aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x766aa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x766aa4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 180 | `0x766aa8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 181 | `0x766aa8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x766aa8` | **CBRANCH** | `` | `(ram, 0x766b54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x766aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8)` | Load value from memory address |
| 184 | `0x766aac` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x766aac` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x766aac` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x766abc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x766abc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x766ac8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 190 | `0x766ac8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 191 | `0x766ac8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 192 | `0x766ac8` | **INT_ZEXT** | `(unique, 0x1000076c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x766ac8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000076c, 8)` | Type cast without changing bit representation |
| 194 | `0x766acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x766acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x766ad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 197 | `0x766ad4` | **CBRANCH** | `` | `(ram, 0x766b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x766ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x766ad8` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x766ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x766adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 202 | `0x766adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x766ae8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 204 | `0x766ae8` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x766ae8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x766ae8` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x766aec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x766aec` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x766aec` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x766aec` | **INT_ADD** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x4, 8)` | Integer addition |
| 211 | `0x766aec` | **CAST** | `(unique, 0x100006bc, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 212 | `0x766aec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006c4, 8)` | Type cast without changing bit representation |
| 213 | `0x766af4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 214 | `0x766afc` | **CBRANCH** | `` | `(ram, 0x766b2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 215 | `0x766b00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8)` | Load value from memory address |
| 216 | `0x766b00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x766b00` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x766b00` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 219 | `0x766b04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x766b04` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x766b04` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x766b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x766b08` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 224 | `0x766b0c` | **CBRANCH** | `` | `(ram, 0x766b2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 225 | `0x766b10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x766b10` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x766b10` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x766b10` | **INT_ADD** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x4, 8)` | Integer addition |
| 229 | `0x766b10` | **CAST** | `(unique, 0x100006d4, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 230 | `0x766b10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006dc, 8)` | Type cast without changing bit representation |
| 231 | `0x766b14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x766b14` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x766b14` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x766b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x766b18` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 236 | `0x766b1c` | **CBRANCH** | `` | `(ram, 0x766b2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 237 | `0x766b20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x766b20` | **PTRADD** | `(unique, 0x10000438, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x766b20` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x766b20` | **INT_ADD** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006e4, 8), (const, 0x4, 8)` | Integer addition |
| 241 | `0x766b20` | **CAST** | `(unique, 0x100006e4, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 242 | `0x766b20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 243 | `0x766b24` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point inequality comparison |
| 244 | `0x766b28` | **CBRANCH** | `` | `(ram, 0x766b54, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 245 | `0x766b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x766b2c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x766b2c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x766b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000460, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x766b30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 250 | `0x766b30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x766b30` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x766b30` | **CAST** | `(unique, 0x100006f4, 8)` | `(unique, 0x10000480, 8)` | Type cast without changing bit representation |
| 253 | `0x766b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 254 | `0x766b38` | **PTRADD** | `(unique, 0x10000488, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x766b38` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x766b38` | **INT_ADD** | `(unique, 0x10000704, 8)` | `(unique, 0x100006fc, 8), (const, 0x4, 8)` | Integer addition |
| 257 | `0x766b38` | **CAST** | `(unique, 0x100006fc, 8)` | `(unique, 0x10000490, 8)` | Type cast without changing bit representation |
| 258 | `0x766b38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 259 | `0x766b3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 260 | `0x766b3c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x766b3c` | **CAST** | `(unique, 0x1000070c, 8)` | `(unique, 0x100004a0, 8)` | Type cast without changing bit representation |
| 262 | `0x766b40` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 263 | `0x766b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000714, 8), (const, 0x3fc00000, 4)` | Store value to memory address |
| 264 | `0x766b44` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x766b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x766b44` | **CAST** | `(unique, 0x10000714, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 267 | `0x766b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 268 | `0x766b48` | **PTRADD** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x766b48` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x766b48` | **INT_ADD** | `(unique, 0x10000724, 8)` | `(unique, 0x1000071c, 8), (const, 0x4, 8)` | Integer addition |
| 271 | `0x766b48` | **CAST** | `(unique, 0x1000071c, 8)` | `(unique, 0x100004c0, 8)` | Type cast without changing bit representation |
| 272 | `0x766b48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000724, 8)` | Type cast without changing bit representation |
| 273 | `0x766b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 274 | `0x766b4c` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x766b4c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x766b4c` | **INT_ADD** | `(unique, 0x10000734, 8)` | `(unique, 0x1000072c, 8), (const, 0x4, 8)` | Integer addition |
| 277 | `0x766b4c` | **CAST** | `(unique, 0x1000072c, 8)` | `(unique, 0x100004d8, 8)` | Type cast without changing bit representation |
| 278 | `0x766b4c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000734, 8)` | Type cast without changing bit representation |
| 279 | `0x766b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073c, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 280 | `0x766b50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x766b50` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x766b50` | **CAST** | `(unique, 0x1000073c, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| 283 | `0x766b54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x766b54` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x766b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x766b58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 287 | `0x766b58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 288 | `0x766b58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 289 | `0x766b58` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 290 | `0x766b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 291 | `0x766b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 292 | `0x766b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 293 | `0x766b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (unique, 0x48400, 8) | ? | — | 194 | 1438 | 1244 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 445 | 1412 | 967 |
| uVar10 | (register, 0x4048, 8) | ? | — | 567 | 576 | 9 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 289 | 1337 | 1048 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 330 | 1352 | 1022 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 46 | 1297 | 1251 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 87 | 1312 | 1225 |
| pCVar8 | (unique, 0x1000067c, 8) | ? | — | 875 | 1484 | 609 |
| pCVar8 | (unique, 0x10000684, 8) | ? | — | 875 | 1485 | 610 |
| pCVar8 | (unique, 0x1000068c, 8) | ? | — | 875 | 1486 | 611 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 203 | 875 | 672 |
| uVar5 | (register, 0x4000, 4) | ? | — | 218 | 220 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 246 | 833 | 587 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 326 | 1461 | 1135 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 83 | 1486 | 1403 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 559 | 1200 | 641 |
| this | (register, 0x4000, 8) | ? | — | 246 | 1414 | 1168 |
| iVar4 | (register, 0x4000, 4) | ? | — | 32 | 38 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 275 | 281 | 6 |
| uVar17 | (register, 0x5060, 4) | ? | — | 1474 | 1490 | 16 |
| uVar18 | (register, 0x5064, 4) | ? | — | 1457 | 1516 | 59 |
| uVar15 | (register, 0x5044, 4) | ? | — | 1466 | 1493 | 27 |
| uVar16 | (register, 0x5060, 4) | ? | — | 1456 | 1514 | 58 |
| uVar13 | (register, 0x5040, 4) | ? | — | 1465 | 1491 | 26 |
| uVar14 | (register, 0x5044, 4) | ? | — | 1448 | 1517 | 69 |
| fVar11 | (register, 0x5000, 4) | ? | — | 377 | 398 | 21 |
| fVar11 | (register, 0x5000, 4) | ? | — | 134 | 155 | 21 |
| uVar12 | (register, 0x5040, 4) | ? | — | 1447 | 1515 | 68 |
| uVar19 | (register, 0x5064, 4) | ? | — | 1475 | 1492 | 17 |
| pPed | (register, 0x4008, 8) | ? | — | 218 | 1338 | 1120 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 683 | 1488 | 805 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 684 | 1512 | 828 |
| pCVar1 | (unique, 0x1000065c, 8) | ? | — | 683 | 1480 | 797 |
| pCVar1 | (unique, 0x10000664, 8) | ? | — | 683 | 1481 | 798 |
| pCVar1 | (unique, 0x1000066c, 8) | ? | — | 684 | 1482 | 798 |
| pCVar1 | (unique, 0x10000674, 8) | ? | — | 684 | 1483 | 799 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1336 | 1480 | 144 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1296 | 1482 | 186 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 679 | 1470 | 791 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 682 | 1452 | 770 |
| pCVar2 | (unique, 0x1000063c, 8) | ? | — | 679 | 1476 | 797 |
| pCVar2 | (unique, 0x10000644, 8) | ? | — | 679 | 1477 | 798 |
| pCVar2 | (unique, 0x1000064c, 8) | ? | — | 682 | 1478 | 796 |
| pCVar2 | (unique, 0x10000654, 8) | ? | — | 682 | 1479 | 797 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexExtinguishFires * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CFire * | (register, 0x4000, 8) |
| pCVar6 | CFire * | (register, 0x4000, 8) |
| this | CTaskComplexExtinguishFires * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x4040, 8) | 0x766a84 | INT_EQUAL@0x766a88 |
| pCVar1 | (unique, 0x3b500, 8) | 0x766a14 | PTRSUB@0x766a20 |
| pCVar1 | (unique, 0x3b500, 8) | 0x76697c | PTRSUB@0x766988 |
| pCVar2 | (unique, 0x3b500, 8) | 0x766a3c | PTRSUB@0x766a40, PTRSUB@0x766a44, PTRSUB@0x766a44 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7669a4 | PTRSUB@0x7669a8, PTRSUB@0x7669ac, PTRSUB@0x7669ac |

### SSA Def-Use Graph

Nodes: 44 | Edges: 138

## Decompiler AST

Nodes: 618 | Edges: 617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x766934 | — |
| block_1 | BlockNode | B1 | 0x7669e4 | — |
| block_2 | BlockNode | B2 | 0x7669fc | — |
| block_3 | BlockNode | B3 | 0x766a14 | — |
| block_4 | BlockNode | B4 | 0x766a14 | — |
| block_5 | BlockNode | B5 | 0x766b58 | — |
| block_6 | BlockNode | B6 | 0x766a28 | — |
| block_7 | BlockNode | B7 | 0x766a3c | — |
| block_8 | BlockNode | B8 | 0x766a3c | — |
| block_9 | BlockNode | B9 | 0x766a78 | — |
| block_10 | BlockNode | B10 | 0x766acc | — |
| block_11 | BlockNode | B11 | 0x766ad8 | — |
| block_12 | BlockNode | B12 | 0x766b00 | — |
| block_13 | BlockNode | B13 | 0x766b10 | — |
| block_14 | BlockNode | B14 | 0x766b20 | — |
| block_15 | BlockNode | B15 | 0x766b2c | — |
| block_16 | BlockNode | B16 | 0x766964 | — |
| block_17 | BlockNode | B17 | 0x76697c | — |
| block_18 | BlockNode | B18 | 0x76697c | — |
| block_19 | BlockNode | B19 | 0x766a80 | — |
| block_20 | BlockNode | B20 | 0x766990 | — |
| block_21 | BlockNode | B21 | 0x7669a4 | — |
| block_22 | BlockNode | B22 | 0x7669a4 | — |
| block_23 | BlockNode | B23 | 0x7669dc | — |
| block_24 | BlockNode | B24 | 0x766a84 | — |
| block_25 | BlockNode | B25 | 0x766b58 | — |
| block_26 | BlockNode | B26 | 0x766a90 | — |
| block_27 | BlockNode | B27 | 0x766aac | — |
| block_28 | BlockNode | B28 | 0x766b54 | — |
| stmt_0 | StmtNode | load | 0x766948 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x766948 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x766948 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x766950 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x766950 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x766954 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x766954 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x766958 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76695c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x766960 | 9 |
| expr_19 | ExprNode | None (ram, 0x7669e4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x766964 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x766964 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x766964 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x766964 | 13 |
| expr_27 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x766964 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x766970 | 15 |
| expr_31 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x766970 | 16 |
| expr_33 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x766970 | 17 |
| expr_35 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x766970 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x766974 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x766978 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x76697c | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x76697c | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000066c, 8), (unique, 0x10000674, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76697c | 23 |
| expr_47 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76697c | 24 |
| expr_49 | ExprNode | (unique, 0x10000674, 8) (unique, 0x10000744, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76697c | 25 |
| expr_51 | ExprNode | (unique, 0x10000744, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | call | 0x766988 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x100000b0, 8), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x766988 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x766988 | 28 |
| expr_57 | ExprNode | (unique, 0x1000074c, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x76698c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x76698c | 30 |
| expr_61 | ExprNode | None (ram, 0x766a80, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x766990 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x766990 | 32 |
| expr_65 | ExprNode | (unique, 0x10000158, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x766990 | 33 |
| expr_67 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x766990 | 34 |
| expr_69 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x766990 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x766994 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000518, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x766994 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x766994 | 38 |
| expr_77 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x766994 | 39 |
| expr_79 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x766998 | 40 |
| expr_81 | ExprNode | (unique, 0x1000057c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x766998 | 41 |
| expr_83 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000057c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x766998 | 42 |
| expr_85 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000584, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x766998 | 43 |
| expr_87 | ExprNode | (unique, 0x10000594, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x766998 | 44 |
| expr_89 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x10000594, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x766998 | 45 |
| expr_91 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000059c, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x766998 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000058c, 8) | — | — |
| stmt_94 | StmtNode | load | 0x766998 | 47 |
| expr_95 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100005a4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76699c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7669a0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7669a4 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7669a4 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000064c, 8), (unique, 0x10000654, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7669a4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7669a4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000654, 8) (unique, 0x10000754, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7669a4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000754, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7669a8 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000055c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7669a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7669a8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000520, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7669a8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7669ac | 59 |
| expr_119 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7669ac | 60 |
| expr_121 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100005ac, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7669ac | 61 |
| expr_123 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x100005b4, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7669ac | 62 |
| expr_125 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7669ac | 63 |
| expr_127 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100005c4, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7669ac | 64 |
| expr_129 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x100005cc, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7669ac | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005bc, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7669ac | 66 |
| expr_133 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100005d4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7669b8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7669bc | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (unique, 0x1000075c, 4), (unique, 0x10000760, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7669bc | 69 |
| expr_139 | ExprNode | (register, 0x5024, 4) (unique, 0x10000764, 4), (unique, 0x10000768, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7669bc | 70 |
| expr_141 | ExprNode | (unique, 0x1000075c, 4) (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7669bc | 71 |
| expr_143 | ExprNode | (unique, 0x10000760, 4) (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7669bc | 72 |
| expr_145 | ExprNode | (unique, 0x10000764, 4) (register, 0x5064, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7669bc | 73 |
| expr_147 | ExprNode | (unique, 0x10000768, 4) (register, 0x5044, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7669c0 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7669c0 | 75 |
| expr_151 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7669c8 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7669c8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7669d0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7669dc | 79 |
| expr_159 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7669dc | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x7669dc | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7669dc | 82 |
| expr_165 | ExprNode | (unique, 0x10000684, 8) (unique, 0x3b500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7669dc | 83 |
| expr_167 | ExprNode | (unique, 0x1000068c, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7669e4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7669e4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7669e4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7669e8 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7669e8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7669ec | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7669ec | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x7669f0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7669f4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7669f8 | 93 |
| expr_187 | ExprNode | None (ram, 0x766b54, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x7669fc | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7669fc | 95 |
| expr_191 | ExprNode | (unique, 0x10000220, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7669fc | 96 |
| expr_193 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7669fc | 97 |
| expr_195 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7669fc | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000240, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x766a08 | 99 |
| expr_199 | ExprNode | (unique, 0x10000258, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x766a08 | 100 |
| expr_201 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x766a08 | 101 |
| expr_203 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x766a08 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x766a0c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x766a10 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x766a14 | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x766a14 | 106 |
| expr_213 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000065c, 8), (unique, 0x10000664, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x766a14 | 107 |
| expr_215 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x766a14 | 108 |
| expr_217 | ExprNode | (unique, 0x10000664, 8) (unique, 0x10000694, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x766a14 | 109 |
| expr_219 | ExprNode | (unique, 0x10000694, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | call | 0x766a20 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x100000b8, 8), (unique, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x766a20 | 111 |
| expr_223 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x766a20 | 112 |
| expr_225 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x766a24 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x766a24 | 114 |
| expr_229 | ExprNode | None (ram, 0x766b58, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x766a28 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x766a28 | 116 |
| expr_233 | ExprNode | (unique, 0x10000298, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x766a28 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x766a28 | 118 |
| expr_237 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x766a28 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b8, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | load | 0x766a2c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000530, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x766a2c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x766a2c | 122 |
| expr_245 | ExprNode | (unique, 0x100002d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x766a2c | 123 |
| expr_247 | ExprNode | (unique, 0x10000530, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x766a30 | 124 |
| expr_249 | ExprNode | (unique, 0x100005dc, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x766a30 | 125 |
| expr_251 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100005dc, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x766a30 | 126 |
| expr_253 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100005e4, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x766a30 | 127 |
| expr_255 | ExprNode | (unique, 0x100005f4, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x766a30 | 128 |
| expr_257 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100005f4, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x766a30 | 129 |
| expr_259 | ExprNode | (unique, 0x10000604, 8) (unique, 0x100005fc, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x766a30 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005ec, 8) | — | — |
| stmt_262 | StmtNode | load | 0x766a30 | 131 |
| expr_263 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000604, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x766a34 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x766a38 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x766a3c | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x766a3c | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000063c, 8), (unique, 0x10000644, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x766a3c | 136 |
| expr_273 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x766a3c | 137 |
| expr_275 | ExprNode | (unique, 0x10000644, 8) (unique, 0x100006a4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x766a3c | 138 |
| expr_277 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | load | 0x766a40 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000564, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x766a40 | 140 |
| expr_281 | ExprNode | (unique, 0x10000310, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x766a40 | 141 |
| expr_283 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x766a40 | 142 |
| expr_285 | ExprNode | (unique, 0x10000564, 8) (unique, 0x10000538, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x766a44 | 143 |
| expr_287 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x766a44 | 144 |
| expr_289 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000060c, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x766a44 | 145 |
| expr_291 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x10000614, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x766a44 | 146 |
| expr_293 | ExprNode | (unique, 0x10000624, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x766a44 | 147 |
| expr_295 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000624, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x766a44 | 148 |
| expr_297 | ExprNode | (unique, 0x10000634, 8) (unique, 0x1000062c, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x766a44 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000061c, 8) | — | — |
| stmt_300 | StmtNode | load | 0x766a44 | 150 |
| expr_301 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000634, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x766a50 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x766a54 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (unique, 0x100006ac, 4), (unique, 0x100006b0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x766a54 | 153 |
| expr_307 | ExprNode | (register, 0x5024, 4) (unique, 0x100006b4, 4), (unique, 0x100006b8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x766a54 | 154 |
| expr_309 | ExprNode | (unique, 0x100006ac, 4) (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x766a54 | 155 |
| expr_311 | ExprNode | (unique, 0x100006b0, 4) (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x766a54 | 156 |
| expr_313 | ExprNode | (unique, 0x100006b4, 4) (register, 0x5064, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x766a54 | 157 |
| expr_315 | ExprNode | (unique, 0x100006b8, 4) (register, 0x5044, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x766a58 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x766a58 | 159 |
| expr_319 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x766a60 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x766a60 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x766a68 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x766a74 | 163 |
| expr_327 | ExprNode | (unique, 0x2b00, 1) (const, 0x43c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x766a74 | 164 |
| expr_329 | ExprNode | None (ram, 0x766acc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x766a80 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x766a80 | 166 |
| expr_333 | ExprNode | (unique, 0x1000067c, 8) (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | load | 0x766a84 | 167 |
| expr_335 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_336 | StmtNode | load | 0x766a84 | 168 |
| expr_337 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x766a84 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x1000067c, 8), (unique, 0x10000684, 8), (uniq... | — | — |
| stmt_340 | StmtNode | assignment | 0x766a84 | 170 |
| expr_341 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x766a84 | 171 |
| expr_343 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x766a84 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000340, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x766a88 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x766a8c | 174 |
| expr_349 | ExprNode | None (ram, 0x766b58, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x766a90 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x766a90 | 176 |
| expr_353 | ExprNode | (unique, 0x10000360, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x766aa0 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x766aa0 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | call | 0x766aa4 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x48400, 8), (register,... | — | — |
| stmt_360 | StmtNode | assignment | 0x766aa8 | 180 |
| expr_361 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x766aa8 | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x766aa8 | 182 |
| expr_365 | ExprNode | None (ram, 0x766b54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | load | 0x766aac | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000056c, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x766aac | 184 |
| expr_369 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x766aac | 185 |
| expr_371 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x766aac | 186 |
| expr_373 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000548, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | load | 0x766abc | 187 |
| expr_375 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x766abc | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x766ac8 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_380 | StmtNode | return | 0x766ac8 | 190 |
| expr_381 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x766ac8 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x766ac8 | 192 |
| expr_385 | ExprNode | (unique, 0x1000076c, 8) (register, 0x4000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x766ac8 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (unique, 0x1000076c, 8) | — | — |
| stmt_388 | StmtNode | load | 0x766acc | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x766acc | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x766ad0 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x766ad4 | 197 |
| expr_395 | ExprNode | None (ram, 0x766b54, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | load | 0x766ad8 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x766ad8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x766ad8 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000378, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | store | 0x766adc | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x766adc | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | load | 0x766ae8 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000550, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x766ae8 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x766ae8 | 205 |
| expr_411 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x766ae8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000550, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | load | 0x766aec | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x766aec | 208 |
| expr_417 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x766aec | 209 |
| expr_419 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x766aec | 210 |
| expr_421 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x100006bc, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x766aec | 211 |
| expr_423 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x766aec | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x766af4 | 213 |
| expr_427 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x766afc | 214 |
| expr_429 | ExprNode | None (ram, 0x766b2c, 1), (register, 0x101, 1) | — | — |
| stmt_430 | StmtNode | load | 0x766b00 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006cc, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x766b00 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x766b00 | 217 |
| expr_435 | ExprNode | (unique, 0x100003c8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x766b00 | 218 |
| expr_437 | ExprNode | (unique, 0x100006cc, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_438 | StmtNode | load | 0x766b04 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x766b04 | 220 |
| expr_441 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x766b04 | 221 |
| expr_443 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x766b04 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e0, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x766b08 | 223 |
| expr_447 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x766b0c | 224 |
| expr_449 | ExprNode | None (ram, 0x766b2c, 1), (register, 0x101, 1) | — | — |
| stmt_450 | StmtNode | load | 0x766b10 | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x766b10 | 226 |
| expr_453 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x766b10 | 227 |
| expr_455 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x766b10 | 228 |
| expr_457 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x100006d4, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x766b10 | 229 |
| expr_459 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x10000400, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x766b10 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006dc, 8) | — | — |
| stmt_462 | StmtNode | load | 0x766b14 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x766b14 | 232 |
| expr_465 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x766b14 | 233 |
| expr_467 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x766b14 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000420, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x766948 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x766948 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x766948 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x766950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 4 | 0x766950 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x766954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x766954 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x766958 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x76695c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fc, 4) | inferred |
| 9 | 0x766960 | if ((register, 0x108, 1)) goto (ram, 0x7669e4, 1) |  | (ram, 0x7669e4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x766964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x766964 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x766964 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x766964 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x766964 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8), (const, 0x18, 8) | inferred |
| 15 | 0x766970 | (unique, 0x10000118, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x766970 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 17 | 0x766970 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 18 | 0x766970 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 19 | 0x766974 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x766978 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76697c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x76697c | (unique, 0x3b500, 8) = phi((unique, 0x1000066c, 8), (unique, 0x10000674, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000066c, 8), (unique, 0x10000674, 8) | inferred |
| 23 | 0x76697c | (unique, 0x1000066c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000066c, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x76697c | (unique, 0x10000674, 8) = copy((unique, 0x10000744, 8)) | (unique, 0x10000674, 8) | (unique, 0x10000744, 8) | inferred |
| 25 | 0x76697c | (unique, 0x10000744, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000744, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x766988 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x100000b0, 8), (unique, 0x1000074c, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x100000b0, 8), (unique, 0x1000074c, 8... | inferred |
| 27 | 0x766988 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 28 | 0x766988 | (unique, 0x1000074c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000074c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 29 | 0x76698c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x76698c | if ((unique, 0x31600, 1)) goto (ram, 0x766a80, 1) |  | (ram, 0x766a80, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x766990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x766990 | (unique, 0x10000158, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x766990 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 34 | 0x766990 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 35 | 0x766990 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8), (const, 0x18, 8) | inferred |
| 36 | 0x766994 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 37 | 0x766994 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 38 | 0x766994 | (unique, 0x10000198, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x766994 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 40 | 0x766998 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 41 | 0x766998 | (unique, 0x10000584, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x766998 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x4, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000584, 8), (const, 0x4, 8) | inferred |
| 43 | 0x766998 | (unique, 0x10000594, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000594, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x766998 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 45 | 0x766998 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x8, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (const, 0x8, 8) | inferred |
| 46 | 0x766998 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 47 | 0x766998 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100005a4, 8) | exact |
| 48 | 0x76699c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x7669a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7669a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7669a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000064c, 8), (unique, 0x10000654, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000064c, 8), (unique, 0x10000654, 8) | inferred |
| 52 | 0x7669a4 | (unique, 0x1000064c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000064c, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x7669a4 | (unique, 0x10000654, 8) = copy((unique, 0x10000754, 8)) | (unique, 0x10000654, 8) | (unique, 0x10000754, 8) | inferred |
| 54 | 0x7669a4 | (unique, 0x10000754, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000754, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x7669a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000055c, 8) | exact |
| 56 | 0x7669a8 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7669a8 | (unique, 0x10000520, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7669a8 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7669ac | (unique, 0x100005ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7669ac | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7669ac | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x4, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100005b4, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7669ac | (unique, 0x100005c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7669ac | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7669ac | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x8, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100005cc, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7669ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005bc, 8) | exact |
| 66 | 0x7669ac | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100005d4, 8) | exact |
| 67 | 0x7669b8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x7669bc | (register, 0x5020, 4) = float_sub((unique, 0x1000075c, 4), (unique, 0x10000760, 4)) | (register, 0x5020, 4) | (unique, 0x1000075c, 4), (unique, 0x10000760, 4) | inferred |
| 69 | 0x7669bc | (register, 0x5024, 4) = float_sub((unique, 0x10000764, 4), (unique, 0x10000768, 4)) | (register, 0x5024, 4) | (unique, 0x10000764, 4), (unique, 0x10000768, 4) | inferred |
| 70 | 0x7669bc | (unique, 0x1000075c, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000075c, 4) | (register, 0x5060, 4) | inferred |
| 71 | 0x7669bc | (unique, 0x10000760, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000760, 4) | (register, 0x5040, 4) | inferred |
| 72 | 0x7669bc | (unique, 0x10000764, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000764, 4) | (register, 0x5064, 4) | inferred |
| 73 | 0x7669bc | (unique, 0x10000768, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000768, 4) | (register, 0x5044, 4) | inferred |
| 74 | 0x7669c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x7669c0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 76 | 0x7669c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x7669c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x7669d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 79 | 0x7669dc | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 80 | 0x7669dc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x7669dc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 82 | 0x7669dc | (unique, 0x10000684, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000684, 8) | (unique, 0x3b500, 8) | inferred |
| 83 | 0x7669dc | (unique, 0x1000068c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000068c, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x7669e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x7669e4 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7669e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8), (const, 0x10, 8) | inferred |
| 87 | 0x7669e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 88 | 0x7669e8 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7669ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x7669ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 91 | 0x7669f0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 92 | 0x7669f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 93 | 0x7669f8 | if ((register, 0x108, 1)) goto (ram, 0x766b54, 1) |  | (ram, 0x766b54, 1), (register, 0x108, 1) | inferred |
| 94 | 0x7669fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x7669fc | (unique, 0x10000220, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7669fc | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7669fc | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7669fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8), (const, 0x18, 8) | inferred |
| 99 | 0x766a08 | (unique, 0x10000258, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x766a08 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 101 | 0x766a08 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 102 | 0x766a08 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 103 | 0x766a0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 104 | 0x766a10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x766a14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 106 | 0x766a14 | (unique, 0x3b500, 8) = phi((unique, 0x1000065c, 8), (unique, 0x10000664, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000065c, 8), (unique, 0x10000664, 8) | inferred |
| 107 | 0x766a14 | (unique, 0x1000065c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000065c, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x766a14 | (unique, 0x10000664, 8) = copy((unique, 0x10000694, 8)) | (unique, 0x10000664, 8) | (unique, 0x10000694, 8) | inferred |
| 109 | 0x766a14 | (unique, 0x10000694, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000694, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x766a20 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x100000b8, 8), (unique, 0x1000069c, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x100000b8, 8), (unique, 0x1000069c, 8... | inferred |
| 111 | 0x766a20 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 112 | 0x766a20 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000069c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 113 | 0x766a24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x766a24 | if ((unique, 0x31600, 1)) goto (ram, 0x766b58, 1) |  | (ram, 0x766b58, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x766a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x766a28 | (unique, 0x10000298, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x766a28 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 118 | 0x766a28 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x766a28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b8, 8), (const, 0x18, 8) | inferred |
| 120 | 0x766a2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000530, 8) | exact |
| 121 | 0x766a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 122 | 0x766a2c | (unique, 0x100002d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x766a2c | (unique, 0x10000530, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x766a30 | (unique, 0x100005dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100005dc, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 125 | 0x766a30 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 126 | 0x766a30 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x4, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100005e4, 8), (const, 0x4, 8) | inferred |
| 127 | 0x766a30 | (unique, 0x100005f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100005f4, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 128 | 0x766a30 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x0, 8) | inferred |
| 129 | 0x766a30 | (unique, 0x10000604, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x8, 8)) | (unique, 0x10000604, 8) | (unique, 0x100005fc, 8), (const, 0x8, 8) | inferred |
| 130 | 0x766a30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 131 | 0x766a30 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000604, 8) | exact |
| 132 | 0x766a34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 133 | 0x766a38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x766a3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x766a3c | (unique, 0x3b500, 8) = phi((unique, 0x1000063c, 8), (unique, 0x10000644, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000063c, 8), (unique, 0x10000644, 8) | inferred |
| 136 | 0x766a3c | (unique, 0x1000063c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000063c, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x766a3c | (unique, 0x10000644, 8) = copy((unique, 0x100006a4, 8)) | (unique, 0x10000644, 8) | (unique, 0x100006a4, 8) | inferred |
| 138 | 0x766a3c | (unique, 0x100006a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a4, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x766a40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000564, 8) | exact |
| 140 | 0x766a40 | (unique, 0x10000310, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x766a40 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 142 | 0x766a40 | (unique, 0x10000564, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 143 | 0x766a44 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x766a44 | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 145 | 0x766a44 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x4, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000614, 8), (const, 0x4, 8) | inferred |
| 146 | 0x766a44 | (unique, 0x10000624, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x766a44 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (const, 0x0, 8) | inferred |
| 148 | 0x766a44 | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x8, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (const, 0x8, 8) | inferred |
| 149 | 0x766a44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000061c, 8) | exact |
| 150 | 0x766a44 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000634, 8) | exact |
| 151 | 0x766a50 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x766a54 | (register, 0x5020, 4) = float_sub((unique, 0x100006ac, 4), (unique, 0x100006b0, 4)) | (register, 0x5020, 4) | (unique, 0x100006ac, 4), (unique, 0x100006b0, 4) | inferred |
| 153 | 0x766a54 | (register, 0x5024, 4) = float_sub((unique, 0x100006b4, 4), (unique, 0x100006b8, 4)) | (register, 0x5024, 4) | (unique, 0x100006b4, 4), (unique, 0x100006b8, 4) | inferred |
| 154 | 0x766a54 | (unique, 0x100006ac, 4) = cast((register, 0x5060, 4)) | (unique, 0x100006ac, 4) | (register, 0x5060, 4) | inferred |
| 155 | 0x766a54 | (unique, 0x100006b0, 4) = cast((register, 0x5040, 4)) | (unique, 0x100006b0, 4) | (register, 0x5040, 4) | inferred |
| 156 | 0x766a54 | (unique, 0x100006b4, 4) = cast((register, 0x5064, 4)) | (unique, 0x100006b4, 4) | (register, 0x5064, 4) | inferred |
| 157 | 0x766a54 | (unique, 0x100006b8, 4) = cast((register, 0x5044, 4)) | (unique, 0x100006b8, 4) | (register, 0x5044, 4) | inferred |
| 158 | 0x766a58 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x766a58 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 160 | 0x766a60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x766a60 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x766a68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 163 | 0x766a74 | (unique, 0x2b00, 1) = float_less((const, 0x43c80000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43c80000, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x766a74 | if ((unique, 0x2b00, 1)) goto (ram, 0x766acc, 1) |  | (ram, 0x766acc, 1), (unique, 0x2b00, 1) | inferred |
| 165 | 0x766a80 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x766a80 | (unique, 0x1000067c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000067c, 8) | (register, 0x4040, 8) | inferred |
| 167 | 0x766a84 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 168 | 0x766a84 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 169 | 0x766a84 | (register, 0x4040, 8) = phi((unique, 0x1000067c, 8), (unique, 0x10000684, 8), (unique, 0x1000068c, 8)) | (register, 0x4040, 8) | (unique, 0x1000067c, 8), (unique, 0x10000684, 8), (unique, 0x100006... | inferred |
| 170 | 0x766a84 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x766a84 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 172 | 0x766a84 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000340, 8), (const, 0x10, 8) | inferred |
| 173 | 0x766a88 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x48700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 174 | 0x766a8c | if ((register, 0x108, 1)) goto (ram, 0x766b58, 1) |  | (ram, 0x766b58, 1), (register, 0x108, 1) | inferred |
| 175 | 0x766a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 176 | 0x766a90 | (unique, 0x10000360, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 177 | 0x766aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x766aa0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 179 | 0x766aa4 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8),... | inferred |
| 180 | 0x766aa8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 181 | 0x766aa8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 182 | 0x766aa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x766b54, 1) |  | (ram, 0x766b54, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x766aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056c, 8) | exact |
| 184 | 0x766aac | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x766aac | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 186 | 0x766aac | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000548, 8), (const, 0x0, 8) | inferred |
| 187 | 0x766abc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x766abc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 189 | 0x766ac8 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 190 | 0x766ac8 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 191 | 0x766ac8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 192 | 0x766ac8 | (unique, 0x1000076c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000076c, 8) | (register, 0x4000, 4) | inferred |
| 193 | 0x766ac8 | (register, 0x4000, 8) = cast((unique, 0x1000076c, 8)) | (register, 0x4000, 8) | (unique, 0x1000076c, 8) | inferred |
| 194 | 0x766acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x766acc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 196 | 0x766ad0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x766ad4 | if ((register, 0x108, 1)) goto (ram, 0x766b54, 1) |  | (ram, 0x766b54, 1), (register, 0x108, 1) | inferred |
| 198 | 0x766ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x766ad8 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x766ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x10, 8) | inferred |
| 201 | 0x766adc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 202 | 0x766adc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 203 | 0x766ae8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 204 | 0x766ae8 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 205 | 0x766ae8 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 206 | 0x766ae8 | (unique, 0x10000550, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 207 | 0x766aec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x766aec | (unique, 0x100003a8, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 209 | 0x766aec | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 210 | 0x766aec | (unique, 0x100006c4, 8) = (unique, 0x100006bc, 8) + (const, 0x4, 8) | (unique, 0x100006c4, 8) | (unique, 0x100006bc, 8), (const, 0x4, 8) | exact |
| 211 | 0x766aec | (unique, 0x100006bc, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100003b0, 8) | inferred |
| 212 | 0x766aec | (unique, 0xc000, 8) = cast((unique, 0x100006c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c4, 8) | inferred |
| 213 | 0x766af4 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x766afc | if ((register, 0x101, 1)) goto (ram, 0x766b2c, 1) |  | (ram, 0x766b2c, 1), (register, 0x101, 1) | inferred |
| 215 | 0x766b00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006cc, 8) | exact |
| 216 | 0x766b00 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 217 | 0x766b00 | (unique, 0x100003c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x766b00 | (unique, 0x100006cc, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100003c8, 8) | inferred |
| 219 | 0x766b04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x766b04 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 221 | 0x766b04 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 222 | 0x766b04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e0, 8), (const, 0x4, 8) | inferred |
| 223 | 0x766b08 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x766b0c | if ((register, 0x101, 1)) goto (ram, 0x766b2c, 1) |  | (ram, 0x766b2c, 1), (register, 0x101, 1) | inferred |
| 225 | 0x766b10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x766b10 | (unique, 0x100003f8, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 227 | 0x766b10 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 228 | 0x766b10 | (unique, 0x100006dc, 8) = (unique, 0x100006d4, 8) + (const, 0x4, 8) | (unique, 0x100006dc, 8) | (unique, 0x100006d4, 8), (const, 0x4, 8) | exact |
| 229 | 0x766b10 | (unique, 0x100006d4, 8) = cast((unique, 0x10000400, 8)) | (unique, 0x100006d4, 8) | (unique, 0x10000400, 8) | inferred |
| 230 | 0x766b10 | (unique, 0xc000, 8) = cast((unique, 0x100006dc, 8)) | (unique, 0xc000, 8) | (unique, 0x100006dc, 8) | inferred |
| 231 | 0x766b14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x766b14 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 233 | 0x766b14 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 234 | 0x766b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0x8, 8) | inferred |
| 235 | 0x766b18 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x766b1c | if ((register, 0x101, 1)) goto (ram, 0x766b2c, 1) |  | (ram, 0x766b2c, 1), (register, 0x101, 1) | inferred |
| 237 | 0x766b20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x766b20 | (unique, 0x10000438, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000438, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 239 | 0x766b20 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x8, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x8, 8) | inferred |
| 240 | 0x766b20 | (unique, 0x100006ec, 8) = (unique, 0x100006e4, 8) + (const, 0x4, 8) | (unique, 0x100006ec, 8) | (unique, 0x100006e4, 8), (const, 0x4, 8) | exact |
| 241 | 0x766b20 | (unique, 0x100006e4, 8) = cast((unique, 0x10000440, 8)) | (unique, 0x100006e4, 8) | (unique, 0x10000440, 8) | inferred |
| 242 | 0x766b20 | (unique, 0xc000, 8) = cast((unique, 0x100006ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ec, 8) | inferred |
| 243 | 0x766b24 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 244 | 0x766b28 | if ((register, 0x101, 1)) goto (ram, 0x766b54, 1) |  | (ram, 0x766b54, 1), (register, 0x101, 1) | inferred |
| 245 | 0x766b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x766b2c | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 247 | 0x766b2c | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 248 | 0x766b2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000460, 8), (const, 0x8, 8) | inferred |
| 249 | 0x766b30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006f4, 8) | exact |
| 250 | 0x766b30 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 251 | 0x766b30 | (unique, 0x10000480, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 252 | 0x766b30 | (unique, 0x100006f4, 8) = cast((unique, 0x10000480, 8)) | (unique, 0x100006f4, 8) | (unique, 0x10000480, 8) | inferred |
| 253 | 0x766b38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 254 | 0x766b38 | (unique, 0x10000488, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000488, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 255 | 0x766b38 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 256 | 0x766b38 | (unique, 0x10000704, 8) = (unique, 0x100006fc, 8) + (const, 0x4, 8) | (unique, 0x10000704, 8) | (unique, 0x100006fc, 8), (const, 0x4, 8) | exact |
| 257 | 0x766b38 | (unique, 0x100006fc, 8) = cast((unique, 0x10000490, 8)) | (unique, 0x100006fc, 8) | (unique, 0x10000490, 8) | inferred |
| 258 | 0x766b38 | (unique, 0xc000, 8) = cast((unique, 0x10000704, 8)) | (unique, 0xc000, 8) | (unique, 0x10000704, 8) | inferred |
| 259 | 0x766b3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000070c, 8) | exact |
| 260 | 0x766b3c | (unique, 0x100004a0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 261 | 0x766b3c | (unique, 0x1000070c, 8) = cast((unique, 0x100004a0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x100004a0, 8) | inferred |
| 262 | 0x766b40 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 263 | 0x766b44 | *((unique, 0x10000714, 8)) = (const, 0x3fc00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000714, 8), (const, 0x3fc00000, 4) | exact |
| 264 | 0x766b44 | (unique, 0x100004a8, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100004a8, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 265 | 0x766b44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a8, 8), (const, 0x8, 8) | inferred |
| 266 | 0x766b44 | (unique, 0x10000714, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000714, 8) | (unique, 0xc000, 8) | inferred |
| 267 | 0x766b48 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 268 | 0x766b48 | (unique, 0x100004b8, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100004b8, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 269 | 0x766b48 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x8, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b8, 8), (const, 0x8, 8) | inferred |
| 270 | 0x766b48 | (unique, 0x10000724, 8) = (unique, 0x1000071c, 8) + (const, 0x4, 8) | (unique, 0x10000724, 8) | (unique, 0x1000071c, 8), (const, 0x4, 8) | exact |
| 271 | 0x766b48 | (unique, 0x1000071c, 8) = cast((unique, 0x100004c0, 8)) | (unique, 0x1000071c, 8) | (unique, 0x100004c0, 8) | inferred |
| 272 | 0x766b48 | (unique, 0xc000, 8) = cast((unique, 0x10000724, 8)) | (unique, 0xc000, 8) | (unique, 0x10000724, 8) | inferred |
| 273 | 0x766b4c | *((unique, 0xcb00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | exact |
| 274 | 0x766b4c | (unique, 0x100004d0, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004d0, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 275 | 0x766b4c | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x8, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x8, 8) | inferred |
| 276 | 0x766b4c | (unique, 0x10000734, 8) = (unique, 0x1000072c, 8) + (const, 0x4, 8) | (unique, 0x10000734, 8) | (unique, 0x1000072c, 8), (const, 0x4, 8) | exact |
| 277 | 0x766b4c | (unique, 0x1000072c, 8) = cast((unique, 0x100004d8, 8)) | (unique, 0x1000072c, 8) | (unique, 0x100004d8, 8) | inferred |
| 278 | 0x766b4c | (unique, 0xcb00, 8) = cast((unique, 0x10000734, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000734, 8) | inferred |
| 279 | 0x766b50 | *((unique, 0x1000073c, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000073c, 8), (unique, 0x59b00, 1) | exact |
| 280 | 0x766b50 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 281 | 0x766b50 | (unique, 0x100004f0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 282 | 0x766b50 | (unique, 0x1000073c, 8) = cast((unique, 0x100004f0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x100004f0, 8) | inferred |
| 283 | 0x766b54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x766b54 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x766b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f8, 8), (const, 0x10, 8) | inferred |
| 286 | 0x766b58 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 287 | 0x766b58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 288 | 0x766b58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 289 | 0x766b58 | (register, 0x4000, 8) = copy((unique, 0x48400, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8) | inferred |
| 290 | 0x766b64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 291 | 0x766b64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x766b64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 293 | 0x766b64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x766934\n0x766960"]
    BB1["Block 1\n0x7669e4\n0x7669f8"]
    BB2["Block 2\n0x7669fc\n0x766a14"]
    BB3["Block 3\n0x766a14\n0x766a14"]
    BB4["Block 4\n0x766a14\n0x766a24"]
    BB5["Block 5\n0x766b58\n0x766b64"]
    BB6["Block 6\n0x766a28\n0x766a3c"]
    BB7["Block 7\n0x766a3c\n0x766a3c"]
    BB8["Block 8\n0x766a3c\n0x766a74"]
    BB9["Block 9\n0x766a78\n0x766b64"]
    BB10["Block 10\n0x766acc\n0x766ad4"]
    BB11["Block 11\n0x766ad8\n0x766afc"]
    BB12["Block 12\n0x766b00\n0x766b0c"]
    BB13["Block 13\n0x766b10\n0x766b1c"]
    BB14["Block 14\n0x766b20\n0x766b28"]
    BB15["Block 15\n0x766b2c\n0x766b50"]
    BB16["Block 16\n0x766964\n0x76697c"]
    BB17["Block 17\n0x76697c\n0x76697c"]
    BB18["Block 18\n0x76697c\n0x76698c"]
    BB19["Block 19\n0x766a80\n0x766a80"]
    BB20["Block 20\n0x766990\n0x7669a4"]
    BB21["Block 21\n0x7669a4\n0x7669a4"]
    BB22["Block 22\n0x7669a4\n0x7669dc"]
    BB23["Block 23\n0x7669dc\n0x7669dc"]
    BB24["Block 24\n0x766a84\n0x766a8c"]
    BB25["Block 25\n0x766b58\n0x766b64"]
    BB26["Block 26\n0x766a90\n0x766aa8"]
    BB27["Block 27\n0x766aac\n0x766ac8"]
    BB28["Block 28\n0x766b54\n0x766b64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB25
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766934 | 0x766960 | 0 | 2 |
| 1 | 0x7669e4 | 0x7669f8 | 1 | 2 |
| 2 | 0x7669fc | 0x766a14 | 1 | 2 |
| 3 | 0x766a14 | 0x766a14 | 1 | 1 |
| 4 | 0x766a14 | 0x766a24 | 2 | 2 |
| 5 | 0x766b58 | 0x766b64 | 1 | 0 |
| 6 | 0x766a28 | 0x766a3c | 1 | 2 |
| 7 | 0x766a3c | 0x766a3c | 1 | 1 |
| 8 | 0x766a3c | 0x766a74 | 2 | 2 |
| 9 | 0x766a78 | 0x766b64 | 1 | 0 |
| 10 | 0x766acc | 0x766ad4 | 1 | 2 |
| 11 | 0x766ad8 | 0x766afc | 1 | 2 |
| 12 | 0x766b00 | 0x766b0c | 1 | 2 |
| 13 | 0x766b10 | 0x766b1c | 1 | 2 |
| 14 | 0x766b20 | 0x766b28 | 1 | 2 |
| 15 | 0x766b2c | 0x766b50 | 4 | 1 |
| 16 | 0x766964 | 0x76697c | 1 | 2 |
| 17 | 0x76697c | 0x76697c | 1 | 1 |
| 18 | 0x76697c | 0x76698c | 2 | 2 |
| 19 | 0x766a80 | 0x766a80 | 1 | 1 |
| 20 | 0x766990 | 0x7669a4 | 1 | 2 |
| 21 | 0x7669a4 | 0x7669a4 | 1 | 1 |
| 22 | 0x7669a4 | 0x7669dc | 2 | 2 |
| 23 | 0x7669dc | 0x7669dc | 1 | 1 |
| 24 | 0x766a84 | 0x766a8c | 3 | 2 |
| 25 | 0x766b58 | 0x766b64 | 1 | 0 |
| 26 | 0x766a90 | 0x766aa8 | 1 | 2 |
| 27 | 0x766aac | 0x766ac8 | 1 | 0 |
| 28 | 0x766b54 | 0x766b64 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x766934\n0x766963"]
    BB1["Block 1\n0x766964\n0x76698f"]
    BB2["Block 2\n0x766990\n0x7669e3"]
    BB3["Block 3\n0x7669e4\n0x7669fb"]
    BB4["Block 4\n0x7669fc\n0x766a27"]
    BB5["Block 5\n0x766a28\n0x766a77"]
    BB6["Block 6\n0x766a78\n0x766a7f"]
    BB7["Block 7\n0x766a80\n0x766a83"]
    BB8["Block 8\n0x766a84\n0x766a8f"]
    BB9["Block 9\n0x766a90\n0x766aab"]
    BB10["Block 10\n0x766aac\n0x766acb"]
    BB11["Block 11\n0x766acc\n0x766ad7"]
    BB12["Block 12\n0x766ad8\n0x766aff"]
    BB13["Block 13\n0x766b00\n0x766b0f"]
    BB14["Block 14\n0x766b10\n0x766b1f"]
    BB15["Block 15\n0x766b20\n0x766b2b"]
    BB16["Block 16\n0x766b2c\n0x766b53"]
    BB17["Block 17\n0x766b54\n0x766b57"]
    BB18["Block 18\n0x766b58\n0x766b67"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x766934 | 0x766963 | 12 |
| 1 | 0x766964 | 0x76698f | 11 |
| 2 | 0x766990 | 0x7669e3 | 21 |
| 3 | 0x7669e4 | 0x7669fb | 6 |
| 4 | 0x7669fc | 0x766a27 | 11 |
| 5 | 0x766a28 | 0x766a77 | 20 |
| 6 | 0x766a78 | 0x766a7f | 2 |
| 7 | 0x766a80 | 0x766a83 | 1 |
| 8 | 0x766a84 | 0x766a8f | 3 |
| 9 | 0x766a90 | 0x766aab | 7 |
| 10 | 0x766aac | 0x766acb | 8 |
| 11 | 0x766acc | 0x766ad7 | 3 |
| 12 | 0x766ad8 | 0x766aff | 10 |
| 13 | 0x766b00 | 0x766b0f | 4 |
| 14 | 0x766b10 | 0x766b1f | 4 |
| 15 | 0x766b20 | 0x766b2b | 3 |
| 16 | 0x766b2c | 0x766b53 | 10 |
| 17 | 0x766b54 | 0x766b57 | 1 |
| 18 | 0x766b58 | 0x766b67 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 6 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 0 | 16 |
| 18 | 19 |
| 18 | 20 |
| 22 | 23 |
| 24 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexExtinguishFires * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000714, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000073c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindNearestFire_callee["FindNearestFire"]
    ControlSubTask -->|"call"| FindNearestFire_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindNearestFire_callee["FindNearestFire"]
    ControlSubTask -->|"call"| FindNearestFire_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x766958` | Yes | No |  |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x766988` | No | Yes | FindNearestFire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7669f0` | Yes | No |  |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x766a20` | No | Yes | FindNearestFire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x766aa4` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x766ac8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884428` | — | — | INDIRECTION | No | Yes |
| `0x901398` | — | — | DATA | No | Yes |
| `0x93b8b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFires`

```mermaid
classDiagram
    class CTaskComplexExtinguishFires {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexExtinguishFires()
        CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b840`
