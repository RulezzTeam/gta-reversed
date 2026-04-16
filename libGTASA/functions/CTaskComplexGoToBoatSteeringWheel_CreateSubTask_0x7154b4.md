# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexGoToBoatSteeringWheel::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7154b4` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexGoToBoatSteeringWheel * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToBoatSteeringWheel` |
| **Class** | `CTaskComplexGoToBoatSteeringWheel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x7154b4` .. `0x7155eb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5867
DWARF DIE: f2d8e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToBoatSteeringWheel * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7154b4
 * Qualified namespace: CTaskComplexGoToBoatSteeringWheel
 * Class / struct (namespace): CTaskComplexGoToBoatSteeringWheel
 * Signature: CTask * CreateSubTask(CTaskComplexGoToBoatSteeringWheel * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskComplexGoToBoatSteeringWheel * | CTaskComplexGoToBoatSteeringWheel
 * TYPE: undefined8 * | undefined8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5867
   DWARF DIE: f2d8e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToBoatSteeringWheel * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexGoToBoatSteeringWheel::CreateSubTask
          (CTaskComplexGoToBoatSteeringWheel *this,int iSubTaskType)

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
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x387) {
                    /* Begin: inline void ComputeTargetPos(CTaskComplexGoToBoatSteeringWheel * this)
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CMatrix * Matrix@[???]
                       Unresolved local var: CVector vecWheelPosition@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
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
  }
  else if (iSubTaskType == 0xcb) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill
              ((CTaskSimpleStandStill *)this_00,-1,false,false,8.0);
  }
  else {
    this_00 = (CTaskComplexGoToPointAndStandStill *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7154b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7154c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 2 | `0x7154cc` | **CBRANCH** | `` | `(ram, 0x7154fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7154d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 4 | `0x7154d4` | **CBRANCH** | `` | `(ram, 0x7155d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7154dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 6 | `0x7154f4` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x100002cf, 8), (const, 0xffffffff, 4), ...` | Direct function call |
| 7 | `0x7154f4` | **CAST** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x7154f8` | **BRANCH** | `` | `(ram, 0x7155d8, 1)` | Unconditional jump to target address |
| 9 | `0x7154fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7154fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x715508` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x715508` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x715508` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x715508` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x715508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x715510` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x715510` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x715510` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x715514` | **PTRADD** | `(unique, 0x10000227, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x715514` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x715514` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x715514` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x715514` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x715514` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x715514` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 26 | `0x715514` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 27 | `0x715514` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 28 | `0x715514` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 29 | `0x715514` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 30 | `0x715518` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 31 | `0x715518` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x715518` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71551c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 34 | `0x715520` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 35 | `0x715524` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x715524` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x715524` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000297, 8), (unique, 0x1000029f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x715524` | **COPY** | `(unique, 0x10000297, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 39 | `0x715524` | **COPY** | `(unique, 0x1000029f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 40 | `0x715528` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (unique, 0x3b500, 8)` | Integer addition |
| 41 | `0x715528` | **CAST** | `(unique, 0x100002a7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 42 | `0x715528` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 43 | `0x71552c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 44 | `0x71552c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x71552c` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x715534` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 47 | `0x71553c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x71553c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71553c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71553c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71553c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x715540` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100002bf, 8)` | Direct function call |
| 53 | `0x715540` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x715540` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x715540` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x715540` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x715540` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x715540` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 59 | `0x715548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x715548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x715550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x715554` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x715554` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x715554` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x715554` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x715554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x715558` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x715558` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x715558` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x715558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71555c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x715560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x715564` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x715564` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000287, 8), (unique, 0x1000028f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x715564` | **COPY** | `(unique, 0x10000287, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x715564` | **COPY** | `(unique, 0x1000028f, 8)` | `(unique, 0x100002c7, 8)` | Direct copy/assignment of a value |
| 77 | `0x715564` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x715568` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 79 | `0x715568` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x715568` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x715568` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71556c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 83 | `0x715574` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x715574` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x715574` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x715574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x715578` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 88 | `0x71557c` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 89 | `0x71557c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 90 | `0x71557c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 91 | `0x715580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x715580` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x715580` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x715580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x715588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 96 | `0x715590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000267, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x715590` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x715590` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x715590` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x715590` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x715590` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x715590` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x715590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 104 | `0x715598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x715598` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x715598` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x715598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x71559c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 109 | `0x71559c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x71559c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7155cc` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 112 | `0x7155cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7155cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7155d0` | **BRANCH** | `` | `(ram, 0x7155d8, 1)` | Unconditional jump to target address |
| 115 | `0x7155d4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x7155d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 117 | `0x7155d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7155e8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d7, 8)` | Return from current function |
| 119 | `0x7155e8` | **CAST** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 579 | 653 | 74 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 134 | 662 | 528 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 298 | 596 | 298 |
| pCVar3 | (unique, 0x10000287, 8) | ? | — | 298 | 657 | 359 |
| pCVar3 | (unique, 0x1000028f, 8) | ? | — | 298 | 658 | 360 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 25 | 37 | 12 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 124 | 300 | 176 |
| lVar2 | (unique, 0x10000297, 8) | ? | — | 300 | 659 | 359 |
| lVar2 | (unique, 0x1000029f, 8) | ? | — | 300 | 660 | 360 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 666 | 620 |
| this_00 | (register, 0x4000, 8) | ? | — | 234 | 422 | 188 |
| this_00 | (register, 0x4098, 8) | ? | — | 61 | 422 | 361 |
| this_00 | (register, 0x4098, 8) | ? | — | 83 | 422 | 339 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 108 | 642 | 534 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 156 | 592 | 436 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 97 | 639 | 542 |
| local_30 | (register, 0x4048, 8) | ? | — | 134 | 538 | 404 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 538 | 538 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 537 | 539 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 539 | 540 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 540 | 540 | 0 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 140 | 277 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToBoatSteeringWheel * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x715564 | PTRSUB@0x715568, PTRSUB@0x715574, PTRSUB@0x715580 |
| lVar2 | (unique, 0x3b500, 8) | 0x715524 | INT_ADD@0x715528 |
| this_00 | (register, 0x4098, 8) | 0x7155d8 | COPY@0x7155d8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 57

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7154b4 | — |
| block_1 | BlockNode | B1 | 0x7154fc | — |
| block_2 | BlockNode | B2 | 0x715524 | — |
| block_3 | BlockNode | B3 | 0x715524 | — |
| block_4 | BlockNode | B4 | 0x715564 | — |
| block_5 | BlockNode | B5 | 0x715564 | — |
| block_6 | BlockNode | B6 | 0x7154d0 | — |
| block_7 | BlockNode | B7 | 0x7155d4 | — |
| block_8 | BlockNode | B8 | 0x7154d8 | — |
| block_9 | BlockNode | B9 | 0x7155d8 | — |
| stmt_0 | StmtNode | assignment | 0x7154b4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7154c4 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7154cc | 2 |
| expr_5 | ExprNode | None (ram, 0x7154fc, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7154d0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7154d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x7155d4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7154dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7154f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x322130, 8), (unique, 0x100002cf, 8), (const, 0xffffffff, 4), (co... | — | — |
| stmt_14 | StmtNode | assignment | 0x7154f4 | 7 |
| expr_15 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7154f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x7155d8, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7154fc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7154fc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x715508 | 11 |
| expr_23 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x715508 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x715508 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x715508 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x715508 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011f, 8), (const, 0x32, 8) | — | — |
| stmt_32 | StmtNode | load | 0x715510 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x715510 | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715510 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x715514 | 19 |
| expr_39 | ExprNode | (unique, 0x10000227, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x715514 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x715514 | 21 |
| expr_43 | ExprNode | (unique, 0x10000237, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x715514 | 22 |
| expr_45 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x26, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x715514 | 23 |
| expr_47 | ExprNode | (unique, 0x10000247, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x715514 | 24 |
| expr_49 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x27, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x715514 | 25 |
| expr_51 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x715514 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_54 | StmtNode | load | 0x715514 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_56 | StmtNode | load | 0x715514 | 28 |
| expr_57 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_58 | StmtNode | load | 0x715514 | 29 |
| expr_59 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000024f, 8) | — | — |
| stmt_60 | StmtNode | load | 0x715518 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x715518 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x715518 | 32 |
| expr_65 | ExprNode | (unique, 0x10000147, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71551c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x715520 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x715524 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x715524 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x715524 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x715524 | 38 |
| expr_77 | ExprNode | (unique, 0x10000297, 8) (unique, 0x3b500, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x715524 | 39 |
| expr_79 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4050, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x715528 | 40 |
| expr_81 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (unique, 0x3b500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x715528 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x715528 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002af, 8) | — | — |
| stmt_86 | StmtNode | load | 0x71552c | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71552c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71552c | 45 |
| expr_91 | ExprNode | (unique, 0x100002b7, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x715534 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | load | 0x71553c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71553c | 48 |
| expr_97 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71553c | 49 |
| expr_99 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71553c | 50 |
| expr_101 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71553c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | call | 0x715540 | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_106 | StmtNode | assignment | 0x715540 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x715540 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x715540 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x715540 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x715540 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x8c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x715540 | 58 |
| expr_117 | ExprNode | (unique, 0x100002bf, 8) (register, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x715548 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x715548 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x715550 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x715554 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x715554 | 63 |
| expr_127 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x715554 | 64 |
| expr_129 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x715554 | 65 |
| expr_131 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x715554 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x715558 | 67 |
| expr_135 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x715558 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x715558 | 69 |
| expr_139 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x715558 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001df, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71555c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x715560 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x715564 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x715564 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x715564 | 75 |
| expr_151 | ExprNode | (unique, 0x10000287, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x715564 | 76 |
| expr_153 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100002c7, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x715564 | 77 |
| expr_155 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x715568 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x715568 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x715568 | 80 |
| expr_161 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x715568 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71556c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | load | 0x715574 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x715574 | 84 |
| expr_169 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x715574 | 85 |
| expr_171 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x715574 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x715578 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x71557c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x71557c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x71557c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | load | 0x715580 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x715580 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x715580 | 93 |
| expr_187 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x715580 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x715588 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | store | 0x715590 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000267, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x715590 | 97 |
| expr_195 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x715590 | 98 |
| expr_197 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x715590 | 99 |
| expr_199 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x715590 | 100 |
| expr_201 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x715590 | 101 |
| expr_203 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x715590 | 102 |
| expr_205 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x715590 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | store | 0x715598 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x715598 | 105 |
| expr_211 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x715598 | 106 |
| expr_213 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x715598 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x71559c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71559c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xea, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x71559c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0xea, 4) | — | — |
| stmt_222 | StmtNode | call | 0x7155cc | 111 |
| expr_223 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x2... | — | — |
| stmt_224 | StmtNode | assignment | 0x7155cc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x105, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7155cc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x105, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x7155d0 | 114 |
| expr_229 | ExprNode | None (ram, 0x7155d8, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7155d4 | 115 |
| expr_231 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7155d8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7155d8 | 117 |
| expr_235 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_236 | StmtNode | return | 0x7155e8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d7, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7155e8 | 119 |
| expr_239 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7154b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7154c4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 2 | 0x7154cc | if ((register, 0x108, 1)) goto (ram, 0x7154fc, 1) |  | (ram, 0x7154fc, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7154d0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 4 | 0x7154d4 | if ((register, 0x108, 1)) goto (ram, 0x7155d4, 1) |  | (ram, 0x7155d4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7154dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 6 | 0x7154f4 | (ram, 0x322130, 8)((unique, 0x100002cf, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x100002cf, 8), (const, 0xffffffff, 4)... | inferred |
| 7 | 0x7154f4 | (unique, 0x100002cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x7154f8 | branch((ram, 0x7155d8, 1)) |  | (ram, 0x7155d8, 1) | inferred |
| 9 | 0x7154fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7154fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x715508 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x715508 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 13 | 0x715508 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x715508 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x715508 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011f, 8), (const, 0x32, 8) | inferred |
| 16 | 0x715510 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x715510 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x715510 | (unique, 0xe300, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x715514 | (unique, 0x10000227, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000227, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 20 | 0x715514 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x24, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x24, 8) | inferred |
| 21 | 0x715514 | (unique, 0x10000237, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000237, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 22 | 0x715514 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x26, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x26, 8) | inferred |
| 23 | 0x715514 | (unique, 0x10000247, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000247, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 24 | 0x715514 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x27, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x27, 8) | inferred |
| 25 | 0x715514 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 26 | 0x715514 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 27 | 0x715514 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 28 | 0x715514 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 29 | 0x715514 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 30 | 0x715518 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 31 | 0x715518 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 32 | 0x715518 | (unique, 0x10000147, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71551c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 34 | 0x715520 | (register, 0x4050, 8) = copy((const, 0x30, 8)) | (register, 0x4050, 8) | (const, 0x30, 8) | inferred |
| 35 | 0x715524 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x715524 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x715524 | (unique, 0x3b500, 8) = phi((unique, 0x10000297, 8), (unique, 0x1000029f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | inferred |
| 38 | 0x715524 | (unique, 0x10000297, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000297, 8) | (unique, 0x3b500, 8) | inferred |
| 39 | 0x715524 | (unique, 0x1000029f, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000029f, 8) | (register, 0x4050, 8) | inferred |
| 40 | 0x715528 | (unique, 0x100002af, 8) = (unique, 0x100002a7, 8) + (unique, 0x3b500, 8) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (unique, 0x3b500, 8) | exact |
| 41 | 0x715528 | (unique, 0x100002a7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002a7, 8) | (register, 0x4048, 8) | inferred |
| 42 | 0x715528 | (unique, 0x24100, 8) = cast((unique, 0x100002af, 8)) | (unique, 0x24100, 8) | (unique, 0x100002af, 8) | inferred |
| 43 | 0x71552c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 44 | 0x71552c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x71552c | (unique, 0x100002b7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b7, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x715534 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 47 | 0x71553c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x71553c | (unique, 0x1000008f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x71553c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 50 | 0x71553c | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71553c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x18, 8) | inferred |
| 52 | 0x715540 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100002bf, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100002bf, 8) | inferred |
| 53 | 0x715540 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 54 | 0x715540 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 55 | 0x715540 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 56 | 0x715540 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0x8c, 4) | inferred |
| 57 | 0x715540 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x8c, 4) | inferred |
| 58 | 0x715540 | (unique, 0x100002bf, 8) = cast((register, 0x8, 8)) | (unique, 0x100002bf, 8) | (register, 0x8, 8) | inferred |
| 59 | 0x715548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x715548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 61 | 0x715550 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x715554 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x715554 | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x715554 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 65 | 0x715554 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 66 | 0x715554 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 67 | 0x715558 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x715558 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 69 | 0x715558 | (unique, 0x100001df, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 70 | 0x715558 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001df, 8), (const, 0x8, 8) | inferred |
| 71 | 0x71555c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 72 | 0x715560 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 73 | 0x715564 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x715564 | (unique, 0x3b500, 8) = phi((unique, 0x10000287, 8), (unique, 0x1000028f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | inferred |
| 75 | 0x715564 | (unique, 0x10000287, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000287, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x715564 | (unique, 0x1000028f, 8) = copy((unique, 0x100002c7, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100002c7, 8) | inferred |
| 77 | 0x715564 | (unique, 0x100002c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c7, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x715568 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 79 | 0x715568 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x715568 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 81 | 0x715568 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 82 | 0x71556c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x715574 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x715574 | (unique, 0x100000df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x715574 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 86 | 0x715574 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 87 | 0x715578 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x71557c | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 89 | 0x71557c | (stack, 0xffffffffffffffd4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4) | inferred |
| 90 | 0x71557c | (stack, 0xffffffffffffffd0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4) | inferred |
| 91 | 0x715580 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x715580 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x715580 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 94 | 0x715580 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 95 | 0x715588 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x715590 | *((unique, 0x10000267, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000267, 8), (register, 0x5000, 4) | exact |
| 97 | 0x715590 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 98 | 0x715590 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 99 | 0x715590 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 100 | 0x715590 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 101 | 0x715590 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 102 | 0x715590 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x4, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x4, 8) | inferred |
| 103 | 0x715590 | *((unique, 0x1000027f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x5000, 4) | exact |
| 104 | 0x715598 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x715598 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x715598 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 107 | 0x715598 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 108 | 0x71559c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 109 | 0x71559c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xea, 4) | inferred |
| 110 | 0x71559c | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0xea, 4) | inferred |
| 111 | 0x7155cc | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 112 | 0x7155cc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x105, 4) | inferred |
| 113 | 0x7155cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x105, 4) | inferred |
| 114 | 0x7155d0 | branch((ram, 0x7155d8, 1)) |  | (ram, 0x7155d8, 1) | inferred |
| 115 | 0x7155d4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x7155d8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 117 | 0x7155d8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x7155e8 | return (unique, 0x100002d7, 8) |  | (const, 0x0, 8), (unique, 0x100002d7, 8) | inferred |
| 119 | 0x7155e8 | (unique, 0x100002d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7154b4\n0x7154cc"]
    BB1["Block 1\n0x7154fc\n0x715524"]
    BB2["Block 2\n0x715524\n0x715524"]
    BB3["Block 3\n0x715524\n0x715564"]
    BB4["Block 4\n0x715564\n0x715564"]
    BB5["Block 5\n0x715564\n0x7155d0"]
    BB6["Block 6\n0x7154d0\n0x7154d4"]
    BB7["Block 7\n0x7155d4\n0x7155d4"]
    BB8["Block 8\n0x7154d8\n0x7154f8"]
    BB9["Block 9\n0x7155d8\n0x7155e8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7154b4 | 0x7154cc | 0 | 2 |
| 1 | 0x7154fc | 0x715524 | 1 | 2 |
| 2 | 0x715524 | 0x715524 | 1 | 1 |
| 3 | 0x715524 | 0x715564 | 2 | 2 |
| 4 | 0x715564 | 0x715564 | 1 | 1 |
| 5 | 0x715564 | 0x7155d0 | 2 | 1 |
| 6 | 0x7154d0 | 0x7154d4 | 1 | 2 |
| 7 | 0x7155d4 | 0x7155d4 | 1 | 1 |
| 8 | 0x7154d8 | 0x7154f8 | 1 | 1 |
| 9 | 0x7155d8 | 0x7155e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7154b4\n0x7154cf"]
    BB1["Block 1\n0x7154d0\n0x7154d7"]
    BB2["Block 2\n0x7154d8\n0x7154fb"]
    BB3["Block 3\n0x7154fc\n0x7155d3"]
    BB4["Block 4\n0x7155d4\n0x7155d7"]
    BB5["Block 5\n0x7155d8\n0x7155eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7154b4 | 0x7154cf | 7 |
| 1 | 0x7154d0 | 0x7154d7 | 2 |
| 2 | 0x7154d8 | 0x7154fb | 9 |
| 3 | 0x7154fc | 0x7155d3 | 54 |
| 4 | 0x7155d4 | 0x7155d7 | 1 |
| 5 | 0x7155d8 | 0x7155eb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToBoatSteeringWheel * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000267, 8) |
| global_write | addr: (unique, 0x1000027f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002d7 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    Multiply3x3_callee["Multiply3x3"]
    CreateSubTask -->|"call"| Multiply3x3_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7154dc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x7154f4` | No | Yes | CTaskSimpleStandStill |
| `Multiply3x3` | `—` | `0x31b400` | `0x715540` | No | Yes | Multiply3x3 |
| `operator_new` | `CTask` | `0x32c460` | `0x71559c` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x7155cc` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881488` | — | — | INDIRECTION | No | Yes |
| `0x8f4da8` | — | — | DATA | No | Yes |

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
