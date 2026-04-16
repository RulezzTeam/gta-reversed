# Function: `GetCarToGoToCoorsAccurate`

> **Qualified Name:** `CCarAI::GetCarToGoToCoorsAccurate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9c80` |
| **Signature** | `float GetCarToGoToCoorsAccurate(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x4a9c80` .. `0x4a9d93` |

## Function Metadata

**Comment:**

carai.cpp:1533
DWARF DIE: 4d80a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9c80
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float GetCarToGoToCoorsAccurate(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x31df60 | CCarCtrl
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1533
   DWARF DIE: 4d80a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCarAI::GetCarToGoToCoorsAccurate
                (CVehicle *pVehicle,CVector *pTargetCoors,int iDrivingStyle,bool bSetCruiseSpeed)

{
  CSimpleTransform *pCVar1;
  CEntityInfo CVar2;
  RwReal RVar3;
  UInt8 UVar4;
  Int8 IVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  
  if (((pVehicle->AutoPilot).Mission & 0xfeU) == 0xc) {
    fVar7 = (pTargetCoors->super_RwV3d).x;
    if ((2.0 < ABS(fVar7 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x)) ||
       (2.0 < ABS((pTargetCoors->super_RwV3d).y - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y)))
    {
      (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z = (pTargetCoors->super_RwV3d).z;
      RVar3 = (pTargetCoors->super_RwV3d).y;
      (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x = (pTargetCoors->super_RwV3d).x;
      (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y = RVar3;
    }
  }
  else {
    (pVehicle->AutoPilot).DrivingMode = (Int8)iDrivingStyle;
    (pVehicle->AutoPilot).TempAction = '\0';
    if (bSetCruiseSpeed) {
      (pVehicle->AutoPilot).CruiseSpeed = '\x14';
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CVar2 = (pVehicle->super_CPhysical).super_CEntity.m_info;
    (pVehicle->AutoPilot).LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
    if (((byte)CVar2 & 0xf8) != 0x60) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar2 & 7 | 0x18);
    }
    UVar4 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pVehicle,pTargetCoors,false,false);
    IVar5 = '\f';
    if (UVar4 != '\0') {
      IVar5 = '\r';
    }
    (pVehicle->AutoPilot).Mission = IVar5;
    fVar7 = (pTargetCoors->super_RwV3d).x;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.y - (pTargetCoors->super_RwV3d).y;
  fVar7 = (pCVar1->m_translate).super_RwV3d.x - fVar7;
  return SQRT(fVar8 * fVar8 + fVar7 * fVar7);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a9c90` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a9c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9c98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 4 | `0x4a9c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 5 | `0x4a9ca0` | **CBRANCH** | `` | `(ram, 0x4a9cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4a9ca4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 7 | `0x4a9ca4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a9ca4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a9ca8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 10 | `0x4a9ca8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a9ca8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a9ca8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a9ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a9cac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 15 | `0x4a9cb0` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 16 | `0x4a9cbc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 17 | `0x4a9cbc` | **CBRANCH** | `` | `(ram, 0x4a9cd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a9cc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4a9cc0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a9cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a9cc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4a9cc4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a9cc4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000080, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a9cc4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a9cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a9cc8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 27 | `0x4a9ccc` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 28 | `0x4a9cd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 29 | `0x4a9cd4` | **CBRANCH** | `` | `(ram, 0x4a9d58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4a9cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x4a9cd8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a9cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a9ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x4a9ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4a9ce0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a9ce0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000b0, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a9ce0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a9ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a9ce4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a9ce4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a9ce4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a9ce4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a9ce4` | **LOAD** | `(unique, 0x10000322, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 44 | `0x4a9ce4` | **LOAD** | `(unique, 0x10000326, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 45 | `0x4a9ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (unique, 0x10000322, 4)` | Store value to memory address |
| 46 | `0x4a9ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a9ce8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a9ce8` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a9ce8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a9ce8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a9ce8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a9ce8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a9ce8` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a9ce8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a9ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000326, 4)` | Store value to memory address |
| 56 | `0x4a9cec` | **BRANCH** | `` | `(ram, 0x4a9d58, 1)` | Unconditional jump to target address |
| 57 | `0x4a9cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 58 | `0x4a9cf0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x4a9cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4a9cf0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a9cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d0, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a9cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x4a9cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4a9cf4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a9cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a9cf8` | **CBRANCH** | `` | `(ram, 0x4a9d04, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4a9d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 68 | `0x4a9d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4a9d00` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a9d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a9d04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4a9d08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x4a9d08` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a9d08` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a9d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000208, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a9d10` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000037a, 1), (const, 0xf8, 1)` | Bitwise AND |
| 77 | `0x4a9d10` | **CAST** | `(unique, 0x1000037a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 78 | `0x4a9d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| 79 | `0x4a9d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 80 | `0x4a9d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4a9d1c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a9d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a9d20` | **CBRANCH** | `` | `(ram, 0x4a9d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4a9d28` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x1000037b, 1), (const, 0x7, 1)` | Bitwise AND |
| 85 | `0x4a9d28` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000033, 1), (const, 0x18, 1)` | Bitwise OR |
| 86 | `0x4a9d28` | **CAST** | `(unique, 0x1000037b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 87 | `0x4a9d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000037c, 1)` | Store value to memory address |
| 88 | `0x4a9d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4a9d2c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a9d2c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a9d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000220, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4a9d2c` | **CAST** | `(unique, 0x1000037c, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 93 | `0x4a9d30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4a9d40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 95 | `0x4a9d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4a9d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x4a9d48` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 98 | `0x4a9d4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4a9d4c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 100 | `0x4a9d4c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4a9d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1)` | Store value to memory address |
| 102 | `0x4a9d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4a9d50` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a9d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000130, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a9d54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 106 | `0x4a9d54` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4a9d54` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a9d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x4a9d58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4a9d58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4a9d58` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4a9d58` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4a9d58` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4a9d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4a9d5c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4a9d5c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a9d5c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a9d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a9d60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x4a9d60` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a9d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a9d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4a9d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x4a9d70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4a9d70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000036a, 8), (unique, 0x10000372, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4a9d70` | **COPY** | `(unique, 0x1000036a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x4a9d70` | **COPY** | `(unique, 0x10000372, 8)` | `(unique, 0x1000037d, 8)` | Direct copy/assignment of a value |
| 128 | `0x4a9d70` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x4a9d74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 130 | `0x4a9d74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x4a9d74` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4a9d74` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a9d74` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4a9d74` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4a9d74` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4a9d74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4a9d78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 138 | `0x4a9d7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 139 | `0x4a9d80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 140 | `0x4a9d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x4a9d84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x4a9d88` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 143 | `0x4a9d90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 144 | `0x4a9d90` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDrivingStyle | (register, 0x4010, 4) | ? | — | 368 | 368 | 0 |
| pTargetCoors | (register, 0x4008, 8) | ? | — | 281 | 672 | 391 |
| bSetCruiseSpeed | (register, 0x4018, 1) | ? | — | 231 | 231 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 363 | 621 | 258 |
| pCVar1 | (unique, 0x1000036a, 8) | ? | — | 363 | 685 | 322 |
| pCVar1 | (unique, 0x10000372, 8) | ? | — | 363 | 686 | 323 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 238 | 688 | 450 |
| RVar3 | (unique, 0x10000326, 4) | ? | — | 675 | 684 | 9 |
| UVar4 | (register, 0x4000, 1) | ? | — | 281 | 284 | 3 |
| IVar5 | (unique, 0x34700, 1) | ? | — | 300 | 565 | 265 |
| IVar5 | (unique, 0x34700, 1) | ? | — | 564 | 565 | 1 |
| IVar5 | (register, 0x4040, 1) | ? | — | 563 | 565 | 2 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 136 | 619 | 483 |
| fVar7 | (register, 0x5000, 4) | ? | — | 194 | 204 | 10 |
| fVar7 | (register, 0x5000, 4) | ? | — | 194 | 453 | 259 |
| fVar7 | (register, 0x5000, 4) | ? | — | 39 | 453 | 414 |
| fVar7 | (register, 0x5000, 4) | ? | — | 302 | 453 | 151 |
| fVar8 | (register, 0x5020, 4) | ? | — | 189 | 199 | 10 |
| pVehicle | (register, 0x4000, 8) | ? | — | 281 | 680 | 399 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDrivingStyle | int | 1 |
| pTargetCoors | CVector * | 1 |
| bSetCruiseSpeed | bool | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a9d70 | PTRSUB@0x4a9d74, PTRSUB@0x4a9d74 |
| IVar5 | (unique, 0x34700, 1) | 0x4a9d4c | STORE@0x4a9d50 |
| fVar7 | (register, 0x5000, 4) | 0x4a9d58 | FLOAT_SUB@0x4a9d7c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 63

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9c80 | — |
| block_1 | BlockNode | B1 | 0x4a9cf0 | — |
| block_2 | BlockNode | B2 | 0x4a9cfc | — |
| block_3 | BlockNode | B3 | 0x4a9d04 | — |
| block_4 | BlockNode | B4 | 0x4a9d24 | — |
| block_5 | BlockNode | B5 | 0x4a9d30 | — |
| block_6 | BlockNode | B6 | 0x4a9d4c | — |
| block_7 | BlockNode | B7 | 0x4a9d4c | — |
| block_8 | BlockNode | B8 | 0x4a9ca4 | — |
| block_9 | BlockNode | B9 | 0x4a9cc0 | — |
| block_10 | BlockNode | B10 | 0x4a9cd8 | — |
| block_11 | BlockNode | B11 | 0x4a9d58 | — |
| block_12 | BlockNode | B12 | 0x4a9d70 | — |
| block_13 | BlockNode | B13 | 0x4a9d70 | — |
| stmt_0 | StmtNode | load | 0x4a9c90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a9c90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9c90 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x2a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9c98 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a9c9c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0xc, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4a9ca0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4a9cf0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4a9ca4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9ca4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a9ca4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4a9ca8 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a9ca8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9ca8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000068, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a9ca8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a9ca8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x5c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a9cac | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9cb0 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a9cbc | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (const, 0x40000000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4a9cbc | 17 |
| expr_35 | ExprNode | None (ram, 0x4a9cd8, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4a9cc0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a9cc0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a9cc0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4a9cc4 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a9cc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a9cc4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000080, 8), (const, 0x5c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a9cc4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9cc4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a9cc8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a9ccc | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a9cd4 | 28 |
| expr_57 | ExprNode | (unique, 0x2b00, 1) (const, 0x40000000, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4a9cd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x4a9d58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_60 | StmtNode | load | 0x4a9cd8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a9cd8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a9cd8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4a9ce0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a9ce0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a9ce0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a9ce0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000b0, 8), (const, 0x5c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a9ce0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a9ce0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a9ce4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000302, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a9ce4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a9ce4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000312, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a9ce4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4a9ce4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000322, 4) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4a9ce4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000326, 4) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4a9ce8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000342, 8), (unique, 0x10000322, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a9ce8 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a9ce8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a9ce8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0x5c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a9ce8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a9ce8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a9ce8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a9ce8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x5c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a9ce8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a9ce8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x4a9ce8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000326, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4a9cec | 56 |
| expr_113 | ExprNode | None (ram, 0x4a9d58, 1) | — | — |
| stmt_114 | StmtNode | store | 0x4a9cf0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a9cf0 | 58 |
| expr_117 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a9cf0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a9cf0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a9cf0 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d0, 8), (const, 0x29, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4a9cf4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a9cf4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a9cf4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a9cf4 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8), (const, 0x2b, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x4a9cf8 | 66 |
| expr_133 | ExprNode | None (ram, 0x4a9d04, 1), (register, 0x4018, 1) | — | — |
| stmt_134 | StmtNode | store | 0x4a9d00 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a9d00 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a9d00 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a9d00 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f0, 8), (const, 0x40, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a9d04 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | load | 0x4a9d08 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a9d08 | 73 |
| expr_147 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a9d08 | 74 |
| expr_149 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a9d08 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000208, 8), (const, 0x5a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a9d10 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000037a, 1), (const, 0xf8, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a9d10 | 77 |
| expr_155 | ExprNode | (unique, 0x1000037a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a9d18 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x60, 1) | — | — |
| stmt_158 | StmtNode | store | 0x4a9d1c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a9d1c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a9d1c | 81 |
| expr_163 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a9d1c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x1c, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4a9d20 | 83 |
| expr_167 | ExprNode | None (ram, 0x4a9d30, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a9d28 | 84 |
| expr_169 | ExprNode | (unique, 0x10000033, 1) (unique, 0x1000037b, 1), (const, 0x7, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a9d28 | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000033, 1), (const, 0x18, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a9d28 | 86 |
| expr_173 | ExprNode | (unique, 0x1000037b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | store | 0x4a9d2c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000037c, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a9d2c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a9d2c | 89 |
| expr_179 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a9d2c | 90 |
| expr_181 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a9d2c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000220, 8), (const, 0x5a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a9d2c | 92 |
| expr_185 | ExprNode | (unique, 0x1000037c, 1) (unique, 0x74700, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a9d30 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | call | 0x4a9d40 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x4a9d40 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a9d44 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a9d48 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 1) (const, 0xc, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x4a9d4c | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a9d4c | 99 |
| expr_199 | ExprNode | (unique, 0x34700, 1) (const, 0xd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a9d4c | 100 |
| expr_201 | ExprNode | (unique, 0x34700, 1) (register, 0x4040, 1), (unique, 0x34700, 1) | — | — |
| stmt_202 | StmtNode | store | 0x4a9d50 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a9d50 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a9d50 | 103 |
| expr_207 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a9d50 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000130, 8), (const, 0x2a, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4a9d54 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a9d54 | 106 |
| expr_213 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a9d54 | 107 |
| expr_215 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4a9d58 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a9d58 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_220 | StmtNode | assignment | 0x4a9d58 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a9d58 | 111 |
| expr_223 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a9d58 | 112 |
| expr_225 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a9d58 | 113 |
| expr_227 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a9d58 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a9d5c | 115 |
| expr_231 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a9d5c | 116 |
| expr_233 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a9d5c | 117 |
| expr_235 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a9d5c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x4a9d60 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a9d60 | 120 |
| expr_241 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a9d60 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a9d68 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a9d6c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x4a9d70 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a9d70 | 125 |
| expr_251 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000036a, 8), (unique, 0x10000372, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a9d70 | 126 |
| expr_253 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a9d70 | 127 |
| expr_255 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a9d70 | 128 |
| expr_257 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4a9d74 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4a9d74 | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a9d74 | 131 |
| expr_263 | ExprNode | (unique, 0x10000180, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a9d74 | 132 |
| expr_265 | ExprNode | (unique, 0x10000188, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a9d74 | 133 |
| expr_267 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a9d74 | 134 |
| expr_269 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a9d74 | 135 |
| expr_271 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a9d74 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000270, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a9d78 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a9d7c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a9d80 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a9d84 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a9d84 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a9d88 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | return | 0x4a9d90 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a9d90 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a9c90 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4a9c90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x2a, 8) | inferred |
| 3 | 0x4a9c98 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 4 | 0x4a9c9c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0xc, 1) | inferred |
| 5 | 0x4a9ca0 | if ((register, 0x108, 1)) goto (ram, 0x4a9cf0, 1) |  | (ram, 0x4a9cf0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4a9ca4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 7 | 0x4a9ca4 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a9ca4 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a9ca8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 10 | 0x4a9ca8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 11 | 0x4a9ca8 | (unique, 0x10000068, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a9ca8 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a9ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x5c, 8) | inferred |
| 14 | 0x4a9cac | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x4a9cb0 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x4a9cbc | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x4a9cbc | if ((unique, 0x2800, 1)) goto (ram, 0x4a9cd8, 1) |  | (ram, 0x4a9cd8, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x4a9cc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4a9cc0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a9cc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4a9cc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4a9cc4 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 23 | 0x4a9cc4 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x5c, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000080, 8), (const, 0x5c, 8) | inferred |
| 24 | 0x4a9cc4 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a9cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4a9cc8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x4a9ccc | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x4a9cd4 | (unique, 0x2b00, 1) = float_less((const, 0x40000000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x40000000, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x4a9cd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a9d58, 1) |  | (ram, 0x4a9d58, 1), (unique, 0x2b00, 1) | inferred |
| 30 | 0x4a9cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x4a9cd8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a9cd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4a9ce0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x4a9ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 35 | 0x4a9ce0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 36 | 0x4a9ce0 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x5c, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000b0, 8), (const, 0x5c, 8) | inferred |
| 37 | 0x4a9ce0 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a9ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4a9ce4 | (unique, 0x10000302, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a9ce4 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4a9ce4 | (unique, 0x10000312, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4a9ce4 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x4, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4a9ce4 | (unique, 0x10000322, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000322, 4) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 44 | 0x4a9ce4 | (unique, 0x10000326, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000326, 4) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 45 | 0x4a9ce8 | *((unique, 0x10000342, 8)) = (unique, 0x10000322, 4) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (unique, 0x10000322, 4) | exact |
| 46 | 0x4a9ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 47 | 0x4a9ce8 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 48 | 0x4a9ce8 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x5c, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0x5c, 8) | inferred |
| 49 | 0x4a9ce8 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4a9ce8 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4a9ce8 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 52 | 0x4a9ce8 | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x5c, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x5c, 8) | inferred |
| 53 | 0x4a9ce8 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a9ce8 | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4a9ce8 | *((unique, 0x10000362, 8)) = (unique, 0x10000326, 4) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000326, 4) | exact |
| 56 | 0x4a9cec | branch((ram, 0x4a9d58, 1)) |  | (ram, 0x4a9d58, 1) | inferred |
| 57 | 0x4a9cf0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 58 | 0x4a9cf0 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 59 | 0x4a9cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 60 | 0x4a9cf0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 61 | 0x4a9cf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d0, 8), (const, 0x29, 8) | inferred |
| 62 | 0x4a9cf4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 63 | 0x4a9cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 64 | 0x4a9cf4 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 65 | 0x4a9cf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8), (const, 0x2b, 8) | inferred |
| 66 | 0x4a9cf8 | if ((register, 0x4018, 1)) goto (ram, 0x4a9d04, 1) |  | (ram, 0x4a9d04, 1), (register, 0x4018, 1) | inferred |
| 67 | 0x4a9d00 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 68 | 0x4a9d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 69 | 0x4a9d00 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 70 | 0x4a9d00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f0, 8), (const, 0x40, 8) | inferred |
| 71 | 0x4a9d04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 72 | 0x4a9d08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x4a9d08 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a9d08 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a9d08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000208, 8), (const, 0x5a, 8) | inferred |
| 76 | 0x4a9d10 | (unique, 0x24300, 1) = int_and((unique, 0x1000037a, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000037a, 1), (const, 0xf8, 1) | inferred |
| 77 | 0x4a9d10 | (unique, 0x1000037a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000037a, 1) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x4a9d18 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x60, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x60, 1) | inferred |
| 79 | 0x4a9d1c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 80 | 0x4a9d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 81 | 0x4a9d1c | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 82 | 0x4a9d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x1c, 8) | inferred |
| 83 | 0x4a9d20 | if ((register, 0x108, 1)) goto (ram, 0x4a9d30, 1) |  | (ram, 0x4a9d30, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4a9d28 | (unique, 0x10000033, 1) = int_and((unique, 0x1000037b, 1), (const, 0x7, 1)) | (unique, 0x10000033, 1) | (unique, 0x1000037b, 1), (const, 0x7, 1) | inferred |
| 85 | 0x4a9d28 | (unique, 0x74700, 1) = int_or((unique, 0x10000033, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000033, 1), (const, 0x18, 1) | inferred |
| 86 | 0x4a9d28 | (unique, 0x1000037b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000037b, 1) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x4a9d2c | *((unique, 0xbc00, 8)) = (unique, 0x1000037c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000037c, 1) | exact |
| 88 | 0x4a9d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 89 | 0x4a9d2c | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4a9d2c | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4a9d2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000220, 8), (const, 0x5a, 8) | inferred |
| 92 | 0x4a9d2c | (unique, 0x1000037c, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000037c, 1) | (unique, 0x74700, 1) | inferred |
| 93 | 0x4a9d30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 94 | 0x4a9d40 | (register, 0x4000, 1) = (ram, 0x31df60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 95 | 0x4a9d40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 96 | 0x4a9d44 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 97 | 0x4a9d48 | (register, 0x4040, 1) = copy((const, 0xc, 1)) | (register, 0x4040, 1) | (const, 0xc, 1) | inferred |
| 98 | 0x4a9d4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x4a9d4c | (unique, 0x34700, 1) = copy((const, 0xd, 1)) | (unique, 0x34700, 1) | (const, 0xd, 1) | inferred |
| 100 | 0x4a9d4c | (unique, 0x34700, 1) = phi((register, 0x4040, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4040, 1), (unique, 0x34700, 1) | inferred |
| 101 | 0x4a9d50 | *((unique, 0xbc00, 8)) = (unique, 0x34700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1) | exact |
| 102 | 0x4a9d50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 103 | 0x4a9d50 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 104 | 0x4a9d50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000130, 8), (const, 0x2a, 8) | inferred |
| 105 | 0x4a9d54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 106 | 0x4a9d54 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4a9d54 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4a9d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x4a9d58 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x4a9d58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 111 | 0x4a9d58 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4a9d58 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4a9d58 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4a9d58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8), (const, 0x18, 8) | inferred |
| 115 | 0x4a9d5c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4a9d5c | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4a9d5c | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4a9d5c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 119 | 0x4a9d60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x4a9d60 | (unique, 0x10000168, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4a9d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x4, 8) | inferred |
| 122 | 0x4a9d68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 123 | 0x4a9d6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4a9d70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x4a9d70 | (unique, 0x3b500, 8) = phi((unique, 0x1000036a, 8), (unique, 0x10000372, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000036a, 8), (unique, 0x10000372, 8) | inferred |
| 126 | 0x4a9d70 | (unique, 0x1000036a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036a, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x4a9d70 | (unique, 0x10000372, 8) = copy((unique, 0x1000037d, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000037d, 8) | inferred |
| 128 | 0x4a9d70 | (unique, 0x1000037d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000037d, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x4a9d74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 130 | 0x4a9d74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x4a9d74 | (unique, 0x10000180, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4a9d74 | (unique, 0x10000188, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4a9d74 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4a9d74 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4a9d74 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4a9d74 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000270, 8), (const, 0x4, 8) | inferred |
| 137 | 0x4a9d78 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x4a9d7c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x4a9d80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x4a9d84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x4a9d84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x4a9d88 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x4a9d90 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 144 | 0x4a9d90 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9c80\n0x4a9ca0"]
    BB1["Block 1\n0x4a9cf0\n0x4a9cf8"]
    BB2["Block 2\n0x4a9cfc\n0x4a9d00"]
    BB3["Block 3\n0x4a9d04\n0x4a9d20"]
    BB4["Block 4\n0x4a9d24\n0x4a9d2c"]
    BB5["Block 5\n0x4a9d30\n0x4a9d4c"]
    BB6["Block 6\n0x4a9d4c\n0x4a9d4c"]
    BB7["Block 7\n0x4a9d4c\n0x4a9d54"]
    BB8["Block 8\n0x4a9ca4\n0x4a9cbc"]
    BB9["Block 9\n0x4a9cc0\n0x4a9cd4"]
    BB10["Block 10\n0x4a9cd8\n0x4a9cec"]
    BB11["Block 11\n0x4a9d58\n0x4a9d70"]
    BB12["Block 12\n0x4a9d70\n0x4a9d70"]
    BB13["Block 13\n0x4a9d70\n0x4a9d90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9c80 | 0x4a9ca0 | 0 | 2 |
| 1 | 0x4a9cf0 | 0x4a9cf8 | 1 | 2 |
| 2 | 0x4a9cfc | 0x4a9d00 | 1 | 1 |
| 3 | 0x4a9d04 | 0x4a9d20 | 2 | 2 |
| 4 | 0x4a9d24 | 0x4a9d2c | 1 | 1 |
| 5 | 0x4a9d30 | 0x4a9d4c | 2 | 2 |
| 6 | 0x4a9d4c | 0x4a9d4c | 1 | 1 |
| 7 | 0x4a9d4c | 0x4a9d54 | 2 | 1 |
| 8 | 0x4a9ca4 | 0x4a9cbc | 1 | 2 |
| 9 | 0x4a9cc0 | 0x4a9cd4 | 1 | 2 |
| 10 | 0x4a9cd8 | 0x4a9cec | 2 | 1 |
| 11 | 0x4a9d58 | 0x4a9d70 | 3 | 2 |
| 12 | 0x4a9d70 | 0x4a9d70 | 1 | 1 |
| 13 | 0x4a9d70 | 0x4a9d90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9c80\n0x4a9ca3"]
    BB1["Block 1\n0x4a9ca4\n0x4a9cbf"]
    BB2["Block 2\n0x4a9cc0\n0x4a9cd7"]
    BB3["Block 3\n0x4a9cd8\n0x4a9cef"]
    BB4["Block 4\n0x4a9cf0\n0x4a9cfb"]
    BB5["Block 5\n0x4a9cfc\n0x4a9d03"]
    BB6["Block 6\n0x4a9d04\n0x4a9d23"]
    BB7["Block 7\n0x4a9d24\n0x4a9d2f"]
    BB8["Block 8\n0x4a9d30\n0x4a9d57"]
    BB9["Block 9\n0x4a9d58\n0x4a9d93"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a9c80 | 0x4a9ca3 | 9 |
| 1 | 0x4a9ca4 | 0x4a9cbf | 7 |
| 2 | 0x4a9cc0 | 0x4a9cd7 | 6 |
| 3 | 0x4a9cd8 | 0x4a9cef | 6 |
| 4 | 0x4a9cf0 | 0x4a9cfb | 3 |
| 5 | 0x4a9cfc | 0x4a9d03 | 2 |
| 6 | 0x4a9d04 | 0x4a9d23 | 8 |
| 7 | 0x4a9d24 | 0x4a9d2f | 3 |
| 8 | 0x4a9d30 | 0x4a9d57 | 10 |
| 9 | 0x4a9d58 | 0x4a9d93 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDrivingStyle | int |
| parameter | pTargetCoors | CVector * |
| parameter | bSetCruiseSpeed | bool |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000342, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31df60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarToGoToCoorsAccurate["GetCarToGoToCoorsAccurate"]
    GetCarToGoToCoorsAccurate_caller["GetCarToGoToCoorsAccurate"]
    GetCarToGoToCoorsAccurate_caller --> GetCarToGoToCoorsAccurate
    JoinCarWithRoadSystemGotoCoors_callee["JoinCarWithRoadSystemGotoCoors"]
    GetCarToGoToCoorsAccurate -->|"call"| JoinCarWithRoadSystemGotoCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarToGoToCoorsAccurate` | `CCarAI` | `0x323310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x31df60` | `0x4a9d40` | No | Yes | JoinCarWithRoadSystemGotoCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a38` | — | — | DATA | No | Yes |
| `0x32331c` | CCarAI::GetCarToGoToCoorsAccurate | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711f8` | — | — | INDIRECTION | No | Yes |
| `0x8b2140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::GetCarToGoToCoorsAccurate | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

