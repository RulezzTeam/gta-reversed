# Function: `SetCoordsOfScriptCar`

> **Qualified Name:** `CCarCtrl::SetCoordsOfScriptCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0000` |
| **Signature** | `void SetCoordsOfScriptCar(CVehicle * pVehicle, float NewX, float NewY, float NewZ, Bool8 bClearCarOrientation, Bool8 bAddOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x4b0000` .. `0x4b016b` |

## Function Metadata

**Comment:**

carctrl.cpp:2111
DWARF DIE: 4f106b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b0000
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SetCoordsOfScriptCar(CVehicle * pVehicle, float NewX, float NewY, float NewZ, Bool8 bClearCarOrientation, Bool8 bAddOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ClearStuckFlagForCar @ 0x32efc0 | CStuckCarCheck
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * CALLEE: JoinCarWithRoadAccordingToMission @ 0x4b016c | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:2111
   DWARF DIE: 4f106b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SetCoordsOfScriptCar
               (CVehicle *pVehicle,float NewX,float NewY,float NewZ,Bool8 bClearCarOrientation,
               Bool8 bAddOffset)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  CVector local_60;
  ulong uVar4;
  
  uVar4 = CONCAT44(in_register_00005044,NewZ);
                    /* Unresolved local var: Int32 VehicleIndex@[???] */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pVehicle - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
  bVar2 = CPools::ms_pVehiclePool->m_aFlags[iVar1 * -0x513fd6bb];
  if (NewZ <= -100.0) {
    fVar3 = CWorld::FindGroundZForCoord(NewX,NewY);
    uVar4 = CONCAT44(extraout_var,fVar3);
  }
  if (bAddOffset != '\0') {
    fVar3 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)pVehicle);
    uVar4 = (ulong)(uint)((float)uVar4 + fVar3);
  }
  (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(pVehicle,0);
  CStuckCarCheck::ClearStuckFlagForCar(&CTheScripts::StuckCars,(uint)bVar2 | iVar1 * -0x3fd6bb00);
  iVar1 = pVehicle->m_baseVehicleType;
  (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
            (CONCAT44(in_register_00005004,NewX),CONCAT44(in_register_00005024,NewY),uVar4,pVehicle,
             (ulong)bClearCarOrientation);
  local_60.super_RwV3d.x = NewX;
  local_60.super_RwV3d.y = NewY;
  local_60.super_RwV3d.z = (RwReal)uVar4;
  if (iVar1 == 5) {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTheScripts::ClearSpaceForMissionEntity(&local_60,(CEntity *)pVehicle);
    goto LAB_004b014c;
  }
  iVar1 = pVehicle->m_baseVehicleType;
  if (iVar1 == 0xb) {
LAB_004b011c:
    CAutomobile::PlaceOnRoadProperly((CAutomobile *)pVehicle);
  }
  else if (iVar1 == 9) {
    CBike::PlaceOnRoadProperly((CBike *)pVehicle);
  }
  else if (iVar1 == 0) goto LAB_004b011c;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CTheScripts::ClearSpaceForMissionEntity(&local_60,(CEntity *)pVehicle);
  JoinCarWithRoadAccordingToMission(pVehicle);
LAB_004b014c:
  (pVehicle->AutoPilot).TempAction = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b0000` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4b0000` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2 | `0x4b0000` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 3 | `0x4b0000` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 4 | `0x4b0000` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b0000` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b0040` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 7 | `0x4b0040` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x4b0040` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b0040` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b0050` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000167, 8), (unique, 0x1000016f, 8)` | Integer subtraction |
| 11 | `0x4b0050` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x4b0050` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 13 | `0x4b0054` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 14 | `0x4b0058` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000006a, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 15 | `0x4b0064` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4b0064` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4b0064` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4b0064` | **SUBPIECE** | `(unique, 0x1000006a, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4b0070` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x40a8, 4), (unique, 0x1000007a, 4)` | Bitwise OR |
| 20 | `0x4b0070` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4b0070` | **INT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000006a, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 22 | `0x4b0074` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 23 | `0x4b0074` | **CBRANCH** | `` | `(ram, 0x4b0088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4b0080` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 25 | `0x4b0080` | **INDIRECT** | `(register, 0x5004, 4)` | `(const, 0x0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4b0080` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 27 | `0x4b0080` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4b0088` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4b0088` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4b008c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x4b008c` | **CBRANCH** | `` | `(ram, 0x4b009c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4b0094` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x10000177, 8)` | Direct function call |
| 33 | `0x4b0094` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4b0094` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x4b0098` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 36 | `0x4b0098` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4b0098` | **INT_ZEXT** | `(register, 0x5140, 8)` | `(unique, 0x1000017f, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4b0098` | **CAST** | `(unique, 0x1000017f, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 39 | `0x4b009c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 40 | `0x4b009c` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4b009c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4b009c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b009c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b009c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b009c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b00a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4b00a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4b00ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x4b00ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4b00bc` | **CALL** | `` | `(ram, 0x32efc0, 8), (unique, 0x100000a3, 8), (unique, 0x28400, 4)` | Direct function call |
| 51 | `0x4b00bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4b00bc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xaf5efc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b00c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 54 | `0x4b00c0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b00c0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b00c0` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b00c0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b00c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4b00c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b00d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4b00d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4b00e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 63 | `0x4b00e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4b00e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 65 | `0x4b00e8` | **CBRANCH** | `` | `(ram, 0x4b0104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4b00e8` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x4b00e8` | **COPY** | `(unique, 0x1000015b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 68 | `0x4b00e8` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 69 | `0x4b00e8` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 70 | `0x4b00fc` | **CALL** | `` | `(ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000183, 8)` | Direct function call |
| 71 | `0x4b00fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000015b, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4b00fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000015f, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4b00fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000163, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4b00fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4b00fc` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x4b0100` | **BRANCH** | `` | `(ram, 0x4b014c, 1)` | Unconditional jump to target address |
| 77 | `0x4b0104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x4b0104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b0108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 80 | `0x4b010c` | **CBRANCH** | `` | `(ram, 0x4b011c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4b0110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 82 | `0x4b0114` | **CBRANCH** | `` | `(ram, 0x4b0128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4b0118` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x4b0118` | **CBRANCH** | `` | `(ram, 0x4b0130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4b0120` | **CALL** | `` | `(ram, 0x32f7f0, 8), (unique, 0x10000193, 8)` | Direct function call |
| 86 | `0x4b0120` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4b0120` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x4b0124` | **BRANCH** | `` | `(ram, 0x4b0130, 1)` | Unconditional jump to target address |
| 89 | `0x4b012c` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x1000018b, 8)` | Direct function call |
| 90 | `0x4b012c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4b012c` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x4b0130` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4b0140` | **CALL** | `` | `(ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x1000019b, 8)` | Direct function call |
| 94 | `0x4b0140` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000015b, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4b0140` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000015f, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4b0140` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000163, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4b0140` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4b0140` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x4b0148` | **CALL** | `` | `(ram, 0x4b016c, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x4b0148` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4b0148` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4b0148` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4b0148` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4b014c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x4b014c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4b014c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4b014c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b014c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b0168` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x4b0168` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 143 | 1194 | 1051 |
| NewY | (register, 0x5020, 4) | ? | — | 118 | 1185 | 1067 |
| NewX | (register, 0x5000, 4) | ? | — | 118 | 1184 | 1066 |
| bClearCarOrientation | (register, 0x4008, 1) | ? | — | 287 | 287 | 0 |
| NewZ | (register, 0x5040, 4) | ? | — | 109 | 726 | 617 |
| bAddOffset | (register, 0x4010, 1) | ? | — | 124 | 124 | 0 |
| local_60 | (unique, 0x1000015b, 4) | ? | — | 972 | 1184 | 212 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 974 | 974 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 972 | 973 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 973 | 973 | 0 |
| extraout_var | (register, 0x5004, 4) | ? | — | 606 | 607 | 1 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 668 | 668 | 0 |
| uVar4 | (register, 0x5000, 8) | ? | — | 607 | 883 | 276 |
| uVar4 | (register, 0x5040, 8) | ? | — | 726 | 883 | 157 |
| uVar4 | (register, 0x5140, 8) | ? | — | 170 | 959 | 789 |
| uVar4 | (register, 0x5140, 8) | ? | — | 875 | 883 | 8 |
| uVar4 | (register, 0x5140, 8) | ? | — | 881 | 882 | 1 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 597 | 597 | 0 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 73 | 587 | 514 |
| fVar3 | (register, 0x5000, 4) | ? | — | 118 | 607 | 489 |
| fVar3 | (register, 0x5000, 4) | ? | — | 128 | 129 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 153 | 176 | 23 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 241 | 265 | 24 |
| iVar1 | (unique, 0x1000006a, 4) | ? | — | 61 | 938 | 877 |
| in_register_00005044 | (register, 0x5044, 4) | ? | — | 726 | 726 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| NewY | float | 1 |
| NewX | float | 1 |
| bClearCarOrientation | typedef Bool8 uchar | 1 |
| NewZ | float | 1 |
| bAddOffset | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x5140, 8) | 0x4b009c | CALLIND@0x4b00e0, SUBPIECE@0x4b00e8 |
| uVar4 | (register, 0x5140, 8) | 0x4b0088 | SUBPIECE@0x4b0098, MULTIEQUAL@0x4b009c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 63

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b0000 | — |
| block_1 | BlockNode | B1 | 0x4b0078 | — |
| block_2 | BlockNode | B2 | 0x4b0088 | — |
| block_3 | BlockNode | B3 | 0x4b0090 | — |
| block_4 | BlockNode | B4 | 0x4b009c | — |
| block_5 | BlockNode | B5 | 0x4b00ec | — |
| block_6 | BlockNode | B6 | 0x4b0104 | — |
| block_7 | BlockNode | B7 | 0x4b0110 | — |
| block_8 | BlockNode | B8 | 0x4b0128 | — |
| block_9 | BlockNode | B9 | 0x4b0118 | — |
| block_10 | BlockNode | B10 | 0x4b011c | — |
| block_11 | BlockNode | B11 | 0x4b0130 | — |
| block_12 | BlockNode | B12 | 0x4b014c | — |
| stmt_0 | StmtNode | assignment | 0x4b0000 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b0000 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b0000 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b0000 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b0000 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b0000 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4b0040 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4b0040 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b0040 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bb, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b0040 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b0050 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b0050 | 11 |
| expr_23 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b0050 | 12 |
| expr_25 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b0054 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b0058 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (unique, 0x1000006a, 4), (const, 0xaec02945, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b0064 | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b0064 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4b0064 | 17 |
| expr_35 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b0064 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b0070 | 19 |
| expr_39 | ExprNode | (unique, 0x28400, 4) (register, 0x40a8, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b0070 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b0070 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x1000006a, 4), (const, 0xc0294500, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b0074 | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4b0074 | 23 |
| expr_47 | ExprNode | None (ram, 0x4b0088, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | call | 0x4b0080 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x4b0080 | 25 |
| expr_51 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4), (const, 0x76, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b0080 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b0080 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x76, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b0088 | 28 |
| expr_57 | ExprNode | (register, 0x5140, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b0088 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b008c | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4b008c | 31 |
| expr_63 | ExprNode | None (ram, 0x4b009c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x4b0094 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (ram, 0x325e20, 8), (unique, 0x10000177, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b0094 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x80, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b0094 | 34 |
| expr_69 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b0098 | 35 |
| expr_71 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b0098 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b0098 | 37 |
| expr_75 | ExprNode | (register, 0x5140, 8) (unique, 0x1000017f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b0098 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017f, 4) (register, 0x5140, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4b009c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b009c | 40 |
| expr_81 | ExprNode | (register, 0x5140, 8) (register, 0x5140, 8), (register, 0x5140, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b009c | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b009c | 42 |
| expr_85 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b009c | 43 |
| expr_87 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b009c | 44 |
| expr_89 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b009c | 45 |
| expr_91 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4b00a8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b00a8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4b00ac | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b00ac | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8f, 4) | — | — |
| stmt_100 | StmtNode | call | 0x4b00bc | 50 |
| expr_101 | ExprNode | None (ram, 0x32efc0, 8), (unique, 0x100000a3, 8), (unique, 0x28400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b00bc | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x95, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b00bc | 52 |
| expr_105 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xaf5efc, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4b00c0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b00c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b00c0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b00c0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b00c0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4b00c4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b00c4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4b00d0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b00d0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4b00e0 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_126 | StmtNode | assignment | 0x4b00e0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xaa, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b00e4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4b00e8 | 65 |
| expr_131 | ExprNode | None (ram, 0x4b0104, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b00e8 | 66 |
| expr_133 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b00e8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015b, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b00e8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000015f, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b00e8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000163, 4) (register, 0x5140, 4) | — | — |
| stmt_140 | StmtNode | call | 0x4b00fc | 70 |
| expr_141 | ExprNode | None (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000183, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b00fc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000015b, 4), (const, 0xc0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b00fc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x1000015f, 4), (const, 0xc0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b00fc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000163, 4), (const, 0xc0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b00fc | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b00fc | 75 |
| expr_151 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4b0100 | 76 |
| expr_153 | ExprNode | None (ram, 0x4b014c, 1) | — | — |
| stmt_154 | StmtNode | load | 0x4b0104 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b0104 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b0108 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4b010c | 80 |
| expr_161 | ExprNode | None (ram, 0x4b011c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b0110 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4b0114 | 82 |
| expr_165 | ExprNode | None (ram, 0x4b0128, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b0118 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4b0118 | 84 |
| expr_169 | ExprNode | None (ram, 0x4b0130, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | call | 0x4b0120 | 85 |
| expr_171 | ExprNode | None (ram, 0x32f7f0, 8), (unique, 0x10000193, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b0120 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b0120 | 87 |
| expr_175 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x4b0124 | 88 |
| expr_177 | ExprNode | None (ram, 0x4b0130, 1) | — | — |
| stmt_178 | StmtNode | call | 0x4b012c | 89 |
| expr_179 | ExprNode | None (ram, 0x32d840, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b012c | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x11e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b012c | 91 |
| expr_183 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b0130 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4b0140 | 93 |
| expr_187 | ExprNode | None (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b0140 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000015b, 4), (const, 0x118, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b0140 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x1000015f, 4), (const, 0x118, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b0140 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000163, 4), (const, 0x118, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b0140 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x118, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b0140 | 98 |
| expr_197 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | call | 0x4b0148 | 99 |
| expr_199 | ExprNode | None (ram, 0x4b016c, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b0148 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b0148 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b0148 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b0148 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x11b, 4) | — | — |
| stmt_208 | StmtNode | store | 0x4b014c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b014c | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b014c | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b014c | 107 |
| expr_215 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b014c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x2b, 8) | — | — |
| stmt_218 | StmtNode | return | 0x4b0168 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b0168 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b0000 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x4b0000 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x4b0000 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x4b0000 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x4b0000 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x4b0000 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x4b0040 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 7 | 0x4b0040 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x4b0040 | (unique, 0x100000bb, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b0040 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4b0050 | (register, 0x4048, 8) = (unique, 0x10000167, 8) - (unique, 0x1000016f, 8) | (register, 0x4048, 8) | (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | exact |
| 11 | 0x4b0050 | (unique, 0x10000167, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x4b0050 | (unique, 0x1000016f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000016f, 8) | (unique, 0x48400, 8) | inferred |
| 13 | 0x4b0054 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 14 | 0x4b0058 | (register, 0x4048, 4) = int_mult((unique, 0x1000006a, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x1000006a, 4), (const, 0xaec02945, 4) | inferred |
| 15 | 0x4b0064 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 16 | 0x4b0064 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4b0064 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4b0064 | (unique, 0x1000006a, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000006a, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4b0070 | (unique, 0x28400, 4) = int_or((register, 0x40a8, 4), (unique, 0x1000007a, 4)) | (unique, 0x28400, 4) | (register, 0x40a8, 4), (unique, 0x1000007a, 4) | inferred |
| 20 | 0x4b0070 | (register, 0x40a8, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40a8, 4) | (unique, 0x4a300, 1) | inferred |
| 21 | 0x4b0070 | (unique, 0x1000007a, 4) = int_mult((unique, 0x1000006a, 4), (const, 0xc0294500, 4)) | (unique, 0x1000007a, 4) | (unique, 0x1000006a, 4), (const, 0xc0294500, 4) | inferred |
| 22 | 0x4b0074 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0xc2c80000, 4) | inferred |
| 23 | 0x4b0074 | if ((unique, 0x2800, 1)) goto (ram, 0x4b0088, 1) |  | (ram, 0x4b0088, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x4b0080 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x4b0080 | (register, 0x5004, 4) = indirect((const, 0x0, 4), (const, 0x76, 4)) | (register, 0x5004, 4) | (const, 0x0, 4), (const, 0x76, 4) | inferred |
| 26 | 0x4b0080 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x4b0080 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x76, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x76, 4) | inferred |
| 28 | 0x4b0088 | (register, 0x5140, 8) = phi((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5140, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 29 | 0x4b0088 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 30 | 0x4b008c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 31 | 0x4b008c | if ((unique, 0x31500, 1)) goto (ram, 0x4b009c, 1) |  | (ram, 0x4b009c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x4b0094 | (register, 0x5000, 4) = (ram, 0x325e20, 8)((unique, 0x10000177, 8)) | (register, 0x5000, 4) | (ram, 0x325e20, 8), (unique, 0x10000177, 8) | inferred |
| 33 | 0x4b0094 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x80, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x80, 4) | inferred |
| 34 | 0x4b0094 | (unique, 0x10000177, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x4b0098 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x4b0098 | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4b0098 | (register, 0x5140, 8) = int_zext((unique, 0x1000017f, 4)) | (register, 0x5140, 8) | (unique, 0x1000017f, 4) | inferred |
| 38 | 0x4b0098 | (unique, 0x1000017f, 4) = cast((register, 0x5140, 4)) | (unique, 0x1000017f, 4) | (register, 0x5140, 4) | inferred |
| 39 | 0x4b009c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 40 | 0x4b009c | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8) | inferred |
| 41 | 0x4b009c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 42 | 0x4b009c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4b009c | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b009c | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4b009c | (unique, 0x10000123, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b00a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4b00a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4b00ac | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4b00ac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8f, 4) | inferred |
| 50 | 0x4b00bc | (ram, 0x32efc0, 8)((unique, 0x100000a3, 8), (unique, 0x28400, 4)) |  | (ram, 0x32efc0, 8), (unique, 0x100000a3, 8), (unique, 0x28400, 4) | inferred |
| 51 | 0x4b00bc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x95, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x95, 4) | inferred |
| 52 | 0x4b00bc | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5efc, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xaf5efc, 8) | inferred |
| 53 | 0x4b00c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 54 | 0x4b00c0 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4b00c0 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b00c0 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4b00c0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4b00c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4b00c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 60 | 0x4b00d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4b00d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4b00e0 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5140, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 63 | 0x4b00e0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xaa, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xaa, 4) | inferred |
| 64 | 0x4b00e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 65 | 0x4b00e8 | if ((register, 0x108, 1)) goto (ram, 0x4b0104, 1) |  | (ram, 0x4b0104, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4b00e8 | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 67 | 0x4b00e8 | (unique, 0x1000015b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000015b, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x4b00e8 | (unique, 0x1000015f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000015f, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x4b00e8 | (unique, 0x10000163, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000163, 4) | (register, 0x5140, 4) | inferred |
| 70 | 0x4b00fc | (ram, 0x32ff00, 8)((register, 0x8, 8), (unique, 0x10000183, 8)) |  | (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000183, 8) | inferred |
| 71 | 0x4b00fc | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000015b, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000015b, 4), (const, 0xc0, 4) | inferred |
| 72 | 0x4b00fc | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x1000015f, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x1000015f, 4), (const, 0xc0, 4) | inferred |
| 73 | 0x4b00fc | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000163, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000163, 4), (const, 0xc0, 4) | inferred |
| 74 | 0x4b00fc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc0, 4) | inferred |
| 75 | 0x4b00fc | (unique, 0x10000183, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x4b0100 | branch((ram, 0x4b014c, 1)) |  | (ram, 0x4b014c, 1) | inferred |
| 77 | 0x4b0104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x4b0104 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 79 | 0x4b0108 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 80 | 0x4b010c | if ((register, 0x108, 1)) goto (ram, 0x4b011c, 1) |  | (ram, 0x4b011c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4b0110 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 82 | 0x4b0114 | if ((register, 0x108, 1)) goto (ram, 0x4b0128, 1) |  | (ram, 0x4b0128, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4b0118 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x4b0118 | if ((unique, 0x31300, 1)) goto (ram, 0x4b0130, 1) |  | (ram, 0x4b0130, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x4b0120 | (ram, 0x32f7f0, 8)((unique, 0x10000193, 8)) |  | (ram, 0x32f7f0, 8), (unique, 0x10000193, 8) | inferred |
| 86 | 0x4b0120 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10d, 4) | inferred |
| 87 | 0x4b0120 | (unique, 0x10000193, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x4b0124 | branch((ram, 0x4b0130, 1)) |  | (ram, 0x4b0130, 1) | inferred |
| 89 | 0x4b012c | (ram, 0x32d840, 8)((unique, 0x1000018b, 8)) |  | (ram, 0x32d840, 8), (unique, 0x1000018b, 8) | inferred |
| 90 | 0x4b012c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x11e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x11e, 4) | inferred |
| 91 | 0x4b012c | (unique, 0x1000018b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x4b0130 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 93 | 0x4b0140 | (ram, 0x32ff00, 8)((register, 0x8, 8), (unique, 0x1000019b, 8)) |  | (ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x1000019b, 8) | inferred |
| 94 | 0x4b0140 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000015b, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000015b, 4), (const, 0x118, 4) | inferred |
| 95 | 0x4b0140 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x1000015f, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x1000015f, 4), (const, 0x118, 4) | inferred |
| 96 | 0x4b0140 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000163, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000163, 4), (const, 0x118, 4) | inferred |
| 97 | 0x4b0140 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x118, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x118, 4) | inferred |
| 98 | 0x4b0140 | (unique, 0x1000019b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x4b0148 | (ram, 0x4b016c, 8)((register, 0x4000, 8)) |  | (ram, 0x4b016c, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x4b0148 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4) | inferred |
| 101 | 0x4b0148 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4) | inferred |
| 102 | 0x4b0148 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4) | inferred |
| 103 | 0x4b0148 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x11b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x11b, 4) | inferred |
| 104 | 0x4b014c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 105 | 0x4b014c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | inferred |
| 106 | 0x4b014c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 107 | 0x4b014c | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 108 | 0x4b014c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x2b, 8) | inferred |
| 109 | 0x4b0168 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x4b0168 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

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

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0000\n0x4b0074"]
    BB1["Block 1\n0x4b0078\n0x4b0084"]
    BB2["Block 2\n0x4b0088\n0x4b008c"]
    BB3["Block 3\n0x4b0090\n0x4b0098"]
    BB4["Block 4\n0x4b009c\n0x4b00e8"]
    BB5["Block 5\n0x4b00ec\n0x4b0100"]
    BB6["Block 6\n0x4b0104\n0x4b010c"]
    BB7["Block 7\n0x4b0110\n0x4b0114"]
    BB8["Block 8\n0x4b0128\n0x4b012c"]
    BB9["Block 9\n0x4b0118\n0x4b0118"]
    BB10["Block 10\n0x4b011c\n0x4b0124"]
    BB11["Block 11\n0x4b0130\n0x4b0148"]
    BB12["Block 12\n0x4b014c\n0x4b0168"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0000 | 0x4b0074 | 0 | 2 |
| 1 | 0x4b0078 | 0x4b0084 | 1 | 1 |
| 2 | 0x4b0088 | 0x4b008c | 2 | 2 |
| 3 | 0x4b0090 | 0x4b0098 | 1 | 1 |
| 4 | 0x4b009c | 0x4b00e8 | 2 | 2 |
| 5 | 0x4b00ec | 0x4b0100 | 1 | 1 |
| 6 | 0x4b0104 | 0x4b010c | 1 | 2 |
| 7 | 0x4b0110 | 0x4b0114 | 1 | 2 |
| 8 | 0x4b0128 | 0x4b012c | 1 | 1 |
| 9 | 0x4b0118 | 0x4b0118 | 1 | 2 |
| 10 | 0x4b011c | 0x4b0124 | 2 | 1 |
| 11 | 0x4b0130 | 0x4b0148 | 3 | 1 |
| 12 | 0x4b014c | 0x4b0168 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0000\n0x4b0077"]
    BB1["Block 1\n0x4b0078\n0x4b0087"]
    BB2["Block 2\n0x4b0088\n0x4b008f"]
    BB3["Block 3\n0x4b0090\n0x4b009b"]
    BB4["Block 4\n0x4b009c\n0x4b00eb"]
    BB5["Block 5\n0x4b00ec\n0x4b0103"]
    BB6["Block 6\n0x4b0104\n0x4b010f"]
    BB7["Block 7\n0x4b0110\n0x4b0117"]
    BB8["Block 8\n0x4b0118\n0x4b011b"]
    BB9["Block 9\n0x4b011c\n0x4b0127"]
    BB10["Block 10\n0x4b0128\n0x4b012f"]
    BB11["Block 11\n0x4b0130\n0x4b014b"]
    BB12["Block 12\n0x4b014c\n0x4b016b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b0000 | 0x4b0077 | 30 |
| 1 | 0x4b0078 | 0x4b0087 | 4 |
| 2 | 0x4b0088 | 0x4b008f | 2 |
| 3 | 0x4b0090 | 0x4b009b | 3 |
| 4 | 0x4b009c | 0x4b00eb | 20 |
| 5 | 0x4b00ec | 0x4b0103 | 6 |
| 6 | 0x4b0104 | 0x4b010f | 3 |
| 7 | 0x4b0110 | 0x4b0117 | 2 |
| 8 | 0x4b0118 | 0x4b011b | 1 |
| 9 | 0x4b011c | 0x4b0127 | 3 |
| 10 | 0x4b0128 | 0x4b012f | 2 |
| 11 | 0x4b0130 | 0x4b014b | 7 |
| 12 | 0x4b014c | 0x4b016b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 6 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | NewY | float |
| parameter | NewX | float |
| parameter | bClearCarOrientation | typedef Bool8 uchar |
| parameter | NewZ | float |
| parameter | bAddOffset | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x325e20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32efc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ff00, 8) |
| call_arg | callee: (ram, 0x32f7f0, 8) |
| call_arg | callee: (ram, 0x32d840, 8) |
| call_arg | callee: (ram, 0x32ff00, 8) |
| call_arg | callee: (ram, 0x4b016c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCoordsOfScriptCar["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller --> SetCoordsOfScriptCar
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    SetCoordsOfScriptCar -->|"call"| FindGroundZForCoord_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    SetCoordsOfScriptCar -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    None_callee[""]
    SetCoordsOfScriptCar --->|"indirect"| None_callee
    ClearStuckFlagForCar_callee["ClearStuckFlagForCar"]
    SetCoordsOfScriptCar -->|"call"| ClearStuckFlagForCar_callee
    None_callee[""]
    SetCoordsOfScriptCar --->|"indirect"| None_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    SetCoordsOfScriptCar -->|"call"| ClearSpaceForMissionEntity_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    SetCoordsOfScriptCar -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    SetCoordsOfScriptCar -->|"call"| PlaceOnRoadProperly_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    SetCoordsOfScriptCar -->|"call"| ClearSpaceForMissionEntity_callee
    JoinCarWithRoadAccordingToMission_callee["JoinCarWithRoadAccordingToMission"]
    SetCoordsOfScriptCar -->|"call"| JoinCarWithRoadAccordingToMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x32bb20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x4b0080` | No | Yes | FindGroundZForCoord |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x4b0094` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4b00ac` | Yes | No |  |
| `ClearStuckFlagForCar` | `CStuckCarCheck` | `0x32efc0` | `0x4b00bc` | No | Yes | ClearStuckFlagForCar |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4b00e0` | Yes | No |  |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4b00fc` | No | Yes | ClearSpaceForMissionEntity |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4b0120` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4b012c` | No | Yes | PlaceOnRoadProperly |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4b0140` | No | Yes | ClearSpaceForMissionEntity |
| `JoinCarWithRoadAccordingToMission` | `CCarCtrl` | `0x4b016c` | `0x4b0148` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e40` | — | — | DATA | No | Yes |
| `0x32bb2c` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8712e8` | — | — | INDIRECTION | No | Yes |
| `0x8b2600` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

