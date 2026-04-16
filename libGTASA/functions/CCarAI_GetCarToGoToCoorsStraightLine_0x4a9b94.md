# Function: `GetCarToGoToCoorsStraightLine`

> **Qualified Name:** `CCarAI::GetCarToGoToCoorsStraightLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9b94` |
| **Signature** | `float GetCarToGoToCoorsStraightLine(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x4a9b94` .. `0x4a9c7f` |

## Function Metadata

**Comment:**

carai.cpp:1500
DWARF DIE: 4d7f97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9b94
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float GetCarToGoToCoorsStraightLine(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1500
   DWARF DIE: 4d7f97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarAI::GetCarToGoToCoorsStraightLine
                (CVehicle *pVehicle,CVector *pTargetCoors,int iDrivingStyle,bool bSetCruiseSpeed)

{
  CSimpleTransform *pCVar1;
  CEntityInfo CVar2;
  RwReal RVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  
  if ((pVehicle->AutoPilot).Mission == '\t') {
    fVar5 = (pTargetCoors->super_RwV3d).x;
    if ((2.0 < ABS(fVar5 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x)) ||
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
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z = (pTargetCoors->super_RwV3d).z;
    RVar3 = (pTargetCoors->super_RwV3d).y;
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x = (pTargetCoors->super_RwV3d).x;
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y = RVar3;
    (pVehicle->AutoPilot).Mission = '\t';
    fVar5 = (pTargetCoors->super_RwV3d).x;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar6 = (pCVar1->m_translate).super_RwV3d.y - (pTargetCoors->super_RwV3d).y;
  fVar5 = (pCVar1->m_translate).super_RwV3d.x - fVar5;
  return SQRT(fVar6 * fVar6 + fVar5 * fVar5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9b94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a9b94` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a9b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000036, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 4 | `0x4a9b9c` | **CBRANCH** | `` | `(ram, 0x4a9bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a9ba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8)` | Load value from memory address |
| 6 | `0x4a9ba0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a9ba0` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a9ba4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 9 | `0x4a9ba4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a9ba4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a9ba4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a9ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a9ba8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 14 | `0x4a9bac` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 15 | `0x4a9bb8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 16 | `0x4a9bb8` | **CBRANCH** | `` | `(ram, 0x4a9bd4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4a9bbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4a9bbc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a9bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a9bc0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x4a9bc0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a9bc0` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000076, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a9bc0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a9bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a9bc4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 26 | `0x4a9bc8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 27 | `0x4a9bd0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 28 | `0x4a9bd0` | **CBRANCH** | `` | `(ram, 0x4a9c4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4a9bd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4a9bd4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a9bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a9bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x4a9bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4a9bdc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a9bdc` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100000a6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a9bdc` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a9bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a9be0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a9be0` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a9be0` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a9be0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a9be0` | **LOAD** | `(unique, 0x10000390, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 43 | `0x4a9be0` | **LOAD** | `(unique, 0x10000394, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 44 | `0x4a9be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (unique, 0x10000390, 4)` | Store value to memory address |
| 45 | `0x4a9be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a9be4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a9be4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a9be4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a9be4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a9be4` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a9be4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a9be4` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a9be4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a9be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (unique, 0x10000394, 4)` | Store value to memory address |
| 55 | `0x4a9be8` | **BRANCH** | `` | `(ram, 0x4a9c4c, 1)` | Unconditional jump to target address |
| 56 | `0x4a9bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 57 | `0x4a9bec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x4a9bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4a9bec` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a9bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c6, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a9bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x4a9bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4a9bf0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a9bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a9bf4` | **CBRANCH** | `` | `(ram, 0x4a9c00, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4a9bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 67 | `0x4a9bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4a9bfc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a9bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a9c00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4a9c04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x4a9c04` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a9c04` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a9c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a9c0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000450, 1), (const, 0xf8, 1)` | Bitwise AND |
| 76 | `0x4a9c0c` | **CAST** | `(unique, 0x10000450, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 77 | `0x4a9c14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| 78 | `0x4a9c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 79 | `0x4a9c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4a9c18` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a9c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a9c1c` | **CBRANCH** | `` | `(ram, 0x4a9c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4a9c24` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000451, 1), (const, 0x7, 1)` | Bitwise AND |
| 84 | `0x4a9c24` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002a, 1), (const, 0x18, 1)` | Bitwise OR |
| 85 | `0x4a9c24` | **CAST** | `(unique, 0x10000451, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 86 | `0x4a9c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000452, 1)` | Store value to memory address |
| 87 | `0x4a9c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4a9c28` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a9c28` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a9c28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000256, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a9c28` | **CAST** | `(unique, 0x10000452, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 92 | `0x4a9c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x4a9c2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4a9c2c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4a9c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4a9c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 97 | `0x4a9c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4a9c38` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a9c38` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000146, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a9c38` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a9c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a9c3c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a9c3c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a9c3c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a9c3c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a9c3c` | **LOAD** | `(unique, 0x100003f8, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 107 | `0x4a9c3c` | **LOAD** | `(unique, 0x100003fc, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8)` | Load value from memory address |
| 108 | `0x4a9c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000418, 8), (unique, 0x100003f8, 4)` | Store value to memory address |
| 109 | `0x4a9c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4a9c40` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4a9c40` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4a9c40` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4a9c40` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4a9c40` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4a9c40` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4a9c40` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a9c40` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a9c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x100003fc, 4)` | Store value to memory address |
| 119 | `0x4a9c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 120 | `0x4a9c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4a9c44` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a9c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000166, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4a9c48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 124 | `0x4a9c48` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4a9c48` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4a9c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x4a9c4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4a9c4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4a9c4c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a9c4c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4a9c4c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4a9c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a9c50` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4a9c50` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4a9c50` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4a9c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4a9c54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x4a9c54` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a9c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4a9c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a9c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x4a9c60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4a9c60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000440, 8), (unique, 0x10000448, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4a9c60` | **COPY** | `(unique, 0x10000440, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x4a9c60` | **COPY** | `(unique, 0x10000448, 8)` | `(unique, 0x10000453, 8)` | Direct copy/assignment of a value |
| 146 | `0x4a9c60` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x4a9c64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000338, 8)` | Load value from memory address |
| 148 | `0x4a9c64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 149 | `0x4a9c64` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4a9c64` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4a9c64` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4a9c64` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4a9c64` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4a9c64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4a9c68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 156 | `0x4a9c6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 157 | `0x4a9c70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 158 | `0x4a9c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 159 | `0x4a9c74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 160 | `0x4a9c78` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 161 | `0x4a9c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 162 | `0x4a9c7c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 312 | 513 | 201 |
| pCVar1 | (unique, 0x10000440, 8) | ? | — | 312 | 599 | 287 |
| pCVar1 | (unique, 0x10000448, 8) | ? | — | 312 | 600 | 288 |
| pVehicle | (register, 0x4000, 8) | ? | — | 464 | 594 | 130 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 202 | 602 | 400 |
| RVar3 | (unique, 0x10000394, 4) | ? | — | 574 | 583 | 9 |
| RVar3 | (unique, 0x100003fc, 4) | ? | — | 589 | 598 | 9 |
| iDrivingStyle | (register, 0x4010, 4) | ? | — | 317 | 317 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 113 | 511 | 398 |
| pTargetCoors | (register, 0x4008, 8) | ? | — | 466 | 586 | 120 |
| fVar5 | (register, 0x5000, 4) | ? | — | 165 | 175 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 165 | 370 | 205 |
| fVar5 | (register, 0x5000, 4) | ? | — | 16 | 370 | 354 |
| fVar5 | (register, 0x5000, 4) | ? | — | 259 | 370 | 111 |
| bSetCruiseSpeed | (register, 0x4018, 1) | ? | — | 195 | 195 | 0 |
| fVar6 | (register, 0x5020, 4) | ? | — | 160 | 170 | 10 |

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
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a9c60 | PTRSUB@0x4a9c64, PTRSUB@0x4a9c64 |
| fVar5 | (register, 0x5000, 4) | 0x4a9c4c | FLOAT_SUB@0x4a9c6c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 61

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9b94 | — |
| block_1 | BlockNode | B1 | 0x4a9bec | — |
| block_2 | BlockNode | B2 | 0x4a9bf8 | — |
| block_3 | BlockNode | B3 | 0x4a9c00 | — |
| block_4 | BlockNode | B4 | 0x4a9c20 | — |
| block_5 | BlockNode | B5 | 0x4a9c2c | — |
| block_6 | BlockNode | B6 | 0x4a9ba0 | — |
| block_7 | BlockNode | B7 | 0x4a9bbc | — |
| block_8 | BlockNode | B8 | 0x4a9bd4 | — |
| block_9 | BlockNode | B9 | 0x4a9c4c | — |
| block_10 | BlockNode | B10 | 0x4a9c60 | — |
| block_11 | BlockNode | B11 | 0x4a9c60 | — |
| stmt_0 | StmtNode | load | 0x4a9b94 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a9b94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9b94 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000036, 8), (const, 0x2a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9b98 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4a9b9c | 4 |
| expr_9 | ExprNode | None (ram, 0x4a9bec, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4a9ba0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a9ba0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9ba0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4a9ba4 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a9ba4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a9ba4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9ba4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a9ba4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0x5c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a9ba8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a9bac | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9bb8 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (const, 0x40000000, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4a9bb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4a9bd4, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4a9bbc | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a9bbc | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a9bbc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a9bc0 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a9bc0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a9bc0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000076, 8), (const, 0x5c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a9bc0 | 23 |
| expr_47 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a9bc0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9bc4 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a9bc8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a9bd0 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (const, 0x40000000, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4a9bd0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4a9c4c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4a9bd4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a9bd4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a9bd4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4a9bdc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a9bdc | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a9bdc | 34 |
| expr_69 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a9bdc | 35 |
| expr_71 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100000a6, 8), (const, 0x5c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a9bdc | 36 |
| expr_73 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a9bdc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a9be0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000370, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a9be0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a9be0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000380, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a9be0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4a9be0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000390, 4) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4a9be0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000394, 4) (const, 0x1b1, 4), (unique, 0x10000388, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4a9be4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b0, 8), (unique, 0x10000390, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a9be4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a9be4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a9be4 | 47 |
| expr_95 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000398, 8), (const, 0x5c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a9be4 | 48 |
| expr_97 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a9be4 | 49 |
| expr_99 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a9be4 | 50 |
| expr_101 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a9be4 | 51 |
| expr_103 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x5c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a9be4 | 52 |
| expr_105 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a9be4 | 53 |
| expr_107 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4a9be4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d0, 8), (unique, 0x10000394, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4a9be8 | 55 |
| expr_111 | ExprNode | None (ram, 0x4a9c4c, 1) | — | — |
| stmt_112 | StmtNode | store | 0x4a9bec | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a9bec | 57 |
| expr_115 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a9bec | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a9bec | 59 |
| expr_119 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a9bec | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c6, 8), (const, 0x29, 8) | — | — |
| stmt_122 | StmtNode | store | 0x4a9bf0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a9bf0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a9bf0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a9bf0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x2b, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4a9bf4 | 65 |
| expr_131 | ExprNode | None (ram, 0x4a9c00, 1), (register, 0x4018, 1) | — | — |
| stmt_132 | StmtNode | store | 0x4a9bfc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a9bfc | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a9bfc | 68 |
| expr_137 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a9bfc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e6, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a9c00 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | load | 0x4a9c04 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a9c04 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a9c04 | 73 |
| expr_147 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a9c04 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023e, 8), (const, 0x5a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a9c0c | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000450, 1), (const, 0xf8, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a9c0c | 76 |
| expr_153 | ExprNode | (unique, 0x10000450, 1) (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a9c14 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x60, 1) | — | — |
| stmt_156 | StmtNode | store | 0x4a9c18 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a9c18 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a9c18 | 80 |
| expr_161 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a9c18 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4a9c1c | 82 |
| expr_165 | ExprNode | None (ram, 0x4a9c2c, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a9c24 | 83 |
| expr_167 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000451, 1), (const, 0x7, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a9c24 | 84 |
| expr_169 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002a, 1), (const, 0x18, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a9c24 | 85 |
| expr_171 | ExprNode | (unique, 0x10000451, 1) (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | store | 0x4a9c28 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000452, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a9c28 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a9c28 | 88 |
| expr_177 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a9c28 | 89 |
| expr_179 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a9c28 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000256, 8), (const, 0x5a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a9c28 | 91 |
| expr_183 | ExprNode | (unique, 0x10000452, 1) (unique, 0x74700, 1) | — | — |
| stmt_184 | StmtNode | load | 0x4a9c2c | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a9c2c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a9c2c | 94 |
| expr_189 | ExprNode | (unique, 0x10000126, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a9c2c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x4a9c38 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a9c38 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a9c38 | 98 |
| expr_197 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a9c38 | 99 |
| expr_199 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000146, 8), (const, 0x5c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a9c38 | 100 |
| expr_201 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a9c38 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a9c3c | 102 |
| expr_205 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a9c3c | 103 |
| expr_207 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a9c3c | 104 |
| expr_209 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a9c3c | 105 |
| expr_211 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a9c3c | 106 |
| expr_213 | ExprNode | (unique, 0x100003f8, 4) (const, 0x1b1, 4), (unique, 0x100003e0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4a9c3c | 107 |
| expr_215 | ExprNode | (unique, 0x100003fc, 4) (const, 0x1b1, 4), (unique, 0x100003f0, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4a9c40 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000418, 8), (unique, 0x100003f8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a9c40 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a9c40 | 110 |
| expr_221 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a9c40 | 111 |
| expr_223 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x5c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a9c40 | 112 |
| expr_225 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a9c40 | 113 |
| expr_227 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a9c40 | 114 |
| expr_229 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a9c40 | 115 |
| expr_231 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x5c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a9c40 | 116 |
| expr_233 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a9c40 | 117 |
| expr_235 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x4a9c40 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x100003fc, 4) | — | — |
| stmt_238 | StmtNode | store | 0x4a9c44 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a9c44 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a9c44 | 121 |
| expr_243 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a9c44 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000166, 8), (const, 0x2a, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4a9c48 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000028e, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a9c48 | 124 |
| expr_249 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a9c48 | 125 |
| expr_251 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4a9c4c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a9c4c | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_256 | StmtNode | assignment | 0x4a9c4c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a9c4c | 129 |
| expr_259 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a9c4c | 130 |
| expr_261 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a9c4c | 131 |
| expr_263 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a9c4c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000318, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a9c50 | 133 |
| expr_267 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a9c50 | 134 |
| expr_269 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a9c50 | 135 |
| expr_271 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a9c50 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000328, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4a9c54 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a9c54 | 138 |
| expr_277 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a9c54 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a9c58 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a9c5c | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x4a9c60 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a9c60 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000440, 8), (unique, 0x10000448, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a9c60 | 144 |
| expr_289 | ExprNode | (unique, 0x10000440, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a9c60 | 145 |
| expr_291 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000453, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a9c60 | 146 |
| expr_293 | ExprNode | (unique, 0x10000453, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4a9c64 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000338, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4a9c64 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a9c64 | 149 |
| expr_299 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a9c64 | 150 |
| expr_301 | ExprNode | (unique, 0x100001be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a9c64 | 151 |
| expr_303 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a9c64 | 152 |
| expr_305 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a9c64 | 153 |
| expr_307 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a9c64 | 154 |
| expr_309 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c6, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a9c68 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a9c6c | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a9c70 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a9c74 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a9c74 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a9c78 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | return | 0x4a9c7c | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a9c7c | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9b94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a9b94 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4a9b94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000036, 8), (const, 0x2a, 8) | inferred |
| 3 | 0x4a9b98 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 4 | 0x4a9b9c | if ((register, 0x108, 1)) goto (ram, 0x4a9bec, 1) |  | (ram, 0x4a9bec, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4a9ba0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d6, 8) | exact |
| 6 | 0x4a9ba0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a9ba0 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a9ba4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 9 | 0x4a9ba4 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 10 | 0x4a9ba4 | (unique, 0x1000005e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a9ba4 | (unique, 0x100001de, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a9ba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0x5c, 8) | inferred |
| 13 | 0x4a9ba8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x4a9bac | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x4a9bb8 | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x4a9bb8 | if ((unique, 0x2800, 1)) goto (ram, 0x4a9bd4, 1) |  | (ram, 0x4a9bd4, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x4a9bbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4a9bbc | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a9bbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a9bc0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x4a9bc0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 22 | 0x4a9bc0 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x5c, 8)) | (unique, 0x100001f6, 8) | (unique, 0x10000076, 8), (const, 0x5c, 8) | inferred |
| 23 | 0x4a9bc0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a9bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4a9bc4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x4a9bc8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 27 | 0x4a9bd0 | (unique, 0x2b00, 1) = float_less((const, 0x40000000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x40000000, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x4a9bd0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a9c4c, 1) |  | (ram, 0x4a9c4c, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x4a9bd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4a9bd4 | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a9bd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4a9bdc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x4a9bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 34 | 0x4a9bdc | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 35 | 0x4a9bdc | (unique, 0x10000216, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x5c, 8)) | (unique, 0x10000216, 8) | (unique, 0x100000a6, 8), (const, 0x5c, 8) | inferred |
| 36 | 0x4a9bdc | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4a9bdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4a9be0 | (unique, 0x10000370, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a9be0 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a9be0 | (unique, 0x10000380, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4a9be0 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x4, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4a9be0 | (unique, 0x10000390, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000390, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 43 | 0x4a9be0 | (unique, 0x10000394, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000394, 4) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 44 | 0x4a9be4 | *((unique, 0x100003b0, 8)) = (unique, 0x10000390, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (unique, 0x10000390, 4) | exact |
| 45 | 0x4a9be4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 46 | 0x4a9be4 | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 47 | 0x4a9be4 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x5c, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (const, 0x5c, 8) | inferred |
| 48 | 0x4a9be4 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4a9be4 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4a9be4 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 51 | 0x4a9be4 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x5c, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x5c, 8) | inferred |
| 52 | 0x4a9be4 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4a9be4 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x4, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4a9be4 | *((unique, 0x100003d0, 8)) = (unique, 0x10000394, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (unique, 0x10000394, 4) | exact |
| 55 | 0x4a9be8 | branch((ram, 0x4a9c4c, 1)) |  | (ram, 0x4a9c4c, 1) | inferred |
| 56 | 0x4a9bec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 57 | 0x4a9bec | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 58 | 0x4a9bec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 59 | 0x4a9bec | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 60 | 0x4a9bec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c6, 8), (const, 0x29, 8) | inferred |
| 61 | 0x4a9bf0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 62 | 0x4a9bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 63 | 0x4a9bf0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 64 | 0x4a9bf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x2b, 8) | inferred |
| 65 | 0x4a9bf4 | if ((register, 0x4018, 1)) goto (ram, 0x4a9c00, 1) |  | (ram, 0x4a9c00, 1), (register, 0x4018, 1) | inferred |
| 66 | 0x4a9bfc | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 67 | 0x4a9bfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 68 | 0x4a9bfc | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 69 | 0x4a9bfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e6, 8), (const, 0x40, 8) | inferred |
| 70 | 0x4a9c00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 71 | 0x4a9c04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x4a9c04 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4a9c04 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a9c04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023e, 8), (const, 0x5a, 8) | inferred |
| 75 | 0x4a9c0c | (unique, 0x24300, 1) = int_and((unique, 0x10000450, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000450, 1), (const, 0xf8, 1) | inferred |
| 76 | 0x4a9c0c | (unique, 0x10000450, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000450, 1) | (unique, 0x4a100, 1) | inferred |
| 77 | 0x4a9c14 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x60, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x60, 1) | inferred |
| 78 | 0x4a9c18 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 79 | 0x4a9c18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 80 | 0x4a9c18 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 81 | 0x4a9c18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x4a9c1c | if ((register, 0x108, 1)) goto (ram, 0x4a9c2c, 1) |  | (ram, 0x4a9c2c, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4a9c24 | (unique, 0x1000002a, 1) = int_and((unique, 0x10000451, 1), (const, 0x7, 1)) | (unique, 0x1000002a, 1) | (unique, 0x10000451, 1), (const, 0x7, 1) | inferred |
| 84 | 0x4a9c24 | (unique, 0x74700, 1) = int_or((unique, 0x1000002a, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002a, 1), (const, 0x18, 1) | inferred |
| 85 | 0x4a9c24 | (unique, 0x10000451, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000451, 1) | (unique, 0x4a100, 1) | inferred |
| 86 | 0x4a9c28 | *((unique, 0xbc00, 8)) = (unique, 0x10000452, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000452, 1) | exact |
| 87 | 0x4a9c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 88 | 0x4a9c28 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4a9c28 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4a9c28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000256, 8), (const, 0x5a, 8) | inferred |
| 91 | 0x4a9c28 | (unique, 0x10000452, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000452, 1) | (unique, 0x74700, 1) | inferred |
| 92 | 0x4a9c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x4a9c2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 94 | 0x4a9c2c | (unique, 0x10000126, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4a9c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 96 | 0x4a9c38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 97 | 0x4a9c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 98 | 0x4a9c38 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 99 | 0x4a9c38 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x5c, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000146, 8), (const, 0x5c, 8) | inferred |
| 100 | 0x4a9c38 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4a9c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 102 | 0x4a9c3c | (unique, 0x100003d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4a9c3c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a9c3c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4a9c3c | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x4, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4a9c3c | (unique, 0x100003f8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f8, 4) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 107 | 0x4a9c3c | (unique, 0x100003fc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003fc, 4) | (const, 0x1b1, 4), (unique, 0x100003f0, 8) | exact |
| 108 | 0x4a9c40 | *((unique, 0x10000418, 8)) = (unique, 0x100003f8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000418, 8), (unique, 0x100003f8, 4) | exact |
| 109 | 0x4a9c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 110 | 0x4a9c40 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 111 | 0x4a9c40 | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x5c, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x5c, 8) | inferred |
| 112 | 0x4a9c40 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4a9c40 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4a9c40 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 115 | 0x4a9c40 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x5c, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x5c, 8) | inferred |
| 116 | 0x4a9c40 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4a9c40 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x4, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x4, 8) | inferred |
| 118 | 0x4a9c40 | *((unique, 0x10000438, 8)) = (unique, 0x100003fc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x100003fc, 4) | exact |
| 119 | 0x4a9c44 | *((unique, 0xbc00, 8)) = (const, 0x9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | exact |
| 120 | 0x4a9c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 121 | 0x4a9c44 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 122 | 0x4a9c44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000166, 8), (const, 0x2a, 8) | inferred |
| 123 | 0x4a9c48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 124 | 0x4a9c48 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4a9c48 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4a9c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x4a9c4c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x4a9c4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 129 | 0x4a9c4c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4a9c4c | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4a9c4c | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4a9c4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 133 | 0x4a9c50 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4a9c50 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4a9c50 | (unique, 0x10000328, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4a9c50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000328, 8), (const, 0x8, 8) | inferred |
| 137 | 0x4a9c54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x4a9c54 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4a9c54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8) | inferred |
| 140 | 0x4a9c58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 141 | 0x4a9c5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4a9c60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x4a9c60 | (unique, 0x3b500, 8) = phi((unique, 0x10000440, 8), (unique, 0x10000448, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000440, 8), (unique, 0x10000448, 8) | inferred |
| 144 | 0x4a9c60 | (unique, 0x10000440, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000440, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x4a9c60 | (unique, 0x10000448, 8) = copy((unique, 0x10000453, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000453, 8) | inferred |
| 146 | 0x4a9c60 | (unique, 0x10000453, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000453, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x4a9c64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000338, 8) | exact |
| 148 | 0x4a9c64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 149 | 0x4a9c64 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4a9c64 | (unique, 0x100001be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4a9c64 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4a9c64 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4a9c64 | (unique, 0x10000338, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4a9c64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c6, 8), (const, 0x4, 8) | inferred |
| 155 | 0x4a9c68 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x4a9c6c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x4a9c70 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x4a9c74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x4a9c74 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 160 | 0x4a9c78 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x4a9c7c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 162 | 0x4a9c7c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9b94\n0x4a9b9c"]
    BB1["Block 1\n0x4a9bec\n0x4a9bf4"]
    BB2["Block 2\n0x4a9bf8\n0x4a9bfc"]
    BB3["Block 3\n0x4a9c00\n0x4a9c1c"]
    BB4["Block 4\n0x4a9c20\n0x4a9c28"]
    BB5["Block 5\n0x4a9c2c\n0x4a9c48"]
    BB6["Block 6\n0x4a9ba0\n0x4a9bb8"]
    BB7["Block 7\n0x4a9bbc\n0x4a9bd0"]
    BB8["Block 8\n0x4a9bd4\n0x4a9be8"]
    BB9["Block 9\n0x4a9c4c\n0x4a9c60"]
    BB10["Block 10\n0x4a9c60\n0x4a9c60"]
    BB11["Block 11\n0x4a9c60\n0x4a9c7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9b94 | 0x4a9b9c | 0 | 2 |
| 1 | 0x4a9bec | 0x4a9bf4 | 1 | 2 |
| 2 | 0x4a9bf8 | 0x4a9bfc | 1 | 1 |
| 3 | 0x4a9c00 | 0x4a9c1c | 2 | 2 |
| 4 | 0x4a9c20 | 0x4a9c28 | 1 | 1 |
| 5 | 0x4a9c2c | 0x4a9c48 | 2 | 1 |
| 6 | 0x4a9ba0 | 0x4a9bb8 | 1 | 2 |
| 7 | 0x4a9bbc | 0x4a9bd0 | 1 | 2 |
| 8 | 0x4a9bd4 | 0x4a9be8 | 2 | 1 |
| 9 | 0x4a9c4c | 0x4a9c60 | 3 | 2 |
| 10 | 0x4a9c60 | 0x4a9c60 | 1 | 1 |
| 11 | 0x4a9c60 | 0x4a9c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9b94\n0x4a9b9f"]
    BB1["Block 1\n0x4a9ba0\n0x4a9bbb"]
    BB2["Block 2\n0x4a9bbc\n0x4a9bd3"]
    BB3["Block 3\n0x4a9bd4\n0x4a9beb"]
    BB4["Block 4\n0x4a9bec\n0x4a9bf7"]
    BB5["Block 5\n0x4a9bf8\n0x4a9bff"]
    BB6["Block 6\n0x4a9c00\n0x4a9c1f"]
    BB7["Block 7\n0x4a9c20\n0x4a9c2b"]
    BB8["Block 8\n0x4a9c2c\n0x4a9c4b"]
    BB9["Block 9\n0x4a9c4c\n0x4a9c7f"]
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
| 0 | 0x4a9b94 | 0x4a9b9f | 3 |
| 1 | 0x4a9ba0 | 0x4a9bbb | 7 |
| 2 | 0x4a9bbc | 0x4a9bd3 | 6 |
| 3 | 0x4a9bd4 | 0x4a9beb | 6 |
| 4 | 0x4a9bec | 0x4a9bf7 | 3 |
| 5 | 0x4a9bf8 | 0x4a9bff | 2 |
| 6 | 0x4a9c00 | 0x4a9c1f | 8 |
| 7 | 0x4a9c20 | 0x4a9c2b | 3 |
| 8 | 0x4a9c2c | 0x4a9c4b | 8 |
| 9 | 0x4a9c4c | 0x4a9c7f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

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
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000418, 8) |
| global_write | addr: (unique, 0x10000438, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarToGoToCoorsStraightLine["GetCarToGoToCoorsStraightLine"]
    GetCarToGoToCoorsStraightLine_caller["GetCarToGoToCoorsStraightLine"]
    GetCarToGoToCoorsStraightLine_caller --> GetCarToGoToCoorsStraightLine
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarToGoToCoorsStraightLine` | `CCarAI` | `0x329590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b78` | — | — | DATA | No | Yes |
| `0x32959c` | CCarAI::GetCarToGoToCoorsStraightLine | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711f0` | — | — | INDIRECTION | No | Yes |
| `0x8b2128` | — | — | DATA | No | Yes |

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

