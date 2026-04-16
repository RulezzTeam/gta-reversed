# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexTreatAccident::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7223f0` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexTreatAccident * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTreatAccident` |
| **Class** | `CTaskComplexTreatAccident` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x7223f0` .. `0x72253f` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:232
DWARF DIE: f6bbfb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexTreatAccident * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7223f0
 * Qualified namespace: CTaskComplexTreatAccident
 * Class / struct (namespace): CTaskComplexTreatAccident
 * Signature: CTask * CreateSubTask(CTaskComplexTreatAccident * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: float | float
 * TYPE: CAccident * | CAccident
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexTreatAccident * | CTaskComplexTreatAccident
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:232
   DWARF DIE: f6bbfb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexTreatAccident * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexTreatAccident::CreateSubTask
          (CTaskComplexTreatAccident *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  CTaskSimpleAchieveHeading *this_00;
  CMatrix *pCVar3;
  CAccident *pCVar4;
  float fVar5;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x66) {
    this_00 = CTask::operator_new(0x30);
    pCVar4 = this->m_pAccident;
                    /* Begin: inline void CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this, CAccident *
                       pAccident) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    bVar2 = *(byte *)&this_00->m_fDesiredHeading;
    *(CAccident **)&this_00->m_fHeadingTolerance = pCVar4;
    this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGiveCPR_00937fc0;
    *(byte *)&this_00->m_fDesiredHeading = bVar2 & 0xfc | 1;
  }
  else if (iSubTaskType == 200) {
    this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
  }
  else if (iSubTaskType == 0x386) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fDesiredHeading@[???]
                       Begin: inline float ComputeHeading(CTaskComplexTreatAccident * this, CPed *
                       ped)
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???] */
    CPed::GetBonePosition(this->m_pAccident->m_pInjuredPed,&local_40,5,false);
    CPed::GetBonePosition(this->m_pAccident->m_pInjuredPed,&local_50,1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar5 = CGeneral::GetRadianAngleBetweenPoints
                      ((local_40.x + local_50.x) * 0.5,(local_40.y + local_50.y) * 0.5,
                       (pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y);
    fVar5 = CGeneral::LimitRadianAngle(fVar5);
    this_00 = CTask::operator_new(0x20);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,fVar5,0.5,0.2);
  }
  else {
    this_00 = (CTaskSimpleAchieveHeading *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7223f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x722408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x66, 4)` | Integer equality comparison (==) |
| 2 | `0x722410` | **CBRANCH** | `` | `(ram, 0x7224c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x722414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 4 | `0x722418` | **CBRANCH** | `` | `(ram, 0x722500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72241c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 6 | `0x722420` | **CBRANCH** | `` | `(ram, 0x722524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x722424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x722424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x722428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x722434` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 11 | `0x722434` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x722438` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 13 | `0x722438` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x722438` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x722438` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x722438` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x72243c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x72243c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72244c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 20 | `0x72244c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x722450` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 22 | `0x722450` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x722450` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x722450` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x722450` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x722454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x722454` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x722454` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x722454` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x722454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x722460` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x722460` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x722460` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x722460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x722464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x722468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x72246c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x72246c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001df, 8), (unique, 0x100001e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x72246c` | **COPY** | `(unique, 0x100001df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x72246c` | **COPY** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000227, 8)` | Direct copy/assignment of a value |
| 41 | `0x72246c` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x722470` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 43 | `0x722474` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 44 | `0x722478` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 45 | `0x722478` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x722478` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x722478` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x722478` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x722478` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x722478` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x722478` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x722480` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 53 | `0x722484` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 54 | `0x722488` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 55 | `0x72248c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 56 | `0x722498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 57 | `0x7224bc` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 58 | `0x7224c0` | **BRANCH** | `` | `(ram, 0x722528, 1)` | Unconditional jump to target address |
| 59 | `0x7224c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 60 | `0x7224cc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7224cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7224d4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001ef, 8)` | Direct function call |
| 63 | `0x7224d4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7224d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 65 | `0x7224d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7224d8` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 67 | `0x7224e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 68 | `0x7224e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x7224e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7224e4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7224e4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7224e4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7224e4` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7224e4` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 75 | `0x7224e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 76 | `0x7224ec` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 77 | `0x7224f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000207, 8)` | Store value to memory address |
| 78 | `0x7224f4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0x937fc0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7224f4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7224f4` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7224f4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7224f4` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 83 | `0x7224f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 84 | `0x7224f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7224f8` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 86 | `0x7224fc` | **BRANCH** | `` | `(ram, 0x722528, 1)` | Unconditional jump to target address |
| 87 | `0x722504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 88 | `0x72250c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000217, 8)` | Direct function call |
| 89 | `0x72250c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x72251c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000021f, 8)` | Store value to memory address |
| 91 | `0x72251c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72251c` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x72251c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x72251c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72251c` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 96 | `0x722520` | **BRANCH** | `` | `(ram, 0x722528, 1)` | Unconditional jump to target address |
| 97 | `0x722524` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x722528` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 99 | `0x722528` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x72253c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000022f, 8)` | Return from current function |
| 101 | `0x72253c` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 176 | 178 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 178 | 208 | 30 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 263 | 277 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 916 | 916 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 916 | 917 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 138 | 917 | 779 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 85 | 1002 | 917 |
| this_00 | (register, 0x4000, 8) | ? | — | 184 | 539 | 355 |
| this_00 | (register, 0x4000, 8) | ? | — | 240 | 1042 | 802 |
| this_00 | (register, 0x4000, 8) | ? | — | 261 | 1037 | 776 |
| this_00 | (register, 0x4098, 8) | ? | — | 210 | 539 | 329 |
| this_00 | (register, 0x4098, 8) | ? | — | 237 | 539 | 302 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 268 | 881 | 613 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 894 | 894 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 894 | 895 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 138 | 895 | 757 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 339 | 1004 | 665 |
| pCVar1 | (unique, 0x100001df, 8) | ? | — | 339 | 1035 | 696 |
| pCVar1 | (unique, 0x100001e7, 8) | ? | — | 339 | 1036 | 697 |
| pPed | (register, 0x4010, 8) | ? | — | 998 | 1000 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 28 | 51 | 23 |
| this | (register, 0x4000, 8) | ? | — | 993 | 1006 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexTreatAccident * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x722528 | COPY@0x722528 |
| pCVar1 | (unique, 0x3b500, 8) | 0x72246c | PTRSUB@0x722478, PTRSUB@0x722478 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 55

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7223f0 | — |
| block_1 | BlockNode | B1 | 0x7224c4 | — |
| block_2 | BlockNode | B2 | 0x722414 | — |
| block_3 | BlockNode | B3 | 0x722500 | — |
| block_4 | BlockNode | B4 | 0x72241c | — |
| block_5 | BlockNode | B5 | 0x722524 | — |
| block_6 | BlockNode | B6 | 0x722424 | — |
| block_7 | BlockNode | B7 | 0x72246c | — |
| block_8 | BlockNode | B8 | 0x72246c | — |
| block_9 | BlockNode | B9 | 0x722528 | — |
| stmt_0 | StmtNode | assignment | 0x7223f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x722408 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x66, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x722410 | 2 |
| expr_5 | ExprNode | None (ram, 0x7224c4, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x722414 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x722418 | 4 |
| expr_9 | ExprNode | None (ram, 0x722500, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x72241c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x722420 | 6 |
| expr_13 | ExprNode | None (ram, 0x722524, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x722424 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x722424 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x722428 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x722434 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x722434 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x722438 | 12 |
| expr_25 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x722438 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x722438 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x722438 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x722438 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | load | 0x72243c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72243c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x72244c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72244c | 20 |
| expr_41 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x722450 | 21 |
| expr_43 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x722450 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x722450 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x722450 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x722450 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | load | 0x722454 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x722454 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x722454 | 28 |
| expr_57 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x722454 | 29 |
| expr_59 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x722454 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x722460 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x722460 | 32 |
| expr_65 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x722460 | 33 |
| expr_67 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x722460 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x722464 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x722468 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x72246c | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x72246c | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001df, 8), (unique, 0x100001e7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72246c | 39 |
| expr_79 | ExprNode | (unique, 0x100001df, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72246c | 40 |
| expr_81 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000227, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72246c | 41 |
| expr_83 | ExprNode | (unique, 0x10000227, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x722470 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x722474 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_88 | StmtNode | load | 0x722478 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_90 | StmtNode | load | 0x722478 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x722478 | 46 |
| expr_93 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x722478 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x722478 | 48 |
| expr_97 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x722478 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x722478 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x722478 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x722480 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x722484 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_108 | StmtNode | call | 0x722488 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_110 | StmtNode | call | 0x72248c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x722498 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | call | 0x7224bc | 57 |
| expr_115 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_116 | StmtNode | branch | 0x7224c0 | 58 |
| expr_117 | ExprNode | None (ram, 0x722528, 1) | — | — |
| stmt_118 | StmtNode | call | 0x7224c8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7224cc | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7224cc | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7224d4 | 62 |
| expr_125 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001ef, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7224d4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x7224d8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7224d8 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7224d8 | 66 |
| expr_133 | ExprNode | (unique, 0x100001f7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x7224e4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x40a0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x7224e4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7224e4 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7224e4 | 70 |
| expr_141 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7224e4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000117, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7224e4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7224e4 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7224e4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xef00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7224e8 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7224ec | 76 |
| expr_153 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | store | 0x7224f4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000207, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7224f4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0x937fc0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7224f4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7224f4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7224f4 | 81 |
| expr_163 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7224f4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7224f8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x59b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7224f8 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7224f8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000020f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7224fc | 86 |
| expr_173 | ExprNode | None (ram, 0x722528, 1) | — | — |
| stmt_174 | StmtNode | call | 0x722504 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | call | 0x72250c | 88 |
| expr_177 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000217, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72250c | 89 |
| expr_179 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | store | 0x72251c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000021f, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72251c | 91 |
| expr_183 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72251c | 92 |
| expr_185 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72251c | 93 |
| expr_187 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72251c | 94 |
| expr_189 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72251c | 95 |
| expr_191 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000077, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x722520 | 96 |
| expr_193 | ExprNode | None (ram, 0x722528, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x722524 | 97 |
| expr_195 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x722528 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x722528 | 99 |
| expr_199 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_200 | StmtNode | return | 0x72253c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72253c | 101 |
| expr_203 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7223f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x722408 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x66, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x66, 4) | inferred |
| 2 | 0x722410 | if ((register, 0x108, 1)) goto (ram, 0x7224c4, 1) |  | (ram, 0x7224c4, 1), (register, 0x108, 1) | inferred |
| 3 | 0x722414 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 4 | 0x722418 | if ((register, 0x108, 1)) goto (ram, 0x722500, 1) |  | (ram, 0x722500, 1), (register, 0x108, 1) | inferred |
| 5 | 0x72241c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 6 | 0x722420 | if ((register, 0x108, 1)) goto (ram, 0x722524, 1) |  | (ram, 0x722524, 1), (register, 0x108, 1) | inferred |
| 7 | 0x722424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x722424 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x722428 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 10 | 0x722434 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 11 | 0x722434 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x722438 | (ram, 0x31c100, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 13 | 0x722438 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x49, 4) | inferred |
| 14 | 0x722438 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x49, 4) | inferred |
| 15 | 0x722438 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x49, 4) | inferred |
| 16 | 0x722438 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x49, 4) | inferred |
| 17 | 0x72243c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x72243c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x72244c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 20 | 0x72244c | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x722450 | (ram, 0x31c100, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 22 | 0x722450 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x53, 4) | inferred |
| 23 | 0x722450 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x53, 4) | inferred |
| 24 | 0x722450 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x53, 4) | inferred |
| 25 | 0x722450 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x53, 4) | inferred |
| 26 | 0x722454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x722454 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x722454 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 29 | 0x722454 | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 30 | 0x722454 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x18, 8) | inferred |
| 31 | 0x722460 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x722460 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 33 | 0x722460 | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 34 | 0x722460 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 35 | 0x722464 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x722468 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72246c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x72246c | (unique, 0x3b500, 8) = phi((unique, 0x100001df, 8), (unique, 0x100001e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001df, 8), (unique, 0x100001e7, 8) | inferred |
| 39 | 0x72246c | (unique, 0x100001df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001df, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x72246c | (unique, 0x100001e7, 8) = copy((unique, 0x10000227, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000227, 8) | inferred |
| 41 | 0x72246c | (unique, 0x10000227, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000227, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x722470 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 43 | 0x722474 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 44 | 0x722478 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 45 | 0x722478 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x722478 | (unique, 0x100000df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x722478 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x722478 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 49 | 0x722478 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 50 | 0x722478 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 51 | 0x722478 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 52 | 0x722480 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 53 | 0x722484 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 54 | 0x722488 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 55 | 0x72248c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x722498 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 57 | 0x7224bc | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 58 | 0x7224c0 | branch((ram, 0x722528, 1)) |  | (ram, 0x722528, 1) | inferred |
| 59 | 0x7224c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 60 | 0x7224cc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7224cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x7224d4 | (ram, 0x32b7f0, 8)((unique, 0x100001ef, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001ef, 8) | inferred |
| 63 | 0x7224d4 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7224d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 65 | 0x7224d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x7224d8 | (unique, 0x100001f7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001f7, 8) | (unique, 0xbc00, 8) | inferred |
| 67 | 0x7224e4 | *((unique, 0x100001ff, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x40a0, 8) | exact |
| 68 | 0x7224e4 | *((unique, 0x100001b7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8) | exact |
| 69 | 0x7224e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x7224e4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 71 | 0x7224e4 | (unique, 0x10000117, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7224e4 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7224e4 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7224e4 | (unique, 0x100001ff, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ff, 8) | (unique, 0xef00, 8) | inferred |
| 75 | 0x7224e8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 76 | 0x7224ec | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 77 | 0x7224f4 | *((unique, 0x100001bf, 8)) = (unique, 0x10000207, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000207, 8) | exact |
| 78 | 0x7224f4 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0x937fc0, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0x937fc0, 8) | inferred |
| 79 | 0x7224f4 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7224f4 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7224f4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7224f4 | (unique, 0x10000207, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000007f, 8) | inferred |
| 83 | 0x7224f8 | *((unique, 0x1000020f, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x59b00, 1) | exact |
| 84 | 0x7224f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 85 | 0x7224f8 | (unique, 0x1000020f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000020f, 8) | (unique, 0xbc00, 8) | inferred |
| 86 | 0x7224fc | branch((ram, 0x722528, 1)) |  | (ram, 0x722528, 1) | inferred |
| 87 | 0x722504 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 88 | 0x72250c | (ram, 0x32b7f0, 8)((unique, 0x10000217, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000217, 8) | inferred |
| 89 | 0x72250c | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x72251c | *((unique, 0x100001c7, 8)) = (unique, 0x1000021f, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000021f, 8) | exact |
| 91 | 0x72251c | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 92 | 0x72251c | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x72251c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 94 | 0x72251c | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 95 | 0x72251c | (unique, 0x1000021f, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000077, 8) | inferred |
| 96 | 0x722520 | branch((ram, 0x722528, 1)) |  | (ram, 0x722528, 1) | inferred |
| 97 | 0x722524 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x722528 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 99 | 0x722528 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 100 | 0x72253c | return (unique, 0x1000022f, 8) |  | (const, 0x0, 8), (unique, 0x1000022f, 8) | inferred |
| 101 | 0x72253c | (unique, 0x1000022f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7223f0\n0x722410"]
    BB1["Block 1\n0x7224c4\n0x7224fc"]
    BB2["Block 2\n0x722414\n0x722418"]
    BB3["Block 3\n0x722500\n0x722520"]
    BB4["Block 4\n0x72241c\n0x722420"]
    BB5["Block 5\n0x722524\n0x722524"]
    BB6["Block 6\n0x722424\n0x72246c"]
    BB7["Block 7\n0x72246c\n0x72246c"]
    BB8["Block 8\n0x72246c\n0x7224c0"]
    BB9["Block 9\n0x722528\n0x72253c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7223f0 | 0x722410 | 0 | 2 |
| 1 | 0x7224c4 | 0x7224fc | 1 | 1 |
| 2 | 0x722414 | 0x722418 | 1 | 2 |
| 3 | 0x722500 | 0x722520 | 1 | 1 |
| 4 | 0x72241c | 0x722420 | 1 | 2 |
| 5 | 0x722524 | 0x722524 | 1 | 1 |
| 6 | 0x722424 | 0x72246c | 1 | 2 |
| 7 | 0x72246c | 0x72246c | 1 | 1 |
| 8 | 0x72246c | 0x7224c0 | 2 | 1 |
| 9 | 0x722528 | 0x72253c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7223f0\n0x722413"]
    BB1["Block 1\n0x722414\n0x72241b"]
    BB2["Block 2\n0x72241c\n0x722423"]
    BB3["Block 3\n0x722424\n0x7224c3"]
    BB4["Block 4\n0x7224c4\n0x7224ff"]
    BB5["Block 5\n0x722500\n0x722523"]
    BB6["Block 6\n0x722524\n0x722527"]
    BB7["Block 7\n0x722528\n0x72253f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7223f0 | 0x722413 | 9 |
| 1 | 0x722414 | 0x72241b | 2 |
| 2 | 0x72241c | 0x722423 | 2 |
| 3 | 0x722424 | 0x7224c3 | 40 |
| 4 | 0x7224c4 | 0x7224ff | 15 |
| 5 | 0x722500 | 0x722523 | 9 |
| 6 | 0x722524 | 0x722527 | 1 |
| 7 | 0x722528 | 0x72253f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexTreatAccident * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000022f |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    GetBonePosition_callee["GetBonePosition"]
    CreateSubTask -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateSubTask -->|"call"| GetBonePosition_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexTreatAccident` | `0x7225d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722438` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722450` | No | Yes | GetBonePosition |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x722488` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72248c` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x722498` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x7224bc` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x7224c8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7224d4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x722504` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72250c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e48` | — | — | INDIRECTION | No | Yes |
| `0x8f74c0` | — | — | DATA | No | Yes |
| `0x722698` | CTaskComplexTreatAccident::CreateFirstSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexTreatAccident`

```mermaid
classDiagram
    class CTaskComplexTreatAccident {
        CTaskComplex super_CTaskComplex
        CAccident * m_pAccident
        CreateTask()
        CTaskComplexTreatAccident()
        CreateTask()
        CTaskComplexTreatAccident()
        virtual ~CTaskComplexTreatAccident()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938018`
