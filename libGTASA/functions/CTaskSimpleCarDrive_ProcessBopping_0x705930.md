# Function: `ProcessBopping`

> **Qualified Name:** `CTaskSimpleCarDrive::ProcessBopping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705930` |
| **Signature** | `void ProcessBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x705930` .. `0x705aab` |

## Function Metadata

**Comment:**

TaskCar.cpp:7235
DWARF DIE: f06f4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x705930
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void ProcessBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ProcessHeadBopping @ 0x705f5c | CTaskSimpleCarDrive
 * CALLEE: ProcessArmBopping @ 0x70621c | CTaskSimpleCarDrive
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7235
   DWARF DIE: f06f4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8
   active) */

void __thiscall
CTaskSimpleCarDrive::ProcessBopping(CTaskSimpleCarDrive *this,CPed *pPed,bool8 active)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  CPlayerPed *pCVar6;
  CTask *pCVar7;
  CMatrix *pCVar8;
  CPlayerPed *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pCVar9 = (CPlayerPed *)pPed->m_pMyVehicle->pDriver;
  pCVar6 = FindPlayerPed(0);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if (((((pCVar9 != pCVar6) && (pPed->m_nPedType != 6)) &&
       (pCVar7 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x338),
       pCVar7 == (CTask *)0x0)) &&
      ((pPed->m_pMyVehicle->m_baseVehicleType == 0 && (pPed->m_pMyVehicle->m_vehicleType != 2)))) &&
     (pPed->CharCreatedBy != '\x02')) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVector camToPed@[???] */
    if (this->m_bopStartTime != -1) {
                    /* Begin: inline void UpdateBopping(CTaskSimpleCarDrive * this)
                       Unresolved local var: int32 currTime@[???]
                       Unresolved local var: int32 timeDiff@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar3 = this->m_bopPhase;
      iVar5 = CTimer::m_snTimeInMilliseconds - this->m_bopStartTime;
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = iVar5 / iVar3;
      }
      this->m_currBop = (float)(iVar5 - iVar4 * iVar3) / (float)iVar3;
      this->m_currBopSide = iVar4 % 2;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar10 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar12 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    fVar10 = fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12;
    ProcessHeadBopping(this,pPed,active,fVar10);
    ProcessArmBopping(this,pPed,active,fVar10);
    if ((this->m_bopStartTime != -1) && ((this->field_0x70 & 3) == 0)) {
                    /* Begin: inline void StopBopping(CTaskSimpleCarDrive * this) */
      this->m_bopStartTime = -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x705948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x705958` | **LOAD** | `(unique, 0x10000286, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x705958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x705958` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 5 | `0x70595c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x70595c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x70595c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x705960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 9 | `0x705964` | **CBRANCH** | `` | `(ram, 0x705a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x705968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x705968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70596c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 13 | `0x705970` | **CBRANCH** | `` | `(ram, 0x705a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x705974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x705974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70597c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x705980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338, 4)` | Direct function call |
| 18 | `0x705980` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x705980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x705984` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x705984` | **CBRANCH** | `` | `(ram, 0x705a98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x705988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x705988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70598c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x70598c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x705990` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x705990` | **CBRANCH** | `` | `(ram, 0x705a98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x705994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x705994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x705998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 31 | `0x70599c` | **CBRANCH** | `` | `(ram, 0x705a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7059a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x7059a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7059a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 35 | `0x7059a8` | **CBRANCH** | `` | `(ram, 0x705a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7059ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x7059ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7059b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 39 | `0x7059b4` | **CBRANCH** | `` | `(ram, 0x7059f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7059c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x7059c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7059c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 43 | `0x7059cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 44 | `0x7059d0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7059d0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x7059d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7059d0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 48 | `0x7059d0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7059d4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 50 | `0x7059d4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 51 | `0x7059dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 52 | `0x7059e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 53 | `0x7059ec` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x6bf00, 4), (const, 0x2, 4)` | Signed integer remainder / modulo |
| 54 | `0x7059f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x7059f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7059f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7059f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7059f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 59 | `0x7059f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7059f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7059f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7059f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7059f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7059fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7059fc` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7059fc` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7059fc` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7059fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x705a04` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x705a04` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x705a04` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x705a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x705a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x705a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x705a18` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x705a18` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x705a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x705a1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x705a1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000276, 8), (unique, 0x1000027e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x705a1c` | **COPY** | `(unique, 0x10000276, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x705a1c` | **COPY** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000028e, 8)` | Direct copy/assignment of a value |
| 82 | `0x705a1c` | **CAST** | `(unique, 0x1000028e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x705a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x705a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x705a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x705a28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000266, 8), (unique, 0x1000026e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x705a28` | **COPY** | `(unique, 0x10000266, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x705a28` | **COPY** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000296, 8)` | Direct copy/assignment of a value |
| 89 | `0x705a28` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x705a2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 91 | `0x705a2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x705a2c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x705a2c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x705a2c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x705a2c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x705a2c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x705a2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000196, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x705a30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8)` | Load value from memory address |
| 99 | `0x705a30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x705a30` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x705a30` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x705a30` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x705a30` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x705a30` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x705a30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000216, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x705a34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x705a34` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x705a34` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x705a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x705a38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x705a38` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x705a38` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x705a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x705a40` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 115 | `0x705a44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 116 | `0x705a48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 117 | `0x705a4c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 118 | `0x705a50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x705a50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x705a54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 121 | `0x705a54` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x705a60` | **CALL** | `` | `(ram, 0x705f5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 123 | `0x705a60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x705a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x705a74` | **CALL** | `` | `(ram, 0x70621c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 126 | `0x705a74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x705a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x705a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x705a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x705a7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 131 | `0x705a80` | **CBRANCH** | `` | `(ram, 0x705a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x705a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x705a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x705a88` | **INT_AND** | `(unique, 0x10000058, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 135 | `0x705a8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000058, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x705a8c` | **CBRANCH** | `` | `(ram, 0x705a98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x705a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 138 | `0x705a94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x705a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x705a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x705a98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x705a98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x705aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 144 | `0x705aa8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 145 | `0x705aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| INT_SREM | Signed integer remainder / modulo |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 139 | 147 | 8 |
| pPed | (register, 0x4008, 8) | ? | — | 313 | 896 | 583 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 37 | 42 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 73 | 74 | 1 |
| active | (register, 0x4010, 1) | ? | — | 313 | 321 | 8 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 185 | 898 | 713 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 416 | 906 | 490 |
| pCVar1 | (unique, 0x10000276, 8) | ? | — | 416 | 946 | 530 |
| pCVar1 | (unique, 0x1000027e, 8) | ? | — | 416 | 947 | 531 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 414 | 925 | 511 |
| pCVar2 | (unique, 0x10000266, 8) | ? | — | 414 | 944 | 530 |
| pCVar2 | (unique, 0x1000026e, 8) | ? | — | 414 | 945 | 531 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 129 | 146 | 17 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 146 | 424 | 278 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 141 | 424 | 283 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 144 | 424 | 280 |
| this | (register, 0x4000, 8) | ? | — | 313 | 911 | 598 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 42 | 948 | 906 |
| fVar10 | (register, 0x5000, 4) | ? | — | 289 | 304 | 15 |
| fVar10 | (register, 0x5100, 4) | ? | — | 307 | 321 | 14 |
| fVar11 | (register, 0x5020, 4) | ? | — | 284 | 294 | 10 |
| fVar12 | (register, 0x5040, 4) | ? | — | 299 | 306 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| active | typedef bool8 uchar | 1 |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x705a1c | PTRSUB@0x705a2c, PTRSUB@0x705a2c, PTRSUB@0x705a34 |
| pCVar2 | (unique, 0x3b500, 8) | 0x705a28 | PTRSUB@0x705a30, PTRSUB@0x705a30, PTRSUB@0x705a38 |
| iVar4 | (unique, 0x6bf00, 4) | 0x7059d0 | INT_MULT@0x7059d4, INT_SREM@0x7059ec |

### SSA Def-Use Graph

Nodes: 22 | Edges: 72

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x705930 | — |
| block_1 | BlockNode | B1 | 0x705968 | — |
| block_2 | BlockNode | B2 | 0x705974 | — |
| block_3 | BlockNode | B3 | 0x705988 | — |
| block_4 | BlockNode | B4 | 0x705994 | — |
| block_5 | BlockNode | B5 | 0x7059a0 | — |
| block_6 | BlockNode | B6 | 0x7059ac | — |
| block_7 | BlockNode | B7 | 0x7059b8 | — |
| block_8 | BlockNode | B8 | 0x7059d0 | — |
| block_9 | BlockNode | B9 | 0x7059d0 | — |
| block_10 | BlockNode | B10 | 0x7059f8 | — |
| block_11 | BlockNode | B11 | 0x705a1c | — |
| block_12 | BlockNode | B12 | 0x705a1c | — |
| block_13 | BlockNode | B13 | 0x705a28 | — |
| block_14 | BlockNode | B14 | 0x705a28 | — |
| block_15 | BlockNode | B15 | 0x705a84 | — |
| block_16 | BlockNode | B16 | 0x705a90 | — |
| block_17 | BlockNode | B17 | 0x705a98 | — |
| stmt_0 | StmtNode | load | 0x705948 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x705948 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | load | 0x705958 | 2 |
| expr_5 | ExprNode | (unique, 0x10000286, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x705958 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x705958 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000286, 8) | — | — |
| stmt_10 | StmtNode | call | 0x70595c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x70595c | 6 |
| expr_13 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x70595c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x705960 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x705964 | 9 |
| expr_19 | ExprNode | None (ram, 0x705a98, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x705968 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x705968 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70596c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x705970 | 13 |
| expr_27 | ExprNode | None (ram, 0x705a98, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x705974 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x705974 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70597c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x705980 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338... | — | — |
| stmt_36 | StmtNode | assignment | 0x705980 | 18 |
| expr_37 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x705980 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x705984 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x705984 | 21 |
| expr_43 | ExprNode | None (ram, 0x705a98, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x705988 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x705988 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_48 | StmtNode | load | 0x70598c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70598c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x705990 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x705990 | 27 |
| expr_55 | ExprNode | None (ram, 0x705a98, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x705994 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x705994 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x705998 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x70599c | 31 |
| expr_63 | ExprNode | None (ram, 0x705a98, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7059a0 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7059a0 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7059a4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x7059a8 | 35 |
| expr_71 | ExprNode | None (ram, 0x705a98, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7059ac | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7059ac | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7059b0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7059b4 | 39 |
| expr_79 | ExprNode | None (ram, 0x7059f8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7059c0 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7059c0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7059c8 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7059cc | 43 |
| expr_87 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7059d0 | 44 |
| expr_89 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7059d0 | 45 |
| expr_91 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7059d0 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7059d0 | 47 |
| expr_95 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7059d0 | 48 |
| expr_97 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7059d4 | 49 |
| expr_99 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7059d4 | 50 |
| expr_101 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7059dc | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7059e8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7059ec | 53 |
| expr_107 | ExprNode | (unique, 0x79a00, 4) (unique, 0x6bf00, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | store | 0x7059f0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7059f0 | 55 |
| expr_111 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7059f0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7059f0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_116 | StmtNode | store | 0x7059f4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7059f4 | 59 |
| expr_119 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7059f4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7059f4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7059f8 | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7059f8 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | load | 0x7059fc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7059fc | 65 |
| expr_131 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7059fc | 66 |
| expr_133 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7059fc | 67 |
| expr_135 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7059fc | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x705a04 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x705a04 | 70 |
| expr_141 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x705a04 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x705a04 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x705a0c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x705a14 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x705a18 | 75 |
| expr_151 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x705a18 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x705a18 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x705a1c | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x705a1c | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x705a1c | 80 |
| expr_161 | ExprNode | (unique, 0x10000276, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x705a1c | 81 |
| expr_163 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x705a1c | 82 |
| expr_165 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x705a20 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x705a24 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x705a28 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x705a28 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000266, 8), (unique, 0x1000026e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x705a28 | 87 |
| expr_175 | ExprNode | (unique, 0x10000266, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x705a28 | 88 |
| expr_177 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000296, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x705a28 | 89 |
| expr_179 | ExprNode | (unique, 0x10000296, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x705a2c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_182 | StmtNode | load | 0x705a2c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x705a2c | 92 |
| expr_185 | ExprNode | (unique, 0x10000116, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x705a2c | 93 |
| expr_187 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x705a2c | 94 |
| expr_189 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x705a2c | 95 |
| expr_191 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x705a2c | 96 |
| expr_193 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x705a2c | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000196, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x705a30 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000024e, 8) | — | — |
| stmt_198 | StmtNode | load | 0x705a30 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x705a30 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x705a30 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x705a30 | 102 |
| expr_205 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x705a30 | 103 |
| expr_207 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x705a30 | 104 |
| expr_209 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x705a30 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000216, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x705a34 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x705a34 | 107 |
| expr_215 | ExprNode | (unique, 0x10000136, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x705a34 | 108 |
| expr_217 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x705a34 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x705a38 | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x705a38 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x705a38 | 112 |
| expr_225 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x705a38 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x705a40 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x705a44 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x705a48 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x705a4c | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x705a50 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x705a50 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x705a54 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x705a54 | 121 |
| expr_243 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | call | 0x705a60 | 122 |
| expr_245 | ExprNode | None (ram, 0x705f5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_246 | StmtNode | assignment | 0x705a60 | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x139, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x705a60 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_250 | StmtNode | call | 0x705a74 | 125 |
| expr_251 | ExprNode | None (ram, 0x70621c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_252 | StmtNode | assignment | 0x705a74 | 126 |
| expr_253 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x141, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x705a74 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_256 | StmtNode | load | 0x705a78 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x705a78 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x705a7c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x705a80 | 131 |
| expr_263 | ExprNode | None (ram, 0x705a98, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x705a84 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x705a84 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x705a88 | 134 |
| expr_269 | ExprNode | (unique, 0x10000058, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x705a8c | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000058, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x705a8c | 136 |
| expr_273 | ExprNode | None (ram, 0x705a98, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | store | 0x705a94 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x705a94 | 138 |
| expr_277 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x159, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x705a94 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x159, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x705a94 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x705a98 | 141 |
| expr_283 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_284 | StmtNode | assignment | 0x705a98 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_286 | StmtNode | return | 0x705aa8 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x705aa8 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x705aa8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x705948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x705948 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x705958 | (unique, 0x10000286, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000286, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x705958 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 4 | 0x705958 | (register, 0x40b0, 8) = cast((unique, 0x10000286, 8)) | (register, 0x40b0, 8) | (unique, 0x10000286, 8) | inferred |
| 5 | 0x70595c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x70595c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x25, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x25, 4) | inferred |
| 7 | 0x70595c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 8 | 0x705960 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x705964 | if ((register, 0x108, 1)) goto (ram, 0x705a98, 1) |  | (ram, 0x705a98, 1), (register, 0x108, 1) | inferred |
| 10 | 0x705968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x705968 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 12 | 0x70596c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 13 | 0x705970 | if ((register, 0x108, 1)) goto (ram, 0x705a98, 1) |  | (ram, 0x705a98, 1), (register, 0x108, 1) | inferred |
| 14 | 0x705974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x705974 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 16 | 0x70597c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x705980 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x338, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338, 4) | inferred |
| 18 | 0x705980 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x49, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x49, 4) | inferred |
| 19 | 0x705980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 20 | 0x705984 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x705984 | if ((unique, 0x31400, 1)) goto (ram, 0x705a98, 1) |  | (ram, 0x705a98, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x705988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x705988 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 24 | 0x70598c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x70598c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 26 | 0x705990 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x705990 | if ((unique, 0x31300, 1)) goto (ram, 0x705a98, 1) |  | (ram, 0x705a98, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x705994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x705994 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 30 | 0x705998 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 31 | 0x70599c | if ((register, 0x108, 1)) goto (ram, 0x705a98, 1) |  | (ram, 0x705a98, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7059a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x7059a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 34 | 0x7059a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 35 | 0x7059a8 | if ((register, 0x108, 1)) goto (ram, 0x705a98, 1) |  | (ram, 0x705a98, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7059ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x7059ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 38 | 0x7059b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 39 | 0x7059b4 | if ((register, 0x108, 1)) goto (ram, 0x7059f8, 1) |  | (ram, 0x7059f8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7059c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x7059c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 42 | 0x7059c8 | (register, 0x5000, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x7059cc | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 44 | 0x7059d0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7059d0 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x7059d0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 47 | 0x7059d0 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x7059d0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 49 | 0x7059d4 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x7059d4 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 51 | 0x7059dc | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 52 | 0x7059e8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x7059ec | (unique, 0x79a00, 4) = int_srem((unique, 0x6bf00, 4), (const, 0x2, 4)) | (unique, 0x79a00, 4) | (unique, 0x6bf00, 4), (const, 0x2, 4) | inferred |
| 54 | 0x7059f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 55 | 0x7059f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 56 | 0x7059f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 57 | 0x7059f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 58 | 0x7059f4 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 59 | 0x7059f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb6, 4) | inferred |
| 60 | 0x7059f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 61 | 0x7059f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 62 | 0x7059f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 63 | 0x7059f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 64 | 0x7059fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7059fc | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7059fc | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7059fc | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7059fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x18, 8) | inferred |
| 69 | 0x705a04 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x705a04 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 71 | 0x705a04 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 72 | 0x705a04 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 73 | 0x705a0c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x705a14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 75 | 0x705a18 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 76 | 0x705a18 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 77 | 0x705a18 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 78 | 0x705a1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x705a1c | (unique, 0x3b500, 8) = phi((unique, 0x10000276, 8), (unique, 0x1000027e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | inferred |
| 80 | 0x705a1c | (unique, 0x10000276, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000276, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x705a1c | (unique, 0x1000027e, 8) = copy((unique, 0x1000028e, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000028e, 8) | inferred |
| 82 | 0x705a1c | (unique, 0x1000028e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028e, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x705a20 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 84 | 0x705a24 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x705a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x705a28 | (unique, 0x3b500, 8) = phi((unique, 0x10000266, 8), (unique, 0x1000026e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000266, 8), (unique, 0x1000026e, 8) | inferred |
| 87 | 0x705a28 | (unique, 0x10000266, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000266, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x705a28 | (unique, 0x1000026e, 8) = copy((unique, 0x10000296, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000296, 8) | inferred |
| 89 | 0x705a28 | (unique, 0x10000296, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000296, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x705a2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 91 | 0x705a2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x705a2c | (unique, 0x10000116, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x705a2c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x705a2c | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 95 | 0x705a2c | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 96 | 0x705a2c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x705a2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000196, 8), (const, 0x4, 8) | inferred |
| 98 | 0x705a30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000024e, 8) | exact |
| 99 | 0x705a30 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x705a30 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x705a30 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x705a30 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 103 | 0x705a30 | (unique, 0x10000216, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 104 | 0x705a30 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 105 | 0x705a30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000216, 8), (const, 0x4, 8) | inferred |
| 106 | 0x705a34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x705a34 | (unique, 0x10000136, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x705a34 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 109 | 0x705a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 110 | 0x705a38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x705a38 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 112 | 0x705a38 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 113 | 0x705a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 114 | 0x705a40 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x705a44 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x705a48 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x705a4c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 118 | 0x705a50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x705a50 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x705a54 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x705a54 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x705a60 | (ram, 0x705f5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x5100, 4)) |  | (ram, 0x705f5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 123 | 0x705a60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x139, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x139, 4) | inferred |
| 124 | 0x705a60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 125 | 0x705a74 | (ram, 0x70621c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x5100, 4)) |  | (ram, 0x70621c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 126 | 0x705a74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x141, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x141, 4) | inferred |
| 127 | 0x705a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 128 | 0x705a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x705a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 130 | 0x705a7c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 131 | 0x705a80 | if ((register, 0x108, 1)) goto (ram, 0x705a98, 1) |  | (ram, 0x705a98, 1), (register, 0x108, 1) | inferred |
| 132 | 0x705a84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x705a84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 134 | 0x705a88 | (unique, 0x10000058, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000058, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 135 | 0x705a8c | (unique, 0x31300, 1) = int_equal((unique, 0x10000058, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000058, 1), (const, 0x0, 1) | inferred |
| 136 | 0x705a8c | if ((unique, 0x31300, 1)) goto (ram, 0x705a98, 1) |  | (ram, 0x705a98, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x705a94 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 138 | 0x705a94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x159, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x159, 4) | inferred |
| 139 | 0x705a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 140 | 0x705a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 141 | 0x705a98 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 142 | 0x705a98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 143 | 0x705aa8 | return  |  | (const, 0x0, 8) | inferred |
| 144 | 0x705aa8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 145 | 0x705aa8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x705930\n0x705964"]
    BB1["Block 1\n0x705968\n0x705970"]
    BB2["Block 2\n0x705974\n0x705984"]
    BB3["Block 3\n0x705988\n0x705990"]
    BB4["Block 4\n0x705994\n0x70599c"]
    BB5["Block 5\n0x7059a0\n0x7059a8"]
    BB6["Block 6\n0x7059ac\n0x7059b4"]
    BB7["Block 7\n0x7059b8\n0x7059d0"]
    BB8["Block 8\n0x7059d0\n0x7059d0"]
    BB9["Block 9\n0x7059d0\n0x7059f4"]
    BB10["Block 10\n0x7059f8\n0x705a1c"]
    BB11["Block 11\n0x705a1c\n0x705a1c"]
    BB12["Block 12\n0x705a1c\n0x705a28"]
    BB13["Block 13\n0x705a28\n0x705a28"]
    BB14["Block 14\n0x705a28\n0x705a80"]
    BB15["Block 15\n0x705a84\n0x705a8c"]
    BB16["Block 16\n0x705a90\n0x705a94"]
    BB17["Block 17\n0x705a98\n0x705aa8"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705930 | 0x705964 | 0 | 2 |
| 1 | 0x705968 | 0x705970 | 1 | 2 |
| 2 | 0x705974 | 0x705984 | 1 | 2 |
| 3 | 0x705988 | 0x705990 | 1 | 2 |
| 4 | 0x705994 | 0x70599c | 1 | 2 |
| 5 | 0x7059a0 | 0x7059a8 | 1 | 2 |
| 6 | 0x7059ac | 0x7059b4 | 1 | 2 |
| 7 | 0x7059b8 | 0x7059d0 | 1 | 2 |
| 8 | 0x7059d0 | 0x7059d0 | 1 | 1 |
| 9 | 0x7059d0 | 0x7059f4 | 2 | 1 |
| 10 | 0x7059f8 | 0x705a1c | 2 | 2 |
| 11 | 0x705a1c | 0x705a1c | 1 | 1 |
| 12 | 0x705a1c | 0x705a28 | 2 | 2 |
| 13 | 0x705a28 | 0x705a28 | 1 | 1 |
| 14 | 0x705a28 | 0x705a80 | 2 | 2 |
| 15 | 0x705a84 | 0x705a8c | 1 | 2 |
| 16 | 0x705a90 | 0x705a94 | 1 | 1 |
| 17 | 0x705a98 | 0x705aa8 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x705930\n0x705967"]
    BB1["Block 1\n0x705968\n0x705973"]
    BB2["Block 2\n0x705974\n0x705987"]
    BB3["Block 3\n0x705988\n0x705993"]
    BB4["Block 4\n0x705994\n0x70599f"]
    BB5["Block 5\n0x7059a0\n0x7059ab"]
    BB6["Block 6\n0x7059ac\n0x7059b7"]
    BB7["Block 7\n0x7059b8\n0x7059f7"]
    BB8["Block 8\n0x7059f8\n0x705a83"]
    BB9["Block 9\n0x705a84\n0x705a8f"]
    BB10["Block 10\n0x705a90\n0x705a97"]
    BB11["Block 11\n0x705a98\n0x705aab"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x705930 | 0x705967 | 14 |
| 1 | 0x705968 | 0x705973 | 3 |
| 2 | 0x705974 | 0x705987 | 5 |
| 3 | 0x705988 | 0x705993 | 3 |
| 4 | 0x705994 | 0x70599f | 3 |
| 5 | 0x7059a0 | 0x7059ab | 3 |
| 6 | 0x7059ac | 0x7059b7 | 3 |
| 7 | 0x7059b8 | 0x7059f7 | 16 |
| 8 | 0x7059f8 | 0x705a83 | 35 |
| 9 | 0x705a84 | 0x705a8f | 3 |
| 10 | 0x705a90 | 0x705a97 | 2 |
| 11 | 0x705a98 | 0x705aab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 14 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | active | typedef bool8 uchar |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x705f5c, 8) |
| call_arg | callee: (ram, 0x70621c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessBopping["ProcessBopping"]
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> ProcessBopping
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessBopping -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessBopping -->|"call"| FindActiveTaskByType_callee
    ProcessHeadBopping_callee["ProcessHeadBopping"]
    ProcessBopping -->|"call"| ProcessHeadBopping_callee
    ProcessArmBopping_callee["ProcessArmBopping"]
    ProcessBopping -->|"call"| ProcessArmBopping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705028` | `—` | `0x705028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x70595c` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x705980` | No | Yes | FindActiveTaskByType |
| `ProcessHeadBopping` | `CTaskSimpleCarDrive` | `0x705f5c` | `0x705a60` | No | No |  |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` | `0x705a74` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880988` | — | — | INDIRECTION | No | Yes |
| `0x8f2048` | — | — | DATA | No | Yes |
| `0x7052e4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7053f4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarDrive::ProcessBopping | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
