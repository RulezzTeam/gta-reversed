# Function: `GetCarToGoToCoorsRacing`

> **Qualified Name:** `CCarAI::GetCarToGoToCoorsRacing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9d94` |
| **Signature** | `float GetCarToGoToCoorsRacing(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x4a9d94` .. `0x4a9eb7` |

## Function Metadata

**Comment:**

carai.cpp:1572
DWARF DIE: 4d81b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9d94
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float GetCarToGoToCoorsRacing(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x31df60 | CCarCtrl
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: char | char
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
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1572
   DWARF DIE: 4d81b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCarAI::GetCarToGoToCoorsRacing
                (CVehicle *pVehicle,CVector *pTargetCoors,int iDrivingStyle,bool bSetCruiseSpeed)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  CEntityInfo CVar3;
  RwReal RVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  
  cVar2 = (pVehicle->AutoPilot).Mission;
  if ((cVar2 == '!') || (cVar2 == '\t')) {
    fVar6 = (pTargetCoors->super_RwV3d).x;
    if ((2.0 < ABS(fVar6 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x)) ||
       (2.0 < ABS((pTargetCoors->super_RwV3d).y - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y)))
    {
      (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z = (pTargetCoors->super_RwV3d).z;
      RVar4 = (pTargetCoors->super_RwV3d).y;
      (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x = (pTargetCoors->super_RwV3d).x;
      (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y = RVar4;
    }
  }
  else {
    (pVehicle->AutoPilot).DrivingMode = (Int8)iDrivingStyle;
    (pVehicle->AutoPilot).TempAction = '\0';
    if (bSetCruiseSpeed) {
      (pVehicle->AutoPilot).CruiseSpeed = '\x14';
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CVar3 = (pVehicle->super_CPhysical).super_CEntity.m_info;
    (pVehicle->AutoPilot).LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
    if (((byte)CVar3 & 0xf8) != 0x60) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar3 & 7 | 0x18);
    }
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z = (pTargetCoors->super_RwV3d).z;
    RVar4 = (pTargetCoors->super_RwV3d).y;
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x = (pTargetCoors->super_RwV3d).x;
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y = RVar4;
    (pVehicle->AutoPilot).Mission = '!';
    CCarCtrl::JoinCarWithRoadSystemGotoCoors(pVehicle,pTargetCoors,false,false);
    fVar6 = (pTargetCoors->super_RwV3d).x;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar7 = (pCVar1->m_translate).super_RwV3d.y - (pTargetCoors->super_RwV3d).y;
  fVar6 = (pCVar1->m_translate).super_RwV3d.x - fVar6;
  return SQRT(fVar7 * fVar7 + fVar6 * fVar6);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a9da4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a9da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x21, 1)` | Integer equality comparison (==) |
| 4 | `0x4a9db0` | **CBRANCH** | `` | `(ram, 0x4a9dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a9db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 6 | `0x4a9db8` | **CBRANCH** | `` | `(ram, 0x4a9e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4a9dbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 8 | `0x4a9dbc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a9dbc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a9dc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 11 | `0x4a9dc0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a9dc0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a9dc0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a9dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a9dc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 16 | `0x4a9dc8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 17 | `0x4a9dd4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 18 | `0x4a9dd4` | **CBRANCH** | `` | `(ram, 0x4a9df0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4a9dd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x4a9dd8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a9dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a9ddc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x4a9ddc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a9ddc` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000084, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a9ddc` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a9ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a9de0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 28 | `0x4a9de4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 29 | `0x4a9dec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 30 | `0x4a9dec` | **CBRANCH** | `` | `(ram, 0x4a9e7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4a9df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4a9df0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a9df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a9df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x4a9df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4a9df8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a9df8` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x100000b4, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a9df8` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a9df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a9dfc` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a9dfc` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a9dfc` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a9dfc` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a9dfc` | **LOAD** | `(unique, 0x1000039e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 45 | `0x4a9dfc` | **LOAD** | `(unique, 0x100003a2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 46 | `0x4a9e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x1000039e, 4)` | Store value to memory address |
| 47 | `0x4a9e00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a9e00` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a9e00` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a9e00` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a9e00` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a9e00` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a9e00` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a9e00` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a9e00` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a9e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x100003a2, 4)` | Store value to memory address |
| 57 | `0x4a9e04` | **BRANCH** | `` | `(ram, 0x4a9e7c, 1)` | Unconditional jump to target address |
| 58 | `0x4a9e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 59 | `0x4a9e08` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x4a9e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4a9e08` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a9e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a9e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x4a9e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4a9e0c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a9e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e4, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a9e10` | **CBRANCH** | `` | `(ram, 0x4a9e1c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4a9e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 69 | `0x4a9e18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4a9e18` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a9e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f4, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a9e1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4a9e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x4a9e20` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a9e20` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a9e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a9e28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000045e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 78 | `0x4a9e28` | **CAST** | `(unique, 0x1000045e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 79 | `0x4a9e30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| 80 | `0x4a9e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 81 | `0x4a9e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4a9e34` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a9e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a9e38` | **CBRANCH** | `` | `(ram, 0x4a9e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4a9e40` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x1000045f, 1), (const, 0x7, 1)` | Bitwise AND |
| 86 | `0x4a9e40` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000037, 1), (const, 0x18, 1)` | Bitwise OR |
| 87 | `0x4a9e40` | **CAST** | `(unique, 0x1000045f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 88 | `0x4a9e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000460, 1)` | Store value to memory address |
| 89 | `0x4a9e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4a9e44` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a9e44` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4a9e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000264, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4a9e44` | **CAST** | `(unique, 0x10000460, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 94 | `0x4a9e48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4a9e48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4a9e48` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a9e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a9e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x4a9e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4a9e58` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a9e58` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000154, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a9e58` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a9e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a9e5c` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a9e5c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a9e5c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4a9e5c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a9e5c` | **LOAD** | `(unique, 0x10000406, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 109 | `0x4a9e5c` | **LOAD** | `(unique, 0x1000040a, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 110 | `0x4a9e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x10000406, 4)` | Store value to memory address |
| 111 | `0x4a9e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4a9e6c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4a9e6c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4a9e6c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4a9e6c` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4a9e6c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a9e6c` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000042e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a9e6c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a9e6c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a9e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000446, 8), (unique, 0x1000040a, 4)` | Store value to memory address |
| 121 | `0x4a9e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x21, 1)` | Store value to memory address |
| 122 | `0x4a9e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4a9e70` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a9e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4a9e74` | **CALL** | `` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 126 | `0x4a9e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4a9e78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 128 | `0x4a9e78` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4a9e78` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a9e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x4a9e7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4a9e7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4a9e7c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4a9e7c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4a9e7c` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4a9e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4a9e80` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4a9e80` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a9e80` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4a9e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a9e84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x4a9e84` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4a9e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4a9e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4a9e90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x4a9e94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4a9e94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000044e, 8), (unique, 0x10000456, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4a9e94` | **COPY** | `(unique, 0x1000044e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x4a9e94` | **COPY** | `(unique, 0x10000456, 8)` | `(unique, 0x10000461, 8)` | Direct copy/assignment of a value |
| 150 | `0x4a9e94` | **CAST** | `(unique, 0x10000461, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x4a9e98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 152 | `0x4a9e98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x4a9e98` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4a9e98` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4a9e98` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4a9e98` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4a9e98` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4a9e98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4a9e9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 160 | `0x4a9ea0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 161 | `0x4a9ea4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 162 | `0x4a9ea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 163 | `0x4a9ea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x4a9eac` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 165 | `0x4a9eb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 166 | `0x4a9eb4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| INT_AND | Bitwise AND |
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
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 373 | 646 | 273 |
| pCVar1 | (unique, 0x1000044e, 8) | ? | — | 373 | 732 | 359 |
| pCVar1 | (unique, 0x10000456, 8) | ? | — | 373 | 733 | 360 |
| pVehicle | (register, 0x4000, 8) | ? | — | 310 | 727 | 417 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 21 | 40 | 19 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 247 | 735 | 488 |
| iDrivingStyle | (register, 0x4010, 4) | ? | — | 378 | 378 | 0 |
| RVar4 | (unique, 0x100003a2, 4) | ? | — | 707 | 716 | 9 |
| RVar4 | (unique, 0x1000040a, 4) | ? | — | 722 | 731 | 9 |
| pTargetCoors | (register, 0x4008, 8) | ? | — | 310 | 719 | 409 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 145 | 644 | 499 |
| bSetCruiseSpeed | (register, 0x4018, 1) | ? | — | 240 | 240 | 0 |
| fVar6 | (register, 0x5000, 4) | ? | — | 203 | 213 | 10 |
| fVar6 | (register, 0x5000, 4) | ? | — | 203 | 470 | 267 |
| fVar6 | (register, 0x5000, 4) | ? | — | 48 | 470 | 422 |
| fVar6 | (register, 0x5000, 4) | ? | — | 312 | 470 | 158 |
| fVar7 | (register, 0x5020, 4) | ? | — | 198 | 208 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| iDrivingStyle | int | 1 |
| pTargetCoors | CVector * | 1 |
| bSetCruiseSpeed | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a9e94 | PTRSUB@0x4a9e98, PTRSUB@0x4a9e98 |
| fVar6 | (register, 0x5000, 4) | 0x4a9e7c | FLOAT_SUB@0x4a9ea0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 66

## Decompiler AST

Nodes: 348 | Edges: 347

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9d94 | — |
| block_1 | BlockNode | B1 | 0x4a9db4 | — |
| block_2 | BlockNode | B2 | 0x4a9dbc | — |
| block_3 | BlockNode | B3 | 0x4a9dd8 | — |
| block_4 | BlockNode | B4 | 0x4a9df0 | — |
| block_5 | BlockNode | B5 | 0x4a9e08 | — |
| block_6 | BlockNode | B6 | 0x4a9e14 | — |
| block_7 | BlockNode | B7 | 0x4a9e1c | — |
| block_8 | BlockNode | B8 | 0x4a9e3c | — |
| block_9 | BlockNode | B9 | 0x4a9e48 | — |
| block_10 | BlockNode | B10 | 0x4a9e7c | — |
| block_11 | BlockNode | B11 | 0x4a9e94 | — |
| block_12 | BlockNode | B12 | 0x4a9e94 | — |
| stmt_0 | StmtNode | load | 0x4a9da4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a9da4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9da4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x2a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9dac | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x21, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4a9db0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4a9dbc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a9db4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4a9db8 | 6 |
| expr_13 | ExprNode | None (ram, 0x4a9e08, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4a9dbc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a9dbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a9dbc | 9 |
| expr_19 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a9dc0 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9dc0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a9dc0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a9dc0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a9dc0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x5c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9dc4 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a9dc8 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a9dd4 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (const, 0x40000000, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4a9dd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x4a9df0, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4a9dd8 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a9dd8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a9dd8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4a9ddc | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a9ddc | 23 |
| expr_47 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a9ddc | 24 |
| expr_49 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000084, 8), (const, 0x5c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9ddc | 25 |
| expr_51 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a9ddc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e6, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a9de0 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a9de4 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a9dec | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (const, 0x40000000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4a9dec | 30 |
| expr_61 | ExprNode | None (ram, 0x4a9e7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4a9df0 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a9df0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a9df0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4a9df8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a9df8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a9df8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a9df8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100000b4, 8), (const, 0x5c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a9df8 | 38 |
| expr_77 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a9df8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f6, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a9dfc | 40 |
| expr_81 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a9dfc | 41 |
| expr_83 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a9dfc | 42 |
| expr_85 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a9dfc | 43 |
| expr_87 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000038e, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4a9dfc | 44 |
| expr_89 | ExprNode | (unique, 0x1000039e, 4) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4a9dfc | 45 |
| expr_91 | ExprNode | (unique, 0x100003a2, 4) (const, 0x1b1, 4), (unique, 0x10000396, 8) | — | — |
| stmt_92 | StmtNode | store | 0x4a9e00 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x1000039e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a9e00 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a9e00 | 48 |
| expr_97 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a9e00 | 49 |
| expr_99 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x5c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a9e00 | 50 |
| expr_101 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a9e00 | 51 |
| expr_103 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a9e00 | 52 |
| expr_105 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a9e00 | 53 |
| expr_107 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x5c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a9e00 | 54 |
| expr_109 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a9e00 | 55 |
| expr_111 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x4a9e00 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x100003a2, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4a9e04 | 57 |
| expr_115 | ExprNode | None (ram, 0x4a9e7c, 1) | — | — |
| stmt_116 | StmtNode | store | 0x4a9e08 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a9e08 | 59 |
| expr_119 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a9e08 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a9e08 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a9e08 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (const, 0x29, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4a9e0c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a9e0c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a9e0c | 65 |
| expr_131 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a9e0c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e4, 8), (const, 0x2b, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4a9e10 | 67 |
| expr_135 | ExprNode | None (ram, 0x4a9e1c, 1), (register, 0x4018, 1) | — | — |
| stmt_136 | StmtNode | store | 0x4a9e18 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a9e18 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a9e18 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a9e18 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f4, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a9e1c | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | load | 0x4a9e20 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a9e20 | 74 |
| expr_149 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a9e20 | 75 |
| expr_151 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a9e20 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024c, 8), (const, 0x5a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a9e28 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000045e, 1), (const, 0xf8, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a9e28 | 78 |
| expr_157 | ExprNode | (unique, 0x1000045e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a9e30 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x60, 1) | — | — |
| stmt_160 | StmtNode | store | 0x4a9e34 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a9e34 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a9e34 | 82 |
| expr_165 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a9e34 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x1c, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4a9e38 | 84 |
| expr_169 | ExprNode | None (ram, 0x4a9e48, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a9e40 | 85 |
| expr_171 | ExprNode | (unique, 0x10000037, 1) (unique, 0x1000045f, 1), (const, 0x7, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a9e40 | 86 |
| expr_173 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000037, 1), (const, 0x18, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a9e40 | 87 |
| expr_175 | ExprNode | (unique, 0x1000045f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | store | 0x4a9e44 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000460, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a9e44 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a9e44 | 90 |
| expr_181 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a9e44 | 91 |
| expr_183 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a9e44 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000264, 8), (const, 0x5a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a9e44 | 93 |
| expr_187 | ExprNode | (unique, 0x10000460, 1) (unique, 0x74700, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4a9e48 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a9e48 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a9e48 | 96 |
| expr_193 | ExprNode | (unique, 0x10000134, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a9e48 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x4a9e58 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a9e58 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a9e58 | 100 |
| expr_201 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a9e58 | 101 |
| expr_203 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000154, 8), (const, 0x5c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a9e58 | 102 |
| expr_205 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a9e58 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a9e5c | 104 |
| expr_209 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a9e5c | 105 |
| expr_211 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a9e5c | 106 |
| expr_213 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a9e5c | 107 |
| expr_215 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4a9e5c | 108 |
| expr_217 | ExprNode | (unique, 0x10000406, 4) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4a9e5c | 109 |
| expr_219 | ExprNode | (unique, 0x1000040a, 4) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_220 | StmtNode | store | 0x4a9e6c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x10000406, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a9e6c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a9e6c | 112 |
| expr_225 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a9e6c | 113 |
| expr_227 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x5c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a9e6c | 114 |
| expr_229 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000416, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a9e6c | 115 |
| expr_231 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a9e6c | 116 |
| expr_233 | ExprNode | (unique, 0x1000042e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a9e6c | 117 |
| expr_235 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000042e, 8), (const, 0x5c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a9e6c | 118 |
| expr_237 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a9e6c | 119 |
| expr_239 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000043e, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x4a9e6c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000446, 8), (unique, 0x1000040a, 4) | — | — |
| stmt_242 | StmtNode | store | 0x4a9e70 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x21, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a9e70 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x134, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a9e70 | 123 |
| expr_247 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a9e70 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x2a, 8) | — | — |
| stmt_250 | StmtNode | call | 0x4a9e74 | 125 |
| expr_251 | ExprNode | None (ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_252 | StmtNode | assignment | 0x4a9e74 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x136, 4) | — | — |
| stmt_254 | StmtNode | load | 0x4a9e78 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a9e78 | 128 |
| expr_257 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a9e78 | 129 |
| expr_259 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4a9e7c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a9e7c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_264 | StmtNode | assignment | 0x4a9e7c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a9e7c | 133 |
| expr_267 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a9e7c | 134 |
| expr_269 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a9e7c | 135 |
| expr_271 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a9e7c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000326, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a9e80 | 137 |
| expr_275 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a9e80 | 138 |
| expr_277 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a9e80 | 139 |
| expr_279 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a9e80 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000336, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4a9e84 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a9e84 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a9e84 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a9e8c | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a9e90 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x4a9e94 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a9e94 | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000044e, 8), (unique, 0x10000456, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a9e94 | 148 |
| expr_297 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a9e94 | 149 |
| expr_299 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000461, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a9e94 | 150 |
| expr_301 | ExprNode | (unique, 0x10000461, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4a9e98 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_304 | StmtNode | load | 0x4a9e98 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a9e98 | 153 |
| expr_307 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a9e98 | 154 |
| expr_309 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a9e98 | 155 |
| expr_311 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a9e98 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a9e98 | 157 |
| expr_315 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a9e98 | 158 |
| expr_317 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d4, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a9e9c | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a9ea0 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a9ea4 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a9ea8 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a9ea8 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a9eac | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | return | 0x4a9eb4 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a9eb4 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9da4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a9da4 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4a9da4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x2a, 8) | inferred |
| 3 | 0x4a9dac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x21, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x21, 1) | inferred |
| 4 | 0x4a9db0 | if ((register, 0x108, 1)) goto (ram, 0x4a9dbc, 1) |  | (ram, 0x4a9dbc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4a9db4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 6 | 0x4a9db8 | if ((register, 0x108, 1)) goto (ram, 0x4a9e08, 1) |  | (ram, 0x4a9e08, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4a9dbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 8 | 0x4a9dbc | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a9dbc | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a9dc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 11 | 0x4a9dc0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 12 | 0x4a9dc0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a9dc0 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a9dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x5c, 8) | inferred |
| 15 | 0x4a9dc4 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x4a9dc8 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 17 | 0x4a9dd4 | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x4a9dd4 | if ((unique, 0x2800, 1)) goto (ram, 0x4a9df0, 1) |  | (ram, 0x4a9df0, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x4a9dd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x4a9dd8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a9dd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4a9ddc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x4a9ddc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 24 | 0x4a9ddc | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x5c, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000084, 8), (const, 0x5c, 8) | inferred |
| 25 | 0x4a9ddc | (unique, 0x100002e6, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a9ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4a9de0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x4a9de4 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 29 | 0x4a9dec | (unique, 0x2b00, 1) = float_less((const, 0x40000000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x40000000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x4a9dec | if ((unique, 0x2b00, 1)) goto (ram, 0x4a9e7c, 1) |  | (ram, 0x4a9e7c, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x4a9df0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4a9df0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a9df0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4a9df8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x4a9df8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 36 | 0x4a9df8 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 37 | 0x4a9df8 | (unique, 0x10000224, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x5c, 8)) | (unique, 0x10000224, 8) | (unique, 0x100000b4, 8), (const, 0x5c, 8) | inferred |
| 38 | 0x4a9df8 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a9df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f6, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4a9dfc | (unique, 0x1000037e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4a9dfc | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4a9dfc | (unique, 0x1000038e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4a9dfc | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x4, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4a9dfc | (unique, 0x1000039e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000039e, 4) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 45 | 0x4a9dfc | (unique, 0x100003a2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a2, 4) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 46 | 0x4a9e00 | *((unique, 0x100003be, 8)) = (unique, 0x1000039e, 4) |  | (const, 0x1b1, 4), (unique, 0x100003be, 8), (unique, 0x1000039e, 4) | exact |
| 47 | 0x4a9e00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 48 | 0x4a9e00 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 49 | 0x4a9e00 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x5c, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x5c, 8) | inferred |
| 50 | 0x4a9e00 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4a9e00 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4a9e00 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 53 | 0x4a9e00 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x5c, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x5c, 8) | inferred |
| 54 | 0x4a9e00 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a9e00 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x4, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4a9e00 | *((unique, 0x100003de, 8)) = (unique, 0x100003a2, 4) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (unique, 0x100003a2, 4) | exact |
| 57 | 0x4a9e04 | branch((ram, 0x4a9e7c, 1)) |  | (ram, 0x4a9e7c, 1) | inferred |
| 58 | 0x4a9e08 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 59 | 0x4a9e08 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 60 | 0x4a9e08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 61 | 0x4a9e08 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 62 | 0x4a9e08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (const, 0x29, 8) | inferred |
| 63 | 0x4a9e0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x4a9e0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 65 | 0x4a9e0c | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 66 | 0x4a9e0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e4, 8), (const, 0x2b, 8) | inferred |
| 67 | 0x4a9e10 | if ((register, 0x4018, 1)) goto (ram, 0x4a9e1c, 1) |  | (ram, 0x4a9e1c, 1), (register, 0x4018, 1) | inferred |
| 68 | 0x4a9e18 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 69 | 0x4a9e18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 70 | 0x4a9e18 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 71 | 0x4a9e18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f4, 8), (const, 0x40, 8) | inferred |
| 72 | 0x4a9e1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 73 | 0x4a9e20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x4a9e20 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a9e20 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4a9e20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024c, 8), (const, 0x5a, 8) | inferred |
| 77 | 0x4a9e28 | (unique, 0x24300, 1) = int_and((unique, 0x1000045e, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000045e, 1), (const, 0xf8, 1) | inferred |
| 78 | 0x4a9e28 | (unique, 0x1000045e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000045e, 1) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x4a9e30 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x60, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x60, 1) | inferred |
| 80 | 0x4a9e34 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 81 | 0x4a9e34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 82 | 0x4a9e34 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 83 | 0x4a9e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x4a9e38 | if ((register, 0x108, 1)) goto (ram, 0x4a9e48, 1) |  | (ram, 0x4a9e48, 1), (register, 0x108, 1) | inferred |
| 85 | 0x4a9e40 | (unique, 0x10000037, 1) = int_and((unique, 0x1000045f, 1), (const, 0x7, 1)) | (unique, 0x10000037, 1) | (unique, 0x1000045f, 1), (const, 0x7, 1) | inferred |
| 86 | 0x4a9e40 | (unique, 0x74700, 1) = int_or((unique, 0x10000037, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000037, 1), (const, 0x18, 1) | inferred |
| 87 | 0x4a9e40 | (unique, 0x1000045f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000045f, 1) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x4a9e44 | *((unique, 0xbc00, 8)) = (unique, 0x10000460, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000460, 1) | exact |
| 89 | 0x4a9e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 90 | 0x4a9e44 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4a9e44 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4a9e44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000264, 8), (const, 0x5a, 8) | inferred |
| 93 | 0x4a9e44 | (unique, 0x10000460, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000460, 1) | (unique, 0x74700, 1) | inferred |
| 94 | 0x4a9e48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4a9e48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 96 | 0x4a9e48 | (unique, 0x10000134, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4a9e48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 98 | 0x4a9e58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x4a9e58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 100 | 0x4a9e58 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 101 | 0x4a9e58 | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x5c, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000154, 8), (const, 0x5c, 8) | inferred |
| 102 | 0x4a9e58 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4a9e58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 104 | 0x4a9e5c | (unique, 0x100003e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4a9e5c | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4a9e5c | (unique, 0x100003f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4a9e5c | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x4, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x4, 8) | inferred |
| 108 | 0x4a9e5c | (unique, 0x10000406, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000406, 4) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 109 | 0x4a9e5c | (unique, 0x1000040a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000040a, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 110 | 0x4a9e6c | *((unique, 0x10000426, 8)) = (unique, 0x10000406, 4) |  | (const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x10000406, 4) | exact |
| 111 | 0x4a9e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 112 | 0x4a9e6c | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 113 | 0x4a9e6c | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x5c, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x5c, 8) | inferred |
| 114 | 0x4a9e6c | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4a9e6c | (unique, 0x10000426, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4a9e6c | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 117 | 0x4a9e6c | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x5c, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000042e, 8), (const, 0x5c, 8) | inferred |
| 118 | 0x4a9e6c | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4a9e6c | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x4, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (const, 0x4, 8) | inferred |
| 120 | 0x4a9e6c | *((unique, 0x10000446, 8)) = (unique, 0x1000040a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000446, 8), (unique, 0x1000040a, 4) | exact |
| 121 | 0x4a9e70 | *((unique, 0xbc00, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x21, 1) | exact |
| 122 | 0x4a9e70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 123 | 0x4a9e70 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 124 | 0x4a9e70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x2a, 8) | inferred |
| 125 | 0x4a9e74 | (ram, 0x31df60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 126 | 0x4a9e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 127 | 0x4a9e78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 128 | 0x4a9e78 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4a9e78 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4a9e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x4a9e7c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x4a9e7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 133 | 0x4a9e7c | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4a9e7c | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4a9e7c | (unique, 0x10000326, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4a9e7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x18, 8) | inferred |
| 137 | 0x4a9e80 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4a9e80 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4a9e80 | (unique, 0x10000336, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4a9e80 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000336, 8), (const, 0x8, 8) | inferred |
| 141 | 0x4a9e84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x4a9e84 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4a9e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | inferred |
| 144 | 0x4a9e8c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 145 | 0x4a9e90 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4a9e94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x4a9e94 | (unique, 0x3b500, 8) = phi((unique, 0x1000044e, 8), (unique, 0x10000456, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000044e, 8), (unique, 0x10000456, 8) | inferred |
| 148 | 0x4a9e94 | (unique, 0x1000044e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000044e, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x4a9e94 | (unique, 0x10000456, 8) = copy((unique, 0x10000461, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000461, 8) | inferred |
| 150 | 0x4a9e94 | (unique, 0x10000461, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000461, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x4a9e98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 152 | 0x4a9e98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x4a9e98 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4a9e98 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4a9e98 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4a9e98 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4a9e98 | (unique, 0x10000346, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4a9e98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d4, 8), (const, 0x4, 8) | inferred |
| 159 | 0x4a9e9c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x4a9ea0 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x4a9ea4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x4a9ea8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x4a9ea8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x4a9eac | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 165 | 0x4a9eb4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 166 | 0x4a9eb4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9d94\n0x4a9db0"]
    BB1["Block 1\n0x4a9db4\n0x4a9db8"]
    BB2["Block 2\n0x4a9dbc\n0x4a9dd4"]
    BB3["Block 3\n0x4a9dd8\n0x4a9dec"]
    BB4["Block 4\n0x4a9df0\n0x4a9e04"]
    BB5["Block 5\n0x4a9e08\n0x4a9e10"]
    BB6["Block 6\n0x4a9e14\n0x4a9e18"]
    BB7["Block 7\n0x4a9e1c\n0x4a9e38"]
    BB8["Block 8\n0x4a9e3c\n0x4a9e44"]
    BB9["Block 9\n0x4a9e48\n0x4a9e78"]
    BB10["Block 10\n0x4a9e7c\n0x4a9e94"]
    BB11["Block 11\n0x4a9e94\n0x4a9e94"]
    BB12["Block 12\n0x4a9e94\n0x4a9eb4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9d94 | 0x4a9db0 | 0 | 2 |
| 1 | 0x4a9db4 | 0x4a9db8 | 1 | 2 |
| 2 | 0x4a9dbc | 0x4a9dd4 | 2 | 2 |
| 3 | 0x4a9dd8 | 0x4a9dec | 1 | 2 |
| 4 | 0x4a9df0 | 0x4a9e04 | 2 | 1 |
| 5 | 0x4a9e08 | 0x4a9e10 | 1 | 2 |
| 6 | 0x4a9e14 | 0x4a9e18 | 1 | 1 |
| 7 | 0x4a9e1c | 0x4a9e38 | 2 | 2 |
| 8 | 0x4a9e3c | 0x4a9e44 | 1 | 1 |
| 9 | 0x4a9e48 | 0x4a9e78 | 2 | 1 |
| 10 | 0x4a9e7c | 0x4a9e94 | 3 | 2 |
| 11 | 0x4a9e94 | 0x4a9e94 | 1 | 1 |
| 12 | 0x4a9e94 | 0x4a9eb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9d94\n0x4a9db3"]
    BB1["Block 1\n0x4a9db4\n0x4a9dbb"]
    BB2["Block 2\n0x4a9dbc\n0x4a9dd7"]
    BB3["Block 3\n0x4a9dd8\n0x4a9def"]
    BB4["Block 4\n0x4a9df0\n0x4a9e07"]
    BB5["Block 5\n0x4a9e08\n0x4a9e13"]
    BB6["Block 6\n0x4a9e14\n0x4a9e1b"]
    BB7["Block 7\n0x4a9e1c\n0x4a9e3b"]
    BB8["Block 8\n0x4a9e3c\n0x4a9e47"]
    BB9["Block 9\n0x4a9e48\n0x4a9e7b"]
    BB10["Block 10\n0x4a9e7c\n0x4a9eb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a9d94 | 0x4a9db3 | 8 |
| 1 | 0x4a9db4 | 0x4a9dbb | 2 |
| 2 | 0x4a9dbc | 0x4a9dd7 | 7 |
| 3 | 0x4a9dd8 | 0x4a9def | 6 |
| 4 | 0x4a9df0 | 0x4a9e07 | 6 |
| 5 | 0x4a9e08 | 0x4a9e13 | 3 |
| 6 | 0x4a9e14 | 0x4a9e1b | 2 |
| 7 | 0x4a9e1c | 0x4a9e3b | 8 |
| 8 | 0x4a9e3c | 0x4a9e47 | 3 |
| 9 | 0x4a9e48 | 0x4a9e7b | 13 |
| 10 | 0x4a9e7c | 0x4a9eb7 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | iDrivingStyle | int |
| parameter | pTargetCoors | CVector * |
| parameter | bSetCruiseSpeed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003be, 8) |
| global_write | addr: (unique, 0x100003de, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000426, 8) |
| global_write | addr: (unique, 0x10000446, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31df60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarToGoToCoorsRacing["GetCarToGoToCoorsRacing"]
    GetCarToGoToCoorsRacing_caller["GetCarToGoToCoorsRacing"]
    GetCarToGoToCoorsRacing_caller --> GetCarToGoToCoorsRacing
    JoinCarWithRoadSystemGotoCoors_callee["JoinCarWithRoadSystemGotoCoors"]
    GetCarToGoToCoorsRacing -->|"call"| JoinCarWithRoadSystemGotoCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarToGoToCoorsRacing` | `CCarAI` | `0x32ac80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x31df60` | `0x4a9e74` | No | Yes | JoinCarWithRoadSystemGotoCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466f0` | — | — | DATA | No | Yes |
| `0x32ac8c` | CCarAI::GetCarToGoToCoorsRacing | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x871200` | — | — | INDIRECTION | No | Yes |
| `0x8b2160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::GetCarToGoToCoorsRacing | CCarAI | WRITE | Yes | Yes |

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

