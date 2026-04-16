# Function: `SetCharCoordinates`

> **Qualified Name:** `CRunningScript::SetCharCoordinates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f7330` |
| **Signature** | `void SetCharCoordinates(CRunningScript * this, CPed * pPed, float NewX, float NewY, float NewZ, bool bWarpGang, bool bOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x4f7330` .. `0x4f748b` |

## Function Metadata

**Comment:**

script.cpp:9567
DWARF DIE: 608169
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCharCoordinates(CRunningScript * this, CPed * pPed, float NewX, float NewY, float NewZ, bool bWarpGang, bool bOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f7330
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void SetCharCoordinates(CRunningScript * this, CPed * pPed, float NewX, float NewY, float NewZ, bool bWarpGang, bool bOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: Teleport @ 0x32d2f0 | CPedGroup
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: ulong | ulong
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
/* script.cpp:9567
   DWARF DIE: 608169
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCharCoordinates(CRunningScript * this, CPed * pPed, float NewX,
   float NewY, float NewZ, bool bWarpGang, bool bOffset) */

void __thiscall
CRunningScript::SetCharCoordinates
          (CRunningScript *this,CPed *pPed,float NewX,float NewY,float NewZ,bool bWarpGang,
          bool bOffset)

{
  bool bVar1;
  CPedGroup *this_00;
  CVehicle *this_01;
  float fVar2;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  CVector local_60;
  ulong uVar3;
  
  uVar3 = CONCAT44(in_register_00005044,NewZ);
                    /* Unresolved local var: CVehicle * pVehicle@[???] */
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    this_01 = (CVehicle *)0x0;
  }
  else {
    this_01 = pPed->m_pMyVehicle;
  }
  if (NewZ <= -100.0) {
    fVar2 = CWorld::FindGroundZForCoord(NewX,NewY);
    uVar3 = CONCAT44(extraout_var,fVar2);
  }
  local_60.super_RwV3d.x = NewX;
  local_60.super_RwV3d.y = NewY;
  if (this_01 == (CVehicle *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
    if (bOffset) {
      fVar2 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)pPed);
      uVar3 = (ulong)(uint)((float)uVar3 + fVar2);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_60.super_RwV3d.z = (RwReal)uVar3;
    CTheScripts::ClearSpaceForMissionEntity(&local_60,(CEntity *)pPed);
    this_00 = CPedGroups::GetPedsGroup(pPed);
    if (((this_00 == (CPedGroup *)0x0) ||
        (bVar1 = CPedGroupMembership::IsLeader(&this_00->m_membership,pPed), !bVar1)) ||
       (!bWarpGang)) {
      (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                (CONCAT44(in_register_00005004,NewX),CONCAT44(in_register_00005024,NewY),uVar3,pPed,
                 0);
    }
    else {
      local_60.super_RwV3d.x = NewX;
      local_60.super_RwV3d.y = NewY;
      local_60.super_RwV3d.z = (RwReal)uVar3;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CPedGroup::Teleport(this_00,&local_60);
    }
  }
  else {
    fVar2 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)this_01);
    fVar2 = (float)uVar3 + fVar2;
    (*(this_01->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
              (CONCAT44(in_register_00005004,NewX),CONCAT44(in_register_00005024,NewY),
               (ulong)(uint)fVar2,this_01,0);
    local_60.super_RwV3d.z = fVar2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTheScripts::ClearSpaceForMissionEntity(&local_60,(CEntity *)this_01);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f7330` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x4f7330` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2 | `0x4f7330` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 3 | `0x4f7330` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f7330` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f7330` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f7350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4f7350` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f7350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f7368` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000084, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x4f7368` | **CBRANCH** | `` | `(ram, 0x4f7374, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f7368` | **INT_AND** | `(unique, 0x10000084, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x4f736c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x4f7370` | **BRANCH** | `` | `(ram, 0x4f7378, 1)` | Unconditional jump to target address |
| 14 | `0x4f7374` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4f7374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f7378` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4f7384` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x4f7384` | **CBRANCH** | `` | `(ram, 0x4f7398, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4f7390` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 20 | `0x4f7390` | **INDIRECT** | `(register, 0x5004, 4)` | `(const, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4f7390` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 22 | `0x4f7398` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x4f7398` | **CBRANCH** | `` | `(ram, 0x4f73f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4f7398` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4f7398` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x4f7398` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 27 | `0x4f7398` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 28 | `0x4f73a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x10000169, 8)` | Direct function call |
| 29 | `0x4f73a0` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 30 | `0x4f73a8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 31 | `0x4f73a8` | **INT_ZEXT** | `(register, 0x5140, 8)` | `(unique, 0x10000171, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4f73a8` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 33 | `0x4f73b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 34 | `0x4f73b8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f73b8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f73b8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f73b8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f73c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x4f73c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4f73d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 41 | `0x4f73e8` | **CALL** | `` | `(ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000175, 8)` | Direct function call |
| 42 | `0x4f73e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000014d, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f73e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000151, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4f73e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000149, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4f73e8` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 46 | `0x4f73e8` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 47 | `0x4f73ec` | **BRANCH** | `` | `(ram, 0x4f7470, 1)` | Unconditional jump to target address |
| 48 | `0x4f73f0` | **CBRANCH** | `` | `(ram, 0x4f7400, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4f73f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x10000155, 8)` | Direct function call |
| 50 | `0x4f73f8` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x4f73fc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 52 | `0x4f73fc` | **INT_ZEXT** | `(register, 0x5140, 8)` | `(unique, 0x1000015d, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x4f73fc` | **CAST** | `(unique, 0x1000015d, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 54 | `0x4f7400` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4f740c` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x4f7410` | **CALL** | `` | `(ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000161, 8)` | Direct function call |
| 57 | `0x4f7410` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000014d, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f7410` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000151, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4f7410` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000141, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4f7410` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 61 | `0x4f7410` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x4f7418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x4f7418` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f7418` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f7418` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4f7420` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x4f7420` | **CBRANCH** | `` | `(ram, 0x4f7450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4f7424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4f742c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 70 | `0x4f742c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4f742c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f742c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f7430` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 74 | `0x4f7430` | **CBRANCH** | `` | `(ram, 0x4f7450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4f7434` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 76 | `0x4f7434` | **CBRANCH** | `` | `(ram, 0x4f7450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4f7448` | **CALL** | `` | `(ram, 0x32d2f0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 78 | `0x4f7448` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000012d, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f7448` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000139, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f7448` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000145, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f7448` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 82 | `0x4f7448` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 83 | `0x4f7448` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 84 | `0x4f744c` | **BRANCH** | `` | `(ram, 0x4f7470, 1)` | Unconditional jump to target address |
| 85 | `0x4f7450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 86 | `0x4f7450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4f7450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4f7450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4f7450` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f7450` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4f7450` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4f7450` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4f7460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x4f7460` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4f746c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 96 | `0x4f746c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4f746c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4f746c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4f7488` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewX | (register, 0x5000, 4) | ? | — | 84 | 1160 | 1076 |
| pPed | (register, 0x4008, 8) | ? | — | 219 | 1164 | 945 |
| NewZ | (register, 0x5040, 4) | ? | — | 75 | 717 | 642 |
| in_register_00005044 | (register, 0x5044, 4) | ? | — | 717 | 717 | 0 |
| NewY | (register, 0x5020, 4) | ? | — | 84 | 1161 | 1077 |
| bOffset | (register, 0x4018, 1) | ? | — | 198 | 198 | 0 |
| bWarpGang | (register, 0x4010, 1) | ? | — | 240 | 240 | 0 |
| this_01 | (register, 0x4098, 8) | ? | — | 88 | 1167 | 1079 |
| this_01 | (register, 0x4098, 8) | ? | — | 52 | 578 | 526 |
| this_01 | (register, 0x4098, 8) | ? | — | 274 | 578 | 304 |
| fVar2 | (register, 0x5000, 4) | ? | — | 84 | 596 | 512 |
| fVar2 | (register, 0x5000, 4) | ? | — | 201 | 202 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 92 | 96 | 4 |
| fVar2 | (register, 0x5140, 4) | ? | — | 96 | 1166 | 1070 |
| bVar1 | (register, 0x4000, 1) | ? | — | 232 | 235 | 3 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 219 | 1140 | 921 |
| extraout_var | (register, 0x5004, 4) | ? | — | 595 | 596 | 1 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 659 | 659 | 0 |
| uVar3 | (register, 0x5000, 8) | ? | — | 596 | 883 | 287 |
| uVar3 | (register, 0x5040, 8) | ? | — | 717 | 883 | 166 |
| uVar3 | (register, 0x5140, 8) | ? | — | 272 | 881 | 609 |
| uVar3 | (register, 0x5140, 8) | ? | — | 881 | 941 | 60 |
| uVar3 | (register, 0x5140, 8) | ? | — | 880 | 881 | 1 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 585 | 585 | 0 |
| local_60 | (unique, 0x1000012d, 4) | ? | — | 961 | 1152 | 191 |
| local_60 | (unique, 0x1000014d, 4) | ? | — | 957 | 1160 | 203 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 964 | 964 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 957 | 958 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 958 | 966 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 959 | 966 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 961 | 961 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 960 | 966 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 960 | 960 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewX | float | 1 |
| pPed | CPed * | 1 |
| NewZ | float | 1 |
| NewY | float | 1 |
| bOffset | bool | 1 |
| bWarpGang | bool | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4098, 8) | 0x4f7378 | INT_EQUAL@0x4f7398, CAST@0x4f73a0, PTRSUB@0x4f73b8, CALLIND@0x4f73d4, CAST@0x4f73e8 |
| uVar3 | (register, 0x5140, 8) | 0x4f7400 | SUBPIECE@0x4f740c, CALLIND@0x4f746c |
| uVar3 | (register, 0x5140, 8) | 0x4f7398 | SUBPIECE@0x4f7398, MULTIEQUAL@0x4f7400 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x4f7450 | INDIRECT@0x4f746c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 80

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f7330 | — |
| block_1 | BlockNode | B1 | 0x4f7374 | — |
| block_2 | BlockNode | B2 | 0x4f736c | — |
| block_3 | BlockNode | B3 | 0x4f7378 | — |
| block_4 | BlockNode | B4 | 0x4f7388 | — |
| block_5 | BlockNode | B5 | 0x4f7398 | — |
| block_6 | BlockNode | B6 | 0x4f73f0 | — |
| block_7 | BlockNode | B7 | 0x4f73f4 | — |
| block_8 | BlockNode | B8 | 0x4f7400 | — |
| block_9 | BlockNode | B9 | 0x4f7424 | — |
| block_10 | BlockNode | B10 | 0x4f7434 | — |
| block_11 | BlockNode | B11 | 0x4f7450 | — |
| block_12 | BlockNode | B12 | 0x4f7438 | — |
| block_13 | BlockNode | B13 | 0x4f739c | — |
| block_14 | BlockNode | B14 | 0x4f7470 | — |
| stmt_0 | StmtNode | assignment | 0x4f7330 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f7330 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f7330 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f7330 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f7330 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f7330 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4f7350 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f7350 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f7350 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a9, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f7368 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000084, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4f7368 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f7374, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f7368 | 11 |
| expr_23 | ExprNode | (unique, 0x10000084, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f736c | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4f7370 | 13 |
| expr_27 | ExprNode | None (ram, 0x4f7378, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4f7374 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f7374 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f7378 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f7384 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4f7384 | 18 |
| expr_37 | ExprNode | None (ram, 0x4f7398, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4f7390 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4f7390 | 20 |
| expr_41 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f7390 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f7398 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4f7398 | 23 |
| expr_47 | ExprNode | None (ram, 0x4f73f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f7398 | 24 |
| expr_49 | ExprNode | (register, 0x5140, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f7398 | 25 |
| expr_51 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f7398 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014d, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f7398 | 27 |
| expr_55 | ExprNode | (unique, 0x10000151, 4) (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4f73a0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x325e20, 8), (unique, 0x10000169, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f73a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000169, 8) (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f73a8 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f73a8 | 31 |
| expr_63 | ExprNode | (register, 0x5140, 8) (unique, 0x10000171, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f73a8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000171, 4) (register, 0x5140, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4f73b8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f73b8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f73b8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f73b8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f73b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4f73c8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f73c8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4f73d4 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_82 | StmtNode | call | 0x4f73e8 | 41 |
| expr_83 | ExprNode | None (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000175, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f73e8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000014d, 4), (const, 0x96, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f73e8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000151, 4), (const, 0x96, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f73e8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000149, 4), (const, 0x96, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f73e8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000149, 4) (register, 0x5140, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f73e8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000175, 8) (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4f73ec | 47 |
| expr_95 | ExprNode | None (ram, 0x4f7470, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4f73f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x4f7400, 1), (register, 0x4018, 1) | — | — |
| stmt_98 | StmtNode | call | 0x4f73f8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (ram, 0x325e20, 8), (unique, 0x10000155, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f73f8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f73fc | 51 |
| expr_103 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f73fc | 52 |
| expr_105 | ExprNode | (register, 0x5140, 8) (unique, 0x1000015d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f73fc | 53 |
| expr_107 | ExprNode | (unique, 0x1000015d, 4) (register, 0x5140, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f7400 | 54 |
| expr_109 | ExprNode | (register, 0x5140, 8) (register, 0x5140, 8), (register, 0x5140, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f740c | 55 |
| expr_111 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4f7410 | 56 |
| expr_113 | ExprNode | None (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000161, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f7410 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000014d, 4), (const, 0xd8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f7410 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000151, 4), (const, 0xd8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f7410 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000141, 4), (const, 0xd8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f7410 | 60 |
| expr_121 | ExprNode | (unique, 0x10000141, 4) (register, 0x5140, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f7410 | 61 |
| expr_123 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4f7418 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f7418 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f7418 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f7418 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f7420 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4f7420 | 67 |
| expr_135 | ExprNode | None (ram, 0x4f7450, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f7424 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4f742c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x4f742c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f742c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f742c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f7430 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x4f7430 | 74 |
| expr_149 | ExprNode | None (ram, 0x4f7450, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f7434 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x4f7434 | 76 |
| expr_153 | ExprNode | None (ram, 0x4f7450, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | call | 0x4f7448 | 77 |
| expr_155 | ExprNode | None (ram, 0x32d2f0, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f7448 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000012d, 4), (const, 0xfc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f7448 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000139, 4), (const, 0xfc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f7448 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000145, 4), (const, 0xfc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f7448 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012d, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f7448 | 82 |
| expr_165 | ExprNode | (unique, 0x10000139, 4) (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f7448 | 83 |
| expr_167 | ExprNode | (unique, 0x10000145, 4) (register, 0x5140, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4f744c | 84 |
| expr_169 | ExprNode | None (ram, 0x4f7470, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4f7450 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f7450 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x4f7450 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x4f7450 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x4f7450 | 89 |
| expr_179 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f7450 | 90 |
| expr_181 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f7450 | 91 |
| expr_183 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f7450 | 92 |
| expr_185 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4f7460 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f7460 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x4f746c | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_192 | StmtNode | assignment | 0x4f746c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x110, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f746c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x110, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f746c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x110, 4) | — | — |
| stmt_198 | StmtNode | return | 0x4f7488 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f7330 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x4f7330 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x4f7330 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x4f7330 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x4f7330 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x4f7330 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x4f7350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4f7350 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 8 | 0x4f7350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4f7368 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000084, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000084, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4f7368 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f7374, 1) |  | (ram, 0x4f7374, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x4f7368 | (unique, 0x10000084, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000084, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x4f736c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x4f7370 | branch((ram, 0x4f7378, 1)) |  | (ram, 0x4f7378, 1) | inferred |
| 14 | 0x4f7374 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4f7374 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 16 | 0x4f7378 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 17 | 0x4f7384 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0xc2c80000, 4) | inferred |
| 18 | 0x4f7384 | if ((unique, 0x2800, 1)) goto (ram, 0x4f7398, 1) |  | (ram, 0x4f7398, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x4f7390 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x4f7390 | (register, 0x5004, 4) = indirect((const, 0x0, 4), (const, 0x54, 4)) | (register, 0x5004, 4) | (const, 0x0, 4), (const, 0x54, 4) | inferred |
| 21 | 0x4f7390 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4f7398 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4f7398 | if ((unique, 0x31600, 1)) goto (ram, 0x4f73f0, 1) |  | (ram, 0x4f73f0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x4f7398 | (register, 0x5140, 8) = phi((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5140, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 25 | 0x4f7398 | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 26 | 0x4f7398 | (unique, 0x1000014d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000014d, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x4f7398 | (unique, 0x10000151, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000151, 4) | (register, 0x5020, 4) | inferred |
| 28 | 0x4f73a0 | (register, 0x5000, 4) = (ram, 0x325e20, 8)((unique, 0x10000169, 8)) | (register, 0x5000, 4) | (ram, 0x325e20, 8), (unique, 0x10000169, 8) | inferred |
| 29 | 0x4f73a0 | (unique, 0x10000169, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000169, 8) | (register, 0x4098, 8) | inferred |
| 30 | 0x4f73a8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x4f73a8 | (register, 0x5140, 8) = int_zext((unique, 0x10000171, 4)) | (register, 0x5140, 8) | (unique, 0x10000171, 4) | inferred |
| 32 | 0x4f73a8 | (unique, 0x10000171, 4) = cast((register, 0x5140, 4)) | (unique, 0x10000171, 4) | (register, 0x5140, 4) | inferred |
| 33 | 0x4f73b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 34 | 0x4f73b8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4f73b8 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4f73b8 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4f73b8 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4f73c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x4f73c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4f73d4 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5140, 8), (register, 0x4098, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 41 | 0x4f73e8 | (ram, 0x32ff00, 8)((register, 0x8, 8), (unique, 0x10000175, 8)) |  | (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000175, 8) | inferred |
| 42 | 0x4f73e8 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000014d, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000014d, 4), (const, 0x96, 4) | inferred |
| 43 | 0x4f73e8 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000151, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000151, 4), (const, 0x96, 4) | inferred |
| 44 | 0x4f73e8 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000149, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000149, 4), (const, 0x96, 4) | inferred |
| 45 | 0x4f73e8 | (unique, 0x10000149, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000149, 4) | (register, 0x5140, 4) | inferred |
| 46 | 0x4f73e8 | (unique, 0x10000175, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000175, 8) | (register, 0x4098, 8) | inferred |
| 47 | 0x4f73ec | branch((ram, 0x4f7470, 1)) |  | (ram, 0x4f7470, 1) | inferred |
| 48 | 0x4f73f0 | if ((register, 0x4018, 1)) goto (ram, 0x4f7400, 1) |  | (ram, 0x4f7400, 1), (register, 0x4018, 1) | inferred |
| 49 | 0x4f73f8 | (register, 0x5000, 4) = (ram, 0x325e20, 8)((unique, 0x10000155, 8)) | (register, 0x5000, 4) | (ram, 0x325e20, 8), (unique, 0x10000155, 8) | inferred |
| 50 | 0x4f73f8 | (unique, 0x10000155, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x4f73fc | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x4f73fc | (register, 0x5140, 8) = int_zext((unique, 0x1000015d, 4)) | (register, 0x5140, 8) | (unique, 0x1000015d, 4) | inferred |
| 53 | 0x4f73fc | (unique, 0x1000015d, 4) = cast((register, 0x5140, 4)) | (unique, 0x1000015d, 4) | (register, 0x5140, 4) | inferred |
| 54 | 0x4f7400 | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8) | inferred |
| 55 | 0x4f740c | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4f7410 | (ram, 0x32ff00, 8)((register, 0x8, 8), (unique, 0x10000161, 8)) |  | (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000161, 8) | inferred |
| 57 | 0x4f7410 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000014d, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000014d, 4), (const, 0xd8, 4) | inferred |
| 58 | 0x4f7410 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000151, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000151, 4), (const, 0xd8, 4) | inferred |
| 59 | 0x4f7410 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000141, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000141, 4), (const, 0xd8, 4) | inferred |
| 60 | 0x4f7410 | (unique, 0x10000141, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000141, 4) | (register, 0x5140, 4) | inferred |
| 61 | 0x4f7410 | (unique, 0x10000161, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x4f7418 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x4f7418 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4) | inferred |
| 64 | 0x4f7418 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4) | inferred |
| 65 | 0x4f7418 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4) | inferred |
| 66 | 0x4f7420 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4f7420 | if ((unique, 0x31600, 1)) goto (ram, 0x4f7450, 1) |  | (ram, 0x4f7450, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x4f7424 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x4f742c | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x4f742c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4) | inferred |
| 71 | 0x4f742c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | inferred |
| 72 | 0x4f742c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4) | inferred |
| 73 | 0x4f7430 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 74 | 0x4f7430 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f7450, 1) |  | (ram, 0x4f7450, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x4f7434 | (unique, 0x30c00, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1) | inferred |
| 76 | 0x4f7434 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f7450, 1) |  | (ram, 0x4f7450, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x4f7448 | (ram, 0x32d2f0, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x32d2f0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 78 | 0x4f7448 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000012d, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000012d, 4), (const, 0xfc, 4) | inferred |
| 79 | 0x4f7448 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000139, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000139, 4), (const, 0xfc, 4) | inferred |
| 80 | 0x4f7448 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000145, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000145, 4), (const, 0xfc, 4) | inferred |
| 81 | 0x4f7448 | (unique, 0x1000012d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000012d, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x4f7448 | (unique, 0x10000139, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000139, 4) | (register, 0x5020, 4) | inferred |
| 83 | 0x4f7448 | (unique, 0x10000145, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000145, 4) | (register, 0x5140, 4) | inferred |
| 84 | 0x4f744c | branch((ram, 0x4f7470, 1)) |  | (ram, 0x4f7470, 1) | inferred |
| 85 | 0x4f7450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 86 | 0x4f7450 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 87 | 0x4f7450 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 88 | 0x4f7450 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 89 | 0x4f7450 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4f7450 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4f7450 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4f7450 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4f7460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x4f7460 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 95 | 0x4f746c | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5140, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 96 | 0x4f746c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x110, 4) | inferred |
| 97 | 0x4f746c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x110, 4) | inferred |
| 98 | 0x4f746c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x110, 4) | inferred |
| 99 | 0x4f7488 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4f7330\n0x4f7368"]
    BB1["Block 1\n0x4f7374\n0x4f7374"]
    BB2["Block 2\n0x4f736c\n0x4f7370"]
    BB3["Block 3\n0x4f7378\n0x4f7384"]
    BB4["Block 4\n0x4f7388\n0x4f7394"]
    BB5["Block 5\n0x4f7398\n0x4f7398"]
    BB6["Block 6\n0x4f73f0\n0x4f73f0"]
    BB7["Block 7\n0x4f73f4\n0x4f73fc"]
    BB8["Block 8\n0x4f7400\n0x4f7420"]
    BB9["Block 9\n0x4f7424\n0x4f7430"]
    BB10["Block 10\n0x4f7434\n0x4f7434"]
    BB11["Block 11\n0x4f7450\n0x4f746c"]
    BB12["Block 12\n0x4f7438\n0x4f744c"]
    BB13["Block 13\n0x4f739c\n0x4f73ec"]
    BB14["Block 14\n0x4f7470\n0x4f7488"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f7330 | 0x4f7368 | 0 | 2 |
| 1 | 0x4f7374 | 0x4f7374 | 1 | 1 |
| 2 | 0x4f736c | 0x4f7370 | 1 | 1 |
| 3 | 0x4f7378 | 0x4f7384 | 2 | 2 |
| 4 | 0x4f7388 | 0x4f7394 | 1 | 1 |
| 5 | 0x4f7398 | 0x4f7398 | 2 | 2 |
| 6 | 0x4f73f0 | 0x4f73f0 | 1 | 2 |
| 7 | 0x4f73f4 | 0x4f73fc | 1 | 1 |
| 8 | 0x4f7400 | 0x4f7420 | 2 | 2 |
| 9 | 0x4f7424 | 0x4f7430 | 1 | 2 |
| 10 | 0x4f7434 | 0x4f7434 | 1 | 2 |
| 11 | 0x4f7450 | 0x4f746c | 3 | 1 |
| 12 | 0x4f7438 | 0x4f744c | 1 | 1 |
| 13 | 0x4f739c | 0x4f73ec | 1 | 1 |
| 14 | 0x4f7470 | 0x4f7488 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4f7330\n0x4f736b"]
    BB1["Block 1\n0x4f736c\n0x4f7373"]
    BB2["Block 2\n0x4f7374\n0x4f7377"]
    BB3["Block 3\n0x4f7378\n0x4f7387"]
    BB4["Block 4\n0x4f7388\n0x4f7397"]
    BB5["Block 5\n0x4f7398\n0x4f739b"]
    BB6["Block 6\n0x4f739c\n0x4f73b3"]
    BB7["Block 7\n0x4f73b4\n0x4f73b7"]
    BB8["Block 8\n0x4f73b8\n0x4f73ef"]
    BB9["Block 9\n0x4f73f0\n0x4f73f3"]
    BB10["Block 10\n0x4f73f4\n0x4f73ff"]
    BB11["Block 11\n0x4f7400\n0x4f7423"]
    BB12["Block 12\n0x4f7424\n0x4f7433"]
    BB13["Block 13\n0x4f7434\n0x4f7437"]
    BB14["Block 14\n0x4f7438\n0x4f744f"]
    BB15["Block 15\n0x4f7450\n0x4f746f"]
    BB16["Block 16\n0x4f7470\n0x4f748b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f7330 | 0x4f736b | 15 |
| 1 | 0x4f736c | 0x4f7373 | 2 |
| 2 | 0x4f7374 | 0x4f7377 | 1 |
| 3 | 0x4f7378 | 0x4f7387 | 4 |
| 4 | 0x4f7388 | 0x4f7397 | 4 |
| 5 | 0x4f7398 | 0x4f739b | 1 |
| 6 | 0x4f739c | 0x4f73b3 | 6 |
| 7 | 0x4f73b4 | 0x4f73b7 | 1 |
| 8 | 0x4f73b8 | 0x4f73ef | 14 |
| 9 | 0x4f73f0 | 0x4f73f3 | 1 |
| 10 | 0x4f73f4 | 0x4f73ff | 3 |
| 11 | 0x4f7400 | 0x4f7423 | 9 |
| 12 | 0x4f7424 | 0x4f7433 | 4 |
| 13 | 0x4f7434 | 0x4f7437 | 1 |
| 14 | 0x4f7438 | 0x4f744f | 6 |
| 15 | 0x4f7450 | 0x4f746f | 8 |
| 16 | 0x4f7470 | 0x4f748b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 10 | 12 |
| 5 | 13 |
| 5 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewX | float |
| parameter | pPed | CPed * |
| parameter | NewZ | float |
| parameter | NewY | float |
| parameter | bOffset | bool |
| parameter | bWarpGang | bool |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x325e20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ff00, 8) |
| call_arg | callee: (ram, 0x325e20, 8) |
| call_arg | callee: (ram, 0x32ff00, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x32d2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCharCoordinates["SetCharCoordinates"]
    SetCharCoordinates_caller["SetCharCoordinates"]
    SetCharCoordinates_caller --> SetCharCoordinates
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> SetCharCoordinates
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    SetCharCoordinates -->|"call"| FindGroundZForCoord_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    SetCharCoordinates -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    None_callee[""]
    SetCharCoordinates --->|"indirect"| None_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    SetCharCoordinates -->|"call"| ClearSpaceForMissionEntity_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    SetCharCoordinates -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    SetCharCoordinates -->|"call"| ClearSpaceForMissionEntity_callee
    GetPedsGroup_callee["GetPedsGroup"]
    SetCharCoordinates -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    SetCharCoordinates -->|"call"| IsLeader_callee
    Teleport_callee["Teleport"]
    SetCharCoordinates -->|"call"| Teleport_callee
    None_callee[""]
    SetCharCoordinates --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCharCoordinates` | `CRunningScript` | `0x31fb60` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x4f7390` | No | Yes | FindGroundZForCoord |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x4f73a0` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4f73d4` | Yes | No |  |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4f73e8` | No | Yes | ClearSpaceForMissionEntity |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x4f73f8` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4f7410` | No | Yes | ClearSpaceForMissionEntity |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x4f7418` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x4f742c` | No | Yes | IsLeader |
| `Teleport` | `CPedGroup` | `0x32d2f0` | `0x4f7448` | No | Yes | Teleport |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4f746c` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e60` | — | — | DATA | No | Yes |
| `0x31fb6c` | CRunningScript::SetCharCoordinates | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872a50` | — | — | INDIRECTION | No | Yes |
| `0x8b8b78` | — | — | DATA | No | Yes |
| `0x4f5d24` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

