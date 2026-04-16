# Function: `ComputeTargetPos`

> **Qualified Name:** `CTaskComplexGoToBoatSteeringWheel::ComputeTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7158e8` |
| **Signature** | `void ComputeTargetPos(CTaskComplexGoToBoatSteeringWheel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToBoatSteeringWheel` |
| **Class** | `CTaskComplexGoToBoatSteeringWheel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x7158e8` .. `0x7159a3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5889
DWARF DIE: f2de1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeTargetPos(CTaskComplexGoToBoatSteeringWheel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7158e8
 * Qualified namespace: CTaskComplexGoToBoatSteeringWheel
 * Class / struct (namespace): CTaskComplexGoToBoatSteeringWheel
 * Signature: void ComputeTargetPos(CTaskComplexGoToBoatSteeringWheel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: CTaskComplexGoToBoatSteeringWheel * | CTaskComplexGoToBoatSteeringWheel
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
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
/* TaskCarAccessories.cpp:5889
   DWARF DIE: f2de1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeTargetPos(CTaskComplexGoToBoatSteeringWheel * this) */

void __thiscall
CTaskComplexGoToBoatSteeringWheel::ComputeTargetPos(CTaskComplexGoToBoatSteeringWheel *this)

{
  undefined8 *puVar1;
  long lVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  CBaseModelInfo *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  RwV3d local_30;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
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
  CVar9 = Multiply3x3((this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                      m_pMat,(CVector *)&local_30);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar7 = (pCVar3->m_translate).super_RwV3d.y;
  fVar8 = (pCVar3->m_translate).super_RwV3d.z;
  (this->m_vTargetPos).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x + CVar9.super_RwV3d.x;
  (this->m_vTargetPos).super_RwV3d.y = fVar7 + CVar9.super_RwV3d.y;
  (this->m_vTargetPos).super_RwV3d.z = fVar8 + CVar9.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7158e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7158fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7158fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x715908` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x715908` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x715908` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x715908` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x715908` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000eb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x715910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x715910` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x715910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x715914` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x715914` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x715914` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x715914` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x715914` | **PTRADD** | `(unique, 0x10000213, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x715914` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x715914` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 18 | `0x715914` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 19 | `0x715914` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 20 | `0x715914` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 21 | `0x715914` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 22 | `0x715918` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 23 | `0x715918` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x715918` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71591c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 26 | `0x715920` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 27 | `0x715924` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x715924` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x715924` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000263, 8), (unique, 0x1000026b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x715924` | **COPY** | `(unique, 0x10000263, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 31 | `0x715924` | **COPY** | `(unique, 0x1000026b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 32 | `0x715928` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (unique, 0x3b500, 8)` | Integer addition |
| 33 | `0x715928` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 34 | `0x715928` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 35 | `0x71592c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000283, 8)` | Load value from memory address |
| 36 | `0x71592c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x71592c` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 38 | `0x715934` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 39 | `0x71593c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x71593c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71593c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71593c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71593c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x715940` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000028b, 8)` | Direct function call |
| 45 | `0x715940` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x715940` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x715940` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x715940` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x715940` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x715940` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 51 | `0x715948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x715948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71594c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x71594c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71594c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71594c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71594c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x715950` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x715950` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x715950` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x715950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x715954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x715958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x71595c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x71595c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000253, 8), (unique, 0x1000025b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x71595c` | **COPY** | `(unique, 0x10000253, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x71595c` | **COPY** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000293, 8)` | Direct copy/assignment of a value |
| 68 | `0x71595c` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x715960` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 70 | `0x715960` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x715960` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x715960` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x715964` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 74 | `0x71596c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x71596c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71596c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71596c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x715970` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 79 | `0x715978` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x715978` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x715978` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x715978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x715980` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 84 | `0x715988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (register, 0x5000, 4)` | Store value to memory address |
| 85 | `0x715988` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x715988` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x715988` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x715988` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x715988` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x715988` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x715988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 92 | `0x715990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x715990` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x715990` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x715990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7159a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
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
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 232 | 305 | 73 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 67 | 314 | 247 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 57 | 180 | 123 |
| lVar2 | (unique, 0x10000263, 8) | ? | — | 180 | 311 | 131 |
| lVar2 | (unique, 0x1000026b, 8) | ? | — | 180 | 312 | 132 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 179 | 248 | 69 |
| pCVar3 | (unique, 0x10000253, 8) | ? | — | 179 | 309 | 130 |
| pCVar3 | (unique, 0x1000025b, 8) | ? | — | 179 | 310 | 131 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 41 | 294 | 253 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 30 | 291 | 261 |
| local_30 | (register, 0x4048, 8) | ? | — | 67 | 222 | 155 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 222 | 222 | 0 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 79 | 244 | 165 |
| fVar7 | (register, 0x5000, 4) | ? | — | 122 | 127 | 5 |
| fVar8 | (register, 0x5000, 4) | ? | — | 135 | 142 | 7 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 73 | 178 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToBoatSteeringWheel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x3b500, 8) | 0x715924 | INT_ADD@0x715928 |
| pCVar3 | (unique, 0x3b500, 8) | 0x71595c | PTRSUB@0x715960, PTRSUB@0x71596c, PTRSUB@0x715978 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 43

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7158e8 | — |
| block_1 | BlockNode | B1 | 0x715924 | — |
| block_2 | BlockNode | B2 | 0x715924 | — |
| block_3 | BlockNode | B3 | 0x71595c | — |
| block_4 | BlockNode | B4 | 0x71595c | — |
| stmt_0 | StmtNode | assignment | 0x7158e8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7158fc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7158fc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x715908 | 3 |
| expr_7 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x715908 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x715908 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x715908 | 6 |
| expr_13 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715908 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000eb, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | load | 0x715910 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x715910 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x715910 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x715914 | 11 |
| expr_23 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x715914 | 12 |
| expr_25 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x715914 | 13 |
| expr_27 | ExprNode | (unique, 0x10000203, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x715914 | 14 |
| expr_29 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x26, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x715914 | 15 |
| expr_31 | ExprNode | (unique, 0x10000213, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x715914 | 16 |
| expr_33 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x27, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x715914 | 17 |
| expr_35 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x715914 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_38 | StmtNode | load | 0x715914 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_40 | StmtNode | load | 0x715914 | 20 |
| expr_41 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_42 | StmtNode | load | 0x715914 | 21 |
| expr_43 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_44 | StmtNode | load | 0x715918 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x715918 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x715918 | 24 |
| expr_49 | ExprNode | (unique, 0x10000113, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71591c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x715920 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x715924 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x715924 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x715924 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000263, 8), (unique, 0x1000026b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x715924 | 30 |
| expr_61 | ExprNode | (unique, 0x10000263, 8) (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x715924 | 31 |
| expr_63 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4050, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x715928 | 32 |
| expr_65 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (unique, 0x3b500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x715928 | 33 |
| expr_67 | ExprNode | (unique, 0x10000273, 8) (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x715928 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_70 | StmtNode | load | 0x71592c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000283, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71592c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71592c | 37 |
| expr_75 | ExprNode | (unique, 0x10000283, 8) (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x715934 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | load | 0x71593c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71593c | 40 |
| expr_81 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71593c | 41 |
| expr_83 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71593c | 42 |
| expr_85 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71593c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | call | 0x715940 | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_90 | StmtNode | assignment | 0x715940 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x715940 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x715940 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x715940 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0x49, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x715940 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x49, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x715940 | 50 |
| expr_101 | ExprNode | (unique, 0x1000028b, 8) (register, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x715948 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x715948 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71594c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71594c | 54 |
| expr_109 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71594c | 55 |
| expr_111 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71594c | 56 |
| expr_113 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71594c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019b, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x715950 | 58 |
| expr_117 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x715950 | 59 |
| expr_119 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x715950 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x715950 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x715954 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x715958 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x71595c | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x71595c | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000253, 8), (unique, 0x1000025b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71595c | 66 |
| expr_133 | ExprNode | (unique, 0x10000253, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71595c | 67 |
| expr_135 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000293, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71595c | 68 |
| expr_137 | ExprNode | (unique, 0x10000293, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x715960 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x715960 | 70 |
| expr_141 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x715960 | 71 |
| expr_143 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x715960 | 72 |
| expr_145 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x715964 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | load | 0x71596c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71596c | 75 |
| expr_151 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71596c | 76 |
| expr_153 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71596c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x715970 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | load | 0x715978 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x715978 | 80 |
| expr_161 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x715978 | 81 |
| expr_163 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x715978 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x715980 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | store | 0x715988 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x715988 | 85 |
| expr_171 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x715988 | 86 |
| expr_173 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x715988 | 87 |
| expr_175 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x715988 | 88 |
| expr_177 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x715988 | 89 |
| expr_179 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x715988 | 90 |
| expr_181 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x715988 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024b, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | store | 0x715990 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x715990 | 93 |
| expr_187 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x715990 | 94 |
| expr_189 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x715990 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | return | 0x7159a0 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7158e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7158fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7158fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x715908 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x715908 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 5 | 0x715908 | (unique, 0x10000043, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x715908 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x715908 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000eb, 8), (const, 0x32, 8) | inferred |
| 8 | 0x715910 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x715910 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x715910 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 11 | 0x715914 | (unique, 0x100001f3, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001f3, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 12 | 0x715914 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x24, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x24, 8) | inferred |
| 13 | 0x715914 | (unique, 0x10000203, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000203, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 14 | 0x715914 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x26, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x26, 8) | inferred |
| 15 | 0x715914 | (unique, 0x10000213, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000213, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 16 | 0x715914 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x27, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x27, 8) | inferred |
| 17 | 0x715914 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 18 | 0x715914 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 19 | 0x715914 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 20 | 0x715914 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 21 | 0x715914 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 22 | 0x715918 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 23 | 0x715918 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 24 | 0x715918 | (unique, 0x10000113, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x71591c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 26 | 0x715920 | (register, 0x4050, 8) = copy((const, 0x30, 8)) | (register, 0x4050, 8) | (const, 0x30, 8) | inferred |
| 27 | 0x715924 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x715924 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x715924 | (unique, 0x3b500, 8) = phi((unique, 0x10000263, 8), (unique, 0x1000026b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000263, 8), (unique, 0x1000026b, 8) | inferred |
| 30 | 0x715924 | (unique, 0x10000263, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000263, 8) | (unique, 0x3b500, 8) | inferred |
| 31 | 0x715924 | (unique, 0x1000026b, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000026b, 8) | (register, 0x4050, 8) | inferred |
| 32 | 0x715928 | (unique, 0x1000027b, 8) = (unique, 0x10000273, 8) + (unique, 0x3b500, 8) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (unique, 0x3b500, 8) | exact |
| 33 | 0x715928 | (unique, 0x10000273, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000273, 8) | (register, 0x4048, 8) | inferred |
| 34 | 0x715928 | (unique, 0x24100, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000027b, 8) | inferred |
| 35 | 0x71592c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000283, 8) | exact |
| 36 | 0x71592c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 37 | 0x71592c | (unique, 0x10000283, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000283, 8) | (unique, 0xc000, 8) | inferred |
| 38 | 0x715934 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 39 | 0x71593c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x71593c | (unique, 0x10000063, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x71593c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71593c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71593c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x18, 8) | inferred |
| 44 | 0x715940 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x1000028b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000028b, 8) | inferred |
| 45 | 0x715940 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 46 | 0x715940 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 47 | 0x715940 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 48 | 0x715940 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0x49, 4) | inferred |
| 49 | 0x715940 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x49, 4) | inferred |
| 50 | 0x715940 | (unique, 0x1000028b, 8) = cast((register, 0x8, 8)) | (unique, 0x1000028b, 8) | (register, 0x8, 8) | inferred |
| 51 | 0x715948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x715948 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x71594c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x71594c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x71594c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71594c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 57 | 0x71594c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019b, 8), (const, 0x18, 8) | inferred |
| 58 | 0x715950 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x715950 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 60 | 0x715950 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x715950 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 62 | 0x715954 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 63 | 0x715958 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x71595c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x71595c | (unique, 0x3b500, 8) = phi((unique, 0x10000253, 8), (unique, 0x1000025b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000253, 8), (unique, 0x1000025b, 8) | inferred |
| 66 | 0x71595c | (unique, 0x10000253, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000253, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x71595c | (unique, 0x1000025b, 8) = copy((unique, 0x10000293, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000293, 8) | inferred |
| 68 | 0x71595c | (unique, 0x10000293, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x715960 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 70 | 0x715960 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x715960 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 72 | 0x715960 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 73 | 0x715964 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x71596c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x71596c | (unique, 0x100000ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71596c | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 77 | 0x71596c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 78 | 0x715970 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x715978 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x715978 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x715978 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 82 | 0x715978 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 83 | 0x715980 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x715988 | *((unique, 0x10000233, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (register, 0x5000, 4) | exact |
| 85 | 0x715988 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x715988 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 87 | 0x715988 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x715988 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x715988 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 90 | 0x715988 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x4, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | inferred |
| 91 | 0x715988 | *((unique, 0x1000024b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (register, 0x5000, 4) | exact |
| 92 | 0x715990 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 93 | 0x715990 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x715990 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 95 | 0x715990 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 96 | 0x7159a0 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x7158e8\n0x715924"]
    BB1["Block 1\n0x715924\n0x715924"]
    BB2["Block 2\n0x715924\n0x71595c"]
    BB3["Block 3\n0x71595c\n0x71595c"]
    BB4["Block 4\n0x71595c\n0x7159a0"]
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
| 0 | 0x7158e8 | 0x715924 | 0 | 2 |
| 1 | 0x715924 | 0x715924 | 1 | 1 |
| 2 | 0x715924 | 0x71595c | 2 | 2 |
| 3 | 0x71595c | 0x71595c | 1 | 1 |
| 4 | 0x71595c | 0x7159a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7158e8\n0x7159a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7158e8 | 0x7159a3 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToBoatSteeringWheel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetPos["ComputeTargetPos"]
    Multiply3x3_callee["Multiply3x3"]
    ComputeTargetPos -->|"call"| Multiply3x3_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x715940` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8814a0` | — | — | INDIRECTION | No | Yes |
| `0x8f4e08` | — | — | DATA | No | Yes |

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
