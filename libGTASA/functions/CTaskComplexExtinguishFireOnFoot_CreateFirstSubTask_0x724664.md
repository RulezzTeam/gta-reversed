# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexExtinguishFireOnFoot::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724664` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexExtinguishFireOnFoot` |
| **Class** | `CTaskComplexExtinguishFireOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x724664` .. `0x72474f` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1746
DWARF DIE: f6f6d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724664
 * Qualified namespace: CTaskComplexExtinguishFireOnFoot
 * Class / struct (namespace): CTaskComplexExtinguishFireOnFoot
 * Signature: CTask * CreateFirstSubTask(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskComplexExtinguishFireOnFoot * | CTaskComplexExtinguishFireOnFoot
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CFire * | CFire
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1746
   DWARF DIE: f6f6d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexExtinguishFireOnFoot * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexExtinguishFireOnFoot::CreateFirstSubTask
          (CTaskComplexExtinguishFireOnFoot *this,CPed *pPed)

{
  CSimpleTransform *vSearchPosition;
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  CFire *pCVar3;
  CTaskComplexGoToPointAndStandStill *this_00;
  CMatrix *pCVar4;
  CVector *vTarget;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
                    /* Unresolved local var: CFire * pFire@[???] */
                    /* Begin: inline CFire * FindNearestFire(CTaskComplexExtinguishFireOnFoot *
                       this, CPed * pPed)
                       Unresolved local var: CFire * pFire@[???]
                       Unresolved local var: float f2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  vSearchPosition = pCVar1;
  if (pCVar4 != (CMatrix *)0x0) {
    vSearchPosition = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar3 = CFireManager::FindNearestFire(&gFireManager,&vSearchPosition->m_translate,false,true);
  if (pCVar3 != (CFire *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar6 = (pCVar3->m_vLocation).super_RwV3d.y;
    uVar7 = (pCVar3->m_vLocation).super_RwV3d.z;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    uVar8 = (pCVar1->m_translate).super_RwV3d.y;
    uVar9 = (pCVar1->m_translate).super_RwV3d.z;
    fVar5 = (pCVar1->m_translate).super_RwV3d.x - (pCVar3->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((float)uVar8 - (float)uVar6) * ((float)uVar8 - (float)uVar6) + fVar5 * fVar5 +
        ((float)uVar9 - (float)uVar7) * ((float)uVar9 - (float)uVar7) < 100.0) {
      vTarget = &pCVar3->m_vLocation;
      RVar2 = (vTarget->super_RwV3d).y;
      (this->m_vFirePos).super_RwV3d.x = (vTarget->super_RwV3d).x;
      (this->m_vFirePos).super_RwV3d.y = RVar2;
      (this->m_vFirePos).super_RwV3d.z = (pCVar3->m_vLocation).super_RwV3d.z;
      this_00 = CTask::operator_new(0x38);
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                (this_00,6,vTarget,2.0,2.0,false,false);
      return (CTask *)this_00;
    }
  }
  return (CTask *)(CTaskComplexGoToPointAndStandStill *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x724678` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x724678` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x724678` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x724678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x724688` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x724688` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x724688` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x724688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72468c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x724690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x724694` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x724694` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b5, 8), (unique, 0x100002bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x724694` | **COPY** | `(unique, 0x100002b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x724694` | **COPY** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002c5, 8)` | Direct copy/assignment of a value |
| 15 | `0x724694` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7246a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x10000035, 8), (unique, 0x100002cd, 8),...` | Direct function call |
| 17 | `0x7246a0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7246a0` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7246a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7246a8` | **CBRANCH** | `` | `(ram, 0x724738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7246ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7246ac` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7246ac` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7246ac` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7246ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7246b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 27 | `0x7246b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7246b0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7246b0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7246b4` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7246b4` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7246b4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7246b4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7246b4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7246b4` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7246b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 37 | `0x7246b4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 38 | `0x7246b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7246bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x7246c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7246c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a5, 8), (unique, 0x100002ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7246c0` | **COPY** | `(unique, 0x100002a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x7246c0` | **COPY** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002d5, 8)` | Direct copy/assignment of a value |
| 44 | `0x7246c0` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x7246c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 46 | `0x7246c4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7246c4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7246c4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7246c8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7246c8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7246c8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7246c8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7246c8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7246c8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7246c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 56 | `0x7246c8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 57 | `0x7246d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 58 | `0x7246d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100002dd, 4), (unique, 0x100002e1, 4)` | Floating-point subtraction |
| 59 | `0x7246d4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002e9, 4)` | Floating-point subtraction |
| 60 | `0x7246d4` | **CAST** | `(unique, 0x100002dd, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 61 | `0x7246d4` | **CAST** | `(unique, 0x100002e1, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 62 | `0x7246d4` | **CAST** | `(unique, 0x100002e5, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 63 | `0x7246d4` | **CAST** | `(unique, 0x100002e9, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 64 | `0x7246dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x7246dc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 66 | `0x7246e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x7246e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x7246e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 69 | `0x7246ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 70 | `0x7246f0` | **CBRANCH** | `` | `(ram, 0x724738, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7246f4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7246f4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7246f4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7246f4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7246f4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7246f4` | **LOAD** | `(unique, 0x1000026d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 77 | `0x7246f4` | **LOAD** | `(unique, 0x10000271, 4)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 78 | `0x7246fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x1000026d, 4)` | Store value to memory address |
| 79 | `0x7246fc` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7246fc` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7246fc` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7246fc` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7246fc` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7246fc` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7246fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x10000271, 4)` | Store value to memory address |
| 86 | `0x724700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x724700` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x724700` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x724700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x724704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x724704` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x724704` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x724704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x724708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 95 | `0x724730` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 96 | `0x72473c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x72473c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x72474c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002f5, 8)` | Return from current function |
| 99 | `0x72474c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ed, 8)` | Return from current function |
| 100 | `0x72474c` | **CAST** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x72474c` | **CAST** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 517 | 580 | 63 |
| vSearchPosition | (unique, 0x3b500, 8) | ? | — | 259 | 589 | 330 |
| vSearchPosition | (unique, 0x100002b5, 8) | ? | — | 259 | 586 | 327 |
| vSearchPosition | (unique, 0x100002bd, 8) | ? | — | 259 | 587 | 328 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 544 | 586 | 42 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 256 | 565 | 309 |
| pCVar1 | (unique, 0x100002a5, 8) | ? | — | 256 | 584 | 328 |
| pCVar1 | (unique, 0x100002ad, 8) | ? | — | 256 | 585 | 329 |
| RVar2 | (unique, 0x10000271, 4) | ? | — | 576 | 583 | 7 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 64 | 556 | 492 |
| this_00 | (register, 0x4000, 8) | ? | — | 174 | 551 | 377 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 27 | 500 | 473 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 69 | 507 | 438 |
| vTarget | (register, 0x4098, 8) | ? | — | 199 | 573 | 374 |
| fVar5 | (register, 0x5000, 4) | ? | — | 114 | 135 | 21 |
| uVar6 | (register, 0x5040, 4) | ? | — | 560 | 592 | 32 |
| uVar7 | (register, 0x5044, 4) | ? | — | 561 | 594 | 33 |
| uVar8 | (register, 0x5060, 4) | ? | — | 569 | 591 | 22 |
| uVar9 | (register, 0x5064, 4) | ? | — | 570 | 593 | 23 |
| pPed | (register, 0x4008, 8) | ? | — | 496 | 501 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexExtinguishFireOnFoot * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vSearchPosition | (unique, 0x3b500, 8) | 0x724694 | PTRSUB@0x7246a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7246c0 | PTRSUB@0x7246c4, PTRSUB@0x7246c8, PTRSUB@0x7246c8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724664 | — |
| block_1 | BlockNode | B1 | 0x724694 | — |
| block_2 | BlockNode | B2 | 0x724694 | — |
| block_3 | BlockNode | B3 | 0x7246ac | — |
| block_4 | BlockNode | B4 | 0x7246c0 | — |
| block_5 | BlockNode | B5 | 0x7246c0 | — |
| block_6 | BlockNode | B6 | 0x7246f4 | — |
| block_7 | BlockNode | B7 | 0x724738 | — |
| stmt_0 | StmtNode | load | 0x724678 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x724678 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x724678 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x724678 | 3 |
| expr_7 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724678 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x724688 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x724688 | 6 |
| expr_13 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x724688 | 7 |
| expr_15 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x724688 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72468c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x724690 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x724694 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x724694 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b5, 8), (unique, 0x100002bd, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x724694 | 13 |
| expr_27 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x724694 | 14 |
| expr_29 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002c5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x724694 | 15 |
| expr_31 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7246a0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x10000035, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x7246a0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7246a0 | 18 |
| expr_37 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7246a8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7246a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x724738, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7246ac | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7246ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7246ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7246ac | 24 |
| expr_49 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7246ac | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7246b0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7246b0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7246b0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7246b0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7246b4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7246b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7246b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7246b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7246b4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7246b4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7246b4 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7246b4 | 37 |
| expr_75 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7246b8 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7246bc | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7246c0 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7246c0 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7246c0 | 42 |
| expr_85 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7246c0 | 43 |
| expr_87 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002d5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7246c0 | 44 |
| expr_89 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7246c4 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7246c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7246c4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7246c4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7246c8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7246c8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7246c8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7246c8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000235, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7246c8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7246c8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7246c8 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7246c8 | 56 |
| expr_113 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7246d0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7246d4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (unique, 0x100002dd, 4), (unique, 0x100002e1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7246d4 | 59 |
| expr_119 | ExprNode | (register, 0x5024, 4) (unique, 0x100002e5, 4), (unique, 0x100002e9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7246d4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002dd, 4) (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7246d4 | 61 |
| expr_123 | ExprNode | (unique, 0x100002e1, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7246d4 | 62 |
| expr_125 | ExprNode | (unique, 0x100002e5, 4) (register, 0x5064, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7246d4 | 63 |
| expr_127 | ExprNode | (unique, 0x100002e9, 4) (register, 0x5044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7246dc | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7246dc | 65 |
| expr_131 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7246e0 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7246e0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7246e8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7246ec | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7246f0 | 70 |
| expr_141 | ExprNode | None (ram, 0x724738, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7246f4 | 71 |
| expr_143 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7246f4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7246f4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7246f4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7246f4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7246f4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000026d, 4) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7246f4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000271, 4) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7246fc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x1000026d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7246fc | 79 |
| expr_159 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7246fc | 80 |
| expr_161 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7246fc | 81 |
| expr_163 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7246fc | 82 |
| expr_165 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7246fc | 83 |
| expr_167 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7246fc | 84 |
| expr_169 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | store | 0x7246fc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x10000271, 4) | — | — |
| stmt_172 | StmtNode | load | 0x724700 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x724700 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x724700 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x724700 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x724704 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x724704 | 91 |
| expr_183 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x724704 | 92 |
| expr_185 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x724704 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x724708 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_190 | StmtNode | call | 0x724730 | 95 |
| expr_191 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x72473c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72473c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | return | 0x72474c | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (unique, 0x100002f5, 8) | — | — |
| stmt_198 | StmtNode | return | 0x72474c | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ed, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72474c | 100 |
| expr_201 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72474c | 101 |
| expr_203 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x724678 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x724678 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x724678 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x724678 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x18, 8) | inferred |
| 5 | 0x724688 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x724688 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x724688 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 8 | 0x724688 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x72468c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x724690 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x724694 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x724694 | (unique, 0x3b500, 8) = phi((unique, 0x100002b5, 8), (unique, 0x100002bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b5, 8), (unique, 0x100002bd, 8) | inferred |
| 13 | 0x724694 | (unique, 0x100002b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b5, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x724694 | (unique, 0x100002bd, 8) = copy((unique, 0x100002c5, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002c5, 8) | inferred |
| 15 | 0x724694 | (unique, 0x100002c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c5, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7246a0 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x10000035, 8), (unique, 0x100002cd, 8), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x10000035, 8), (unique, 0x100002cd, 8... | inferred |
| 17 | 0x7246a0 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 18 | 0x7246a0 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 19 | 0x7246a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7246a8 | if ((unique, 0x31600, 1)) goto (ram, 0x724738, 1) |  | (ram, 0x724738, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x7246ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7246ac | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7246ac | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7246ac | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7246ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x18, 8) | inferred |
| 26 | 0x7246b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 27 | 0x7246b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7246b0 | (unique, 0x1000007d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7246b0 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7246b4 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7246b4 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7246b4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7246b4 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7246b4 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7246b4 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7246b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 37 | 0x7246b4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 38 | 0x7246b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x7246bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7246c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7246c0 | (unique, 0x3b500, 8) = phi((unique, 0x100002a5, 8), (unique, 0x100002ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | inferred |
| 42 | 0x7246c0 | (unique, 0x100002a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a5, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x7246c0 | (unique, 0x100002ad, 8) = copy((unique, 0x100002d5, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002d5, 8) | inferred |
| 44 | 0x7246c0 | (unique, 0x100002d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d5, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x7246c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 46 | 0x7246c4 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7246c4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7246c4 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7246c8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7246c8 | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7246c8 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x4, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7246c8 | (unique, 0x10000235, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7246c8 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7246c8 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7246c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 56 | 0x7246c8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 57 | 0x7246d0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7246d4 | (register, 0x5020, 4) = float_sub((unique, 0x100002dd, 4), (unique, 0x100002e1, 4)) | (register, 0x5020, 4) | (unique, 0x100002dd, 4), (unique, 0x100002e1, 4) | inferred |
| 59 | 0x7246d4 | (register, 0x5024, 4) = float_sub((unique, 0x100002e5, 4), (unique, 0x100002e9, 4)) | (register, 0x5024, 4) | (unique, 0x100002e5, 4), (unique, 0x100002e9, 4) | inferred |
| 60 | 0x7246d4 | (unique, 0x100002dd, 4) = cast((register, 0x5060, 4)) | (unique, 0x100002dd, 4) | (register, 0x5060, 4) | inferred |
| 61 | 0x7246d4 | (unique, 0x100002e1, 4) = cast((register, 0x5040, 4)) | (unique, 0x100002e1, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x7246d4 | (unique, 0x100002e5, 4) = cast((register, 0x5064, 4)) | (unique, 0x100002e5, 4) | (register, 0x5064, 4) | inferred |
| 63 | 0x7246d4 | (unique, 0x100002e9, 4) = cast((register, 0x5044, 4)) | (unique, 0x100002e9, 4) | (register, 0x5044, 4) | inferred |
| 64 | 0x7246dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x7246dc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 66 | 0x7246e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7246e0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x7246e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 69 | 0x7246ec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 70 | 0x7246f0 | if ((register, 0x100, 1)) goto (ram, 0x724738, 1) |  | (ram, 0x724738, 1), (register, 0x100, 1) | inferred |
| 71 | 0x7246f4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 72 | 0x7246f4 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7246f4 | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7246f4 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7246f4 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x4, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | inferred |
| 76 | 0x7246f4 | (unique, 0x1000026d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026d, 4) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 77 | 0x7246f4 | (unique, 0x10000271, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000271, 4) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 78 | 0x7246fc | *((unique, 0x10000285, 8)) = (unique, 0x1000026d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x1000026d, 4) | exact |
| 79 | 0x7246fc | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 80 | 0x7246fc | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7246fc | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7246fc | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x7246fc | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7246fc | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x4, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7246fc | *((unique, 0x1000029d, 8)) = (unique, 0x10000271, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x10000271, 4) | exact |
| 86 | 0x724700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x724700 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 88 | 0x724700 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 89 | 0x724700 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 90 | 0x724704 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x724704 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x724704 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 93 | 0x724704 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 94 | 0x724708 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 95 | 0x724730 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x6, 4), (register, 0x4098, 8), (const, 0x40000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (regist... | inferred |
| 96 | 0x72473c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x72473c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x72474c | return (unique, 0x100002f5, 8) |  | (const, 0x0, 8), (unique, 0x100002f5, 8) | inferred |
| 99 | 0x72474c | return (unique, 0x100002ed, 8) |  | (const, 0x0, 8), (unique, 0x100002ed, 8) | inferred |
| 100 | 0x72474c | (unique, 0x100002ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x72474c | (unique, 0x100002f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x724664\n0x724694"]
    BB1["Block 1\n0x724694\n0x724694"]
    BB2["Block 2\n0x724694\n0x7246a8"]
    BB3["Block 3\n0x7246ac\n0x7246c0"]
    BB4["Block 4\n0x7246c0\n0x7246c0"]
    BB5["Block 5\n0x7246c0\n0x7246f0"]
    BB6["Block 6\n0x7246f4\n0x72474c"]
    BB7["Block 7\n0x724738\n0x72474c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724664 | 0x724694 | 0 | 2 |
| 1 | 0x724694 | 0x724694 | 1 | 1 |
| 2 | 0x724694 | 0x7246a8 | 2 | 2 |
| 3 | 0x7246ac | 0x7246c0 | 1 | 2 |
| 4 | 0x7246c0 | 0x7246c0 | 1 | 1 |
| 5 | 0x7246c0 | 0x7246f0 | 2 | 2 |
| 6 | 0x7246f4 | 0x72474c | 1 | 0 |
| 7 | 0x724738 | 0x72474c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x724664\n0x7246ab"]
    BB1["Block 1\n0x7246ac\n0x7246f3"]
    BB2["Block 2\n0x7246f4\n0x724737"]
    BB3["Block 3\n0x724738\n0x72473b"]
    BB4["Block 4\n0x72473c\n0x72474f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724664 | 0x7246ab | 18 |
| 1 | 0x7246ac | 0x7246f3 | 18 |
| 2 | 0x7246f4 | 0x724737 | 17 |
| 3 | 0x724738 | 0x72473b | 1 |
| 4 | 0x72473c | 0x72474f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexExtinguishFireOnFoot * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dab0, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002f5 |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ed |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    FindNearestFire_callee["FindNearestFire"]
    CreateFirstSubTask -->|"call"| FindNearestFire_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateFirstSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x7246a0` | No | Yes | FindNearestFire |
| `operator_new` | `CTask` | `0x32c460` | `0x724708` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x724730` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881fd8` | — | — | INDIRECTION | No | Yes |
| `0x8f7b00` | — | — | DATA | No | Yes |
| `0x938360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexExtinguishFireOnFoot::CreateFirstSubTask | CTaskComplexExtinguishFireOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFireOnFoot`

```mermaid
classDiagram
    class CTaskComplexExtinguishFireOnFoot {
        CTaskComplex super_CTaskComplex
        CVector m_vFirePos
        CTaskComplexExtinguishFireOnFoot()
        CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9382f8`
