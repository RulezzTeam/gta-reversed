# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoToBoatSteeringWheel::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7155ec` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoToBoatSteeringWheel * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToBoatSteeringWheel` |
| **Class** | `CTaskComplexGoToBoatSteeringWheel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x7155ec` .. `0x7156f7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5827
DWARF DIE: f2da3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToBoatSteeringWheel * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7155ec
 * Qualified namespace: CTaskComplexGoToBoatSteeringWheel
 * Class / struct (namespace): CTaskComplexGoToBoatSteeringWheel
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoToBoatSteeringWheel * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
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
 * TYPE: CPed * | CPed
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
 * TYPE: CTaskComplexGoToBoatSteeringWheel * | CTaskComplexGoToBoatSteeringWheel
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5827
   DWARF DIE: f2da3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToBoatSteeringWheel * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToBoatSteeringWheel::CreateFirstSubTask
          (CTaskComplexGoToBoatSteeringWheel *this,CPed *pPed)

{
  undefined8 *puVar1;
  long lVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  CTaskComplexGoToPointAndStandStill *this_00;
  CBaseModelInfo *pCVar5;
  CMatrix *pCVar6;
  CVector CVar7;
  RwV3d local_30;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToBoatSteeringWheel * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: inline void ComputeTargetPos(CTaskComplexGoToBoatSteeringWheel * this)
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CMatrix * Matrix@[???]
                       Unresolved local var: CVector vecWheelPosition@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this->m_iStartTime = CTimer::m_snTimeInMilliseconds;
  pCVar5 = CModelInfo::ms_modelInfoPtrs
           [(this->m_pTargetVehicle->super_CPhysical).super_CEntity.m_nModelIndex];
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
  iVar4._0_2_ = pCVar5[1].m_txdIndex;
  iVar4._2_1_ = pCVar5[1].m_alpha;
  iVar4._3_1_ = pCVar5[1].m_num2dEffects;
  lVar2 = 0;
  if (iVar4 != 5) {
    lVar2 = 0x30;
  }
  puVar1 = (undefined8 *)((long)pCVar5[2]._vptr_CBaseModelInfo + lVar2);
  local_30.z = *(RwReal *)(puVar1 + 1);
  local_30._0_8_ = *puVar1;
  CVar7 = Multiply3x3((this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                      m_pMat,(CVector *)&local_30);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_30.x = CVar7.super_RwV3d.x + (pCVar3->m_translate).super_RwV3d.x;
  local_30.y = CVar7.super_RwV3d.y + (pCVar3->m_translate).super_RwV3d.y;
  local_30.z = CVar7.super_RwV3d.z + (pCVar3->m_translate).super_RwV3d.z;
  (this->m_vTargetPos).super_RwV3d.x = local_30.x;
  (this->m_vTargetPos).super_RwV3d.y = local_30.y;
  (this->m_vTargetPos).super_RwV3d.z = local_30.z;
  this_00 = CTask::operator_new(0x38);
  CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
            (this_00,4,&this->m_vTargetPos,0.5,2.0,false,false);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7155ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x715608` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x715608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x715618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 4 | `0x715618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x715618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71561c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x71561c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x71561c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71561c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71561c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x715624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x715624` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x715624` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x715628` | **PTRADD** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x715628` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x715628` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x715628` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x715628` | **PTRADD** | `(unique, 0x10000235, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x715628` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x715628` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 21 | `0x715628` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 22 | `0x715628` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 23 | `0x715628` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 24 | `0x715628` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 25 | `0x71562c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 26 | `0x71562c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x71562c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x715630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 29 | `0x715634` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 30 | `0x715638` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x715638` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x715638` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000285, 8), (unique, 0x1000028d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x715638` | **COPY** | `(unique, 0x10000285, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 34 | `0x715638` | **COPY** | `(unique, 0x1000028d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 35 | `0x71563c` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (unique, 0x3b500, 8)` | Integer addition |
| 36 | `0x71563c` | **CAST** | `(unique, 0x10000295, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x71563c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 38 | `0x715640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 39 | `0x715640` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x715640` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 41 | `0x715648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 42 | `0x715650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x715650` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x715650` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x715650` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x715650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x715654` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100002ad, 8)` | Direct function call |
| 48 | `0x715654` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x715654` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x715654` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x715654` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x715654` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x715654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x715654` | **CAST** | `(unique, 0x100002ad, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 55 | `0x71565c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x71565c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x715664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x715668` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x715668` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x715668` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x715668` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x715668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71566c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71566c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71566c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71566c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x715670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x715674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x715678` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x715678` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000275, 8), (unique, 0x1000027d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x715678` | **COPY** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x715678` | **COPY** | `(unique, 0x1000027d, 8)` | `(unique, 0x100002b5, 8)` | Direct copy/assignment of a value |
| 73 | `0x715678` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x71567c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 75 | `0x71567c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71567c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71567c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x715680` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 79 | `0x715688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x715688` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x715688` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x715688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71568c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 84 | `0x715690` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 85 | `0x715690` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 86 | `0x715690` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 87 | `0x715694` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x715694` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x715694` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x715694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71569c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 92 | `0x7156a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x7156a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7156a4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7156a4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7156a4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7156a4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7156a4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7156a4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7156a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x7156ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x7156ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7156ac` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7156ac` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7156ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7156b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 107 | `0x7156b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7156b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7156b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7156e0` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 111 | `0x7156e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7156e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7156e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7156e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 115 | `0x7156f4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002bd, 8)` | Return from current function |
| 116 | `0x7156f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 117 | `0x7156f4` | **CAST** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4048, 8) | ? | — | 101 | 405 | 304 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 42 | 452 | 410 |
| this_00 | (register, 0x4000, 8) | ? | — | 179 | 207 | 28 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 53 | 455 | 402 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 85 | 238 | 153 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| local_30 | (register, 0x4040, 8) | ? | — | 79 | 361 | 282 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 361 | 361 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 360 | 362 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 362 | 363 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 363 | 363 | 0 |
| this | (register, 0x4000, 8) | ? | — | 391 | 466 | 75 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 239 | 409 | 170 |
| pCVar3 | (unique, 0x10000275, 8) | ? | — | 239 | 470 | 231 |
| pCVar3 | (unique, 0x1000027d, 8) | ? | — | 239 | 471 | 232 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 69 | 240 | 171 |
| lVar2 | (unique, 0x10000285, 8) | ? | — | 240 | 472 | 232 |
| lVar2 | (unique, 0x1000028d, 8) | ? | — | 240 | 473 | 233 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 79 | 475 | 396 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToBoatSteeringWheel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x715678 | PTRSUB@0x71567c, PTRSUB@0x715688, PTRSUB@0x715694 |
| lVar2 | (unique, 0x3b500, 8) | 0x715638 | INT_ADD@0x71563c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 49

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7155ec | — |
| block_1 | BlockNode | B1 | 0x715638 | — |
| block_2 | BlockNode | B2 | 0x715638 | — |
| block_3 | BlockNode | B3 | 0x715678 | — |
| block_4 | BlockNode | B4 | 0x715678 | — |
| stmt_0 | StmtNode | assignment | 0x7155ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x715608 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x715608 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | store | 0x715618 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x715618 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x715618 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71561c | 6 |
| expr_13 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71561c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x71561c | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71561c | 9 |
| expr_19 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71561c | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010d, 8), (const, 0x32, 8) | — | — |
| stmt_22 | StmtNode | load | 0x715624 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x715624 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x715624 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x715628 | 14 |
| expr_29 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x715628 | 15 |
| expr_31 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x715628 | 16 |
| expr_33 | ExprNode | (unique, 0x10000225, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x715628 | 17 |
| expr_35 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x26, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715628 | 18 |
| expr_37 | ExprNode | (unique, 0x10000235, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x715628 | 19 |
| expr_39 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x27, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x715628 | 20 |
| expr_41 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x715628 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_44 | StmtNode | load | 0x715628 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_46 | StmtNode | load | 0x715628 | 23 |
| expr_47 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_48 | StmtNode | load | 0x715628 | 24 |
| expr_49 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_50 | StmtNode | load | 0x71562c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71562c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71562c | 27 |
| expr_55 | ExprNode | (unique, 0x10000135, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x715630 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x715634 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x715638 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x715638 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x715638 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000285, 8), (unique, 0x1000028d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x715638 | 33 |
| expr_67 | ExprNode | (unique, 0x10000285, 8) (unique, 0x3b500, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x715638 | 34 |
| expr_69 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71563c | 35 |
| expr_71 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (unique, 0x3b500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71563c | 36 |
| expr_73 | ExprNode | (unique, 0x10000295, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71563c | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_76 | StmtNode | load | 0x715640 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x715640 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x715640 | 40 |
| expr_81 | ExprNode | (unique, 0x100002a5, 8) (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | load | 0x715648 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | load | 0x715650 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x715650 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x715650 | 44 |
| expr_89 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x715650 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x715650 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | call | 0x715654 | 47 |
| expr_95 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_96 | StmtNode | assignment | 0x715654 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x715654 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x715654 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x715654 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x715654 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x715654 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x715654 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ad, 8) (register, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x71565c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71565c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x715664 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | load | 0x715668 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x715668 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x715668 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x715668 | 61 |
| expr_123 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x715668 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71566c | 63 |
| expr_127 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71566c | 64 |
| expr_129 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71566c | 65 |
| expr_131 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71566c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cd, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x715670 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x715674 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x715678 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x715678 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000275, 8), (unique, 0x1000027d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x715678 | 71 |
| expr_143 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x715678 | 72 |
| expr_145 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100002b5, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x715678 | 73 |
| expr_147 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x71567c | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71567c | 75 |
| expr_151 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71567c | 76 |
| expr_153 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71567c | 77 |
| expr_155 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x715680 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | load | 0x715688 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x715688 | 80 |
| expr_161 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x715688 | 81 |
| expr_163 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x715688 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71568c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x715690 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x715690 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x715690 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | load | 0x715694 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x715694 | 88 |
| expr_177 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x715694 | 89 |
| expr_179 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x715694 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71569c | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | store | 0x7156a4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7156a4 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7156a4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7156a4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7156a4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7156a4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7156a4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7156a4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7156a4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026d, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | store | 0x7156ac | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7156ac | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7156ac | 103 |
| expr_207 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7156ac | 104 |
| expr_209 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7156ac | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7156b0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7156b0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7156b0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0xb3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7156b0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_220 | StmtNode | call | 0x7156e0 | 110 |
| expr_221 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x2... | — | — |
| stmt_222 | StmtNode | assignment | 0x7156e0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xce, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7156e0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xce, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7156e0 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7156e4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | return | 0x7156f4 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (unique, 0x100002bd, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7156f4 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7156f4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7155ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x715608 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x715608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x715618 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 4 | 0x715618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 5 | 0x715618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 6 | 0x71561c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x71561c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 8 | 0x71561c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71561c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71561c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010d, 8), (const, 0x32, 8) | inferred |
| 11 | 0x715624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x715624 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 13 | 0x715624 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x715628 | (unique, 0x10000215, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000215, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 15 | 0x715628 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x24, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x24, 8) | inferred |
| 16 | 0x715628 | (unique, 0x10000225, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000225, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 17 | 0x715628 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x26, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x26, 8) | inferred |
| 18 | 0x715628 | (unique, 0x10000235, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000235, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 19 | 0x715628 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x27, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x27, 8) | inferred |
| 20 | 0x715628 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 21 | 0x715628 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 22 | 0x715628 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 23 | 0x715628 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 24 | 0x715628 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 25 | 0x71562c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 26 | 0x71562c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 27 | 0x71562c | (unique, 0x10000135, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 28 | 0x715630 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 29 | 0x715634 | (register, 0x4050, 8) = copy((const, 0x30, 8)) | (register, 0x4050, 8) | (const, 0x30, 8) | inferred |
| 30 | 0x715638 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x715638 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x715638 | (unique, 0x3b500, 8) = phi((unique, 0x10000285, 8), (unique, 0x1000028d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000285, 8), (unique, 0x1000028d, 8) | inferred |
| 33 | 0x715638 | (unique, 0x10000285, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000285, 8) | (unique, 0x3b500, 8) | inferred |
| 34 | 0x715638 | (unique, 0x1000028d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000028d, 8) | (register, 0x4050, 8) | inferred |
| 35 | 0x71563c | (unique, 0x1000029d, 8) = (unique, 0x10000295, 8) + (unique, 0x3b500, 8) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (unique, 0x3b500, 8) | exact |
| 36 | 0x71563c | (unique, 0x10000295, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000295, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x71563c | (unique, 0x24100, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000029d, 8) | inferred |
| 38 | 0x715640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 39 | 0x715640 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x715640 | (unique, 0x100002a5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a5, 8) | (unique, 0xc000, 8) | inferred |
| 41 | 0x715648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 42 | 0x715650 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x715650 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x715650 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x715650 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 46 | 0x715650 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x18, 8) | inferred |
| 47 | 0x715654 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100002ad, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100002ad, 8) | inferred |
| 48 | 0x715654 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 49 | 0x715654 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 50 | 0x715654 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 51 | 0x715654 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x55, 4) | inferred |
| 52 | 0x715654 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x55, 4) | inferred |
| 53 | 0x715654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 54 | 0x715654 | (unique, 0x100002ad, 8) = cast((register, 0x8, 8)) | (unique, 0x100002ad, 8) | (register, 0x8, 8) | inferred |
| 55 | 0x71565c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x71565c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x715664 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x715668 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x715668 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x715668 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 61 | 0x715668 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 62 | 0x715668 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x18, 8) | inferred |
| 63 | 0x71566c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x71566c | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 65 | 0x71566c | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 66 | 0x71566c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 67 | 0x715670 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 68 | 0x715674 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x715678 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x715678 | (unique, 0x3b500, 8) = phi((unique, 0x10000275, 8), (unique, 0x1000027d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000275, 8), (unique, 0x1000027d, 8) | inferred |
| 71 | 0x715678 | (unique, 0x10000275, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x715678 | (unique, 0x1000027d, 8) = copy((unique, 0x100002b5, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100002b5, 8) | inferred |
| 73 | 0x715678 | (unique, 0x100002b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b5, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x71567c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 75 | 0x71567c | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71567c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x71567c | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 78 | 0x715680 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x715688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x715688 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x715688 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 82 | 0x715688 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x4, 8) | inferred |
| 83 | 0x71568c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x715690 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 85 | 0x715690 | (stack, 0xffffffffffffffd4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x715690 | (stack, 0xffffffffffffffd0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x715694 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x715694 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x715694 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 90 | 0x715694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 91 | 0x71569c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x7156a4 | *((unique, 0x10000255, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (register, 0x5000, 4) | exact |
| 93 | 0x7156a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 94 | 0x7156a4 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x7156a4 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7156a4 | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7156a4 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 98 | 0x7156a4 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7156a4 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x4, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7156a4 | *((unique, 0x1000026d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026d, 8), (register, 0x5000, 4) | exact |
| 101 | 0x7156ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x7156ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 103 | 0x7156ac | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x7156ac | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7156ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 106 | 0x7156b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 107 | 0x7156b0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4) | inferred |
| 108 | 0x7156b0 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0xb3, 4) | inferred |
| 109 | 0x7156b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 110 | 0x7156e0 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 111 | 0x7156e0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xce, 4) | inferred |
| 112 | 0x7156e0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xce, 4) | inferred |
| 113 | 0x7156e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 114 | 0x7156e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x7156f4 | return (unique, 0x100002bd, 8) |  | (const, 0x0, 8), (unique, 0x100002bd, 8) | inferred |
| 116 | 0x7156f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 117 | 0x7156f4 | (unique, 0x100002bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7155ec\n0x715638"]
    BB1["Block 1\n0x715638\n0x715638"]
    BB2["Block 2\n0x715638\n0x715678"]
    BB3["Block 3\n0x715678\n0x715678"]
    BB4["Block 4\n0x715678\n0x7156f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7155ec | 0x715638 | 0 | 2 |
| 1 | 0x715638 | 0x715638 | 1 | 1 |
| 2 | 0x715638 | 0x715678 | 2 | 2 |
| 3 | 0x715678 | 0x715678 | 1 | 1 |
| 4 | 0x715678 | 0x7156f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7155ec\n0x7156f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7155ec | 0x7156f7 | 67 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToBoatSteeringWheel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0x1000026d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002bd |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Multiply3x3_callee["Multiply3x3"]
    CreateFirstSubTask -->|"call"| Multiply3x3_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateFirstSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x715654` | No | Yes | Multiply3x3 |
| `operator_new` | `CTask` | `0x32c460` | `0x7156b0` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x7156e0` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881490` | — | — | INDIRECTION | No | Yes |
| `0x8f4dc8` | — | — | DATA | No | Yes |
| `0x937738` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToBoatSteeringWheel`

```mermaid
classDiagram
    class CTaskComplexGoToBoatSteeringWheel {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CVehicle * m_pTargetVehicle
        bool m_bAchievedPoint
        int m_iStartTime
        CTaskComplexGoToBoatSteeringWheel()
        CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9376d0`
