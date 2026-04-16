# Function: `GetCarToGoToCoors`

> **Qualified Name:** `CCarAI::GetCarToGoToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9a78` |
| **Signature** | `float GetCarToGoToCoors(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4a9a78` .. `0x4a9b93` |

## Function Metadata

**Comment:**

carai.cpp:1444
DWARF DIE: 4d7e84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9a78
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float GetCarToGoToCoors(CVehicle * pVehicle, CVector * pTargetCoors, int iDrivingStyle, bool bSetCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x31df60 | CCarCtrl
 * TYPE: byte | byte
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: undefined4 | undefined4
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1444
   DWARF DIE: 4d7e84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCarAI::GetCarToGoToCoors
                (CVehicle *pVehicle,CVector *pTargetCoors,int iDrivingStyle,bool bSetCruiseSpeed)

{
  CSimpleTransform *pCVar1;
  CEntityInfo CVar2;
  byte bVar3;
  UInt8 UVar4;
  Int8 IVar5;
  CMatrix *pCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  bVar3 = (pVehicle->AutoPilot).Mission;
  if (((0x32 < bVar3) || ((1L << ((long)(char)bVar3 & 0x3fU) & 0x6600000000000U) == 0)) &&
     (((bVar3 & 0xfe) != 8 ||
      ((5.0 < ABS((pTargetCoors->super_RwV3d).x - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x)
       || (5.0 < ABS((pTargetCoors->super_RwV3d).y - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y
                    ))))))) {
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
    IVar5 = '\b';
    if (UVar4 != '\0') {
      IVar5 = '\t';
    }
    (pVehicle->AutoPilot).Mission = IVar5;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  uVar9 = (pTargetCoors->super_RwV3d).x;
  uVar10 = (pTargetCoors->super_RwV3d).y;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  uVar7 = (pCVar1->m_translate).super_RwV3d.x;
  uVar8 = (pCVar1->m_translate).super_RwV3d.y;
  return SQRT(((float)uVar7 - (float)uVar9) * ((float)uVar7 - (float)uVar9) +
              ((float)uVar8 - (float)uVar10) * ((float)uVar8 - (float)uVar10));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9a88` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a9a88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002a4, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a9a88` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000049, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a9a88` | **CAST** | `(unique, 0x100002a4, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 5 | `0x4a9a94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x32, 1), (unique, 0x4ab00, 1)` | Unsigned integer less-than (<) |
| 6 | `0x4a9a94` | **CBRANCH** | `` | `(ram, 0x4a9ae8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4a9aa0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 8 | `0x4a9aa0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 9 | `0x4a9aa8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6600000000000, 8)` | Bitwise AND |
| 10 | `0x4a9aac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x4a9aac` | **CBRANCH** | `` | `(ram, 0x4a9ae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4a9ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4a9ab0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4a9ab0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a9ab0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a9ab0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a9ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a9ab4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a9ab4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a9ab4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a9ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a9ab8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a9ab8` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a9ab8` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a9ab8` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a9ab8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 27 | `0x4a9ab8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 28 | `0x4a9ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a9ac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x4a9ac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4a9ac8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000294, 8), (unique, 0x1000029c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4a9ac8` | **COPY** | `(unique, 0x10000294, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x4a9ac8` | **COPY** | `(unique, 0x1000029c, 8)` | `(unique, 0x100002a8, 8)` | Direct copy/assignment of a value |
| 34 | `0x4a9ac8` | **CAST** | `(unique, 0x100002a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x4a9acc` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a9acc` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a9acc` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a9acc` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a9acc` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a9acc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a9acc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 42 | `0x4a9acc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 43 | `0x4a9ad0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | Floating-point subtraction |
| 44 | `0x4a9ad0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002bc, 4)` | Floating-point subtraction |
| 45 | `0x4a9ad0` | **CAST** | `(unique, 0x100002b0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 46 | `0x4a9ad0` | **CAST** | `(unique, 0x100002b4, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 47 | `0x4a9ad0` | **CAST** | `(unique, 0x100002b8, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 48 | `0x4a9ad0` | **CAST** | `(unique, 0x100002bc, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 49 | `0x4a9ad4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x4a9ad4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 51 | `0x4a9ad8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 52 | `0x4a9adc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 53 | `0x4a9ae4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 54 | `0x4a9ae4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x4a9ae4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 56 | `0x4a9aec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4ab00, 1), (const, 0xfe, 1)` | Bitwise AND |
| 57 | `0x4a9af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 58 | `0x4a9af4` | **CBRANCH** | `` | `(ram, 0x4a9b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4a9af8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 60 | `0x4a9af8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a9af8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a9afc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 63 | `0x4a9afc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a9afc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a9afc` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a9afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a9b00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 68 | `0x4a9b04` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 69 | `0x4a9b10` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40a00000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 70 | `0x4a9b10` | **CBRANCH** | `` | `(ram, 0x4a9b2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4a9b14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x4a9b14` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a9b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a9b18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x4a9b18` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a9b18` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000c1, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a9b18` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a9b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a9b1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 80 | `0x4a9b20` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 81 | `0x4a9b28` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 82 | `0x4a9b28` | **CBRANCH** | `` | `(ram, 0x4a9ab0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4a9b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 84 | `0x4a9b2c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x4a9b2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4a9b2c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a9b2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d1, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a9b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x4a9b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4a9b30` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a9b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e1, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4a9b34` | **CBRANCH** | `` | `(ram, 0x4a9b40, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4a9b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 94 | `0x4a9b3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4a9b3c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4a9b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a9b40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4a9b44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x4a9b44` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a9b44` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a9b44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a9b4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002a5, 1), (const, 0xf8, 1)` | Bitwise AND |
| 103 | `0x4a9b4c` | **CAST** | `(unique, 0x100002a5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 104 | `0x4a9b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| 105 | `0x4a9b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 106 | `0x4a9b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4a9b58` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a9b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a9b5c` | **CBRANCH** | `` | `(ram, 0x4a9b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4a9b64` | **INT_AND** | `(unique, 0x1000003b, 1)` | `(unique, 0x100002a6, 1), (const, 0x7, 1)` | Bitwise AND |
| 111 | `0x4a9b64` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000003b, 1), (const, 0x18, 1)` | Bitwise OR |
| 112 | `0x4a9b64` | **CAST** | `(unique, 0x100002a6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 113 | `0x4a9b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a7, 1)` | Store value to memory address |
| 114 | `0x4a9b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4a9b68` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4a9b68` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a9b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a9b68` | **CAST** | `(unique, 0x100002a7, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 119 | `0x4a9b6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4a9b7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 121 | `0x4a9b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4a9b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x4a9b88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4a9b88` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 125 | `0x4a9b88` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 126 | `0x4a9b88` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4a9b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1)` | Store value to memory address |
| 128 | `0x4a9b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4a9b8c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a9b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4a9b90` | **BRANCH** | `` | `(ram, 0x4a9ab0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4ab00, 1) | ? | — | 21 | 762 | 741 |
| UVar4 | (register, 0x4000, 1) | ? | — | 278 | 281 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 357 | 754 | 397 |
| pCVar1 | (unique, 0x10000294, 8) | ? | — | 357 | 760 | 403 |
| pCVar1 | (unique, 0x1000029c, 8) | ? | — | 357 | 761 | 404 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 235 | 764 | 529 |
| uVar7 | (register, 0x5000, 4) | ? | — | 758 | 767 | 9 |
| uVar8 | (register, 0x5004, 4) | ? | — | 759 | 769 | 10 |
| IVar5 | (unique, 0x34700, 1) | ? | — | 295 | 646 | 351 |
| IVar5 | (unique, 0x34700, 1) | ? | — | 645 | 646 | 1 |
| IVar5 | (register, 0x4040, 1) | ? | — | 644 | 646 | 2 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 47 | 685 | 638 |
| uVar9 | (register, 0x5020, 4) | ? | — | 749 | 768 | 19 |
| uVar10 | (register, 0x5024, 4) | ? | — | 750 | 770 | 20 |
| pVehicle | (register, 0x4000, 8) | ? | — | 278 | 707 | 429 |
| iDrivingStyle | (register, 0x4010, 4) | ? | — | 364 | 364 | 0 |
| pTargetCoors | (register, 0x4008, 8) | ? | — | 278 | 746 | 468 |
| bSetCruiseSpeed | (register, 0x4018, 1) | ? | — | 228 | 228 | 0 |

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
| uVar7 | undefined4 | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a9ac8 | PTRSUB@0x4a9acc, PTRSUB@0x4a9acc |
| IVar5 | (unique, 0x34700, 1) | 0x4a9b88 | STORE@0x4a9b8c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 53

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9a78 | — |
| block_1 | BlockNode | B1 | 0x4a9a98 | — |
| block_2 | BlockNode | B2 | 0x4a9ae8 | — |
| block_3 | BlockNode | B3 | 0x4a9af8 | — |
| block_4 | BlockNode | B4 | 0x4a9b14 | — |
| block_5 | BlockNode | B5 | 0x4a9b2c | — |
| block_6 | BlockNode | B6 | 0x4a9b38 | — |
| block_7 | BlockNode | B7 | 0x4a9b40 | — |
| block_8 | BlockNode | B8 | 0x4a9b60 | — |
| block_9 | BlockNode | B9 | 0x4a9b6c | — |
| block_10 | BlockNode | B10 | 0x4a9b88 | — |
| block_11 | BlockNode | B11 | 0x4a9b88 | — |
| block_12 | BlockNode | B12 | 0x4a9ab0 | — |
| block_13 | BlockNode | B13 | 0x4a9ac8 | — |
| block_14 | BlockNode | B14 | 0x4a9ac8 | — |
| stmt_0 | StmtNode | load | 0x4a9a88 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a9a88 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x100002a4, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9a88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9a88 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000049, 8), (const, 0x2a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a9a88 | 4 |
| expr_9 | ExprNode | (unique, 0x100002a4, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a9a94 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (const, 0x32, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4a9a94 | 6 |
| expr_13 | ExprNode | None (ram, 0x4a9ae8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9aa0 | 7 |
| expr_15 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a9aa0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a9aa8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6600000000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a9aac | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4a9aac | 11 |
| expr_23 | ExprNode | None (ram, 0x4a9ae8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4a9ab0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a9ab0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a9ab0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9ab0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a9ab0 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a9ab0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a9ab4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a9ab4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a9ab4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a9ab4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a9ab8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000244, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a9ab8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a9ab8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000254, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9ab8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a9ab8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4a9ab8 | 27 |
| expr_55 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a9ac0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a9ac4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4a9ac8 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a9ac8 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a9ac8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000294, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a9ac8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a9ac8 | 34 |
| expr_69 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a9acc | 35 |
| expr_71 | ExprNode | (unique, 0x10000264, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a9acc | 36 |
| expr_73 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a9acc | 37 |
| expr_75 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a9acc | 38 |
| expr_77 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a9acc | 39 |
| expr_79 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a9acc | 40 |
| expr_81 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4a9acc | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4a9acc | 42 |
| expr_85 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000028c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a9ad0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (unique, 0x100002b0, 4), (unique, 0x100002b4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a9ad0 | 44 |
| expr_89 | ExprNode | (register, 0x5004, 4) (unique, 0x100002b8, 4), (unique, 0x100002bc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a9ad0 | 45 |
| expr_91 | ExprNode | (unique, 0x100002b0, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a9ad0 | 46 |
| expr_93 | ExprNode | (unique, 0x100002b4, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a9ad0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002b8, 4) (register, 0x5004, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a9ad0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002bc, 4) (register, 0x5024, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a9ad4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a9ad4 | 50 |
| expr_101 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a9ad8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a9adc | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | return | 0x4a9ae4 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a9ae4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a9ae4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a9aec | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 1) (unique, 0x4ab00, 1), (const, 0xfe, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a9af0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x4a9af4 | 58 |
| expr_117 | ExprNode | None (ram, 0x4a9b2c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x4a9af8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a9af8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a9af8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4a9afc | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a9afc | 63 |
| expr_127 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a9afc | 64 |
| expr_129 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a9afc | 65 |
| expr_131 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a9afc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x5c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a9b00 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a9b04 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a9b10 | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (const, 0x40a00000, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4a9b10 | 70 |
| expr_141 | ExprNode | None (ram, 0x4a9b2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4a9b14 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a9b14 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a9b14 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4a9b18 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a9b18 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a9b18 | 76 |
| expr_153 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000c1, 8), (const, 0x5c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a9b18 | 77 |
| expr_155 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a9b18 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a9b1c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a9b20 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a9b28 | 81 |
| expr_163 | ExprNode | (unique, 0x2b00, 1) (const, 0x40a00000, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4a9b28 | 82 |
| expr_165 | ExprNode | None (ram, 0x4a9ab0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_166 | StmtNode | store | 0x4a9b2c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a9b2c | 84 |
| expr_169 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a9b2c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a9b2c | 86 |
| expr_173 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a9b2c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d1, 8), (const, 0x29, 8) | — | — |
| stmt_176 | StmtNode | store | 0x4a9b30 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a9b30 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a9b30 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a9b30 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e1, 8), (const, 0x2b, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4a9b34 | 92 |
| expr_185 | ExprNode | None (ram, 0x4a9b40, 1), (register, 0x4018, 1) | — | — |
| stmt_186 | StmtNode | store | 0x4a9b3c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a9b3c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a9b3c | 95 |
| expr_191 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a9b3c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (const, 0x40, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a9b40 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | load | 0x4a9b44 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a9b44 | 99 |
| expr_199 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a9b44 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a9b44 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b9, 8), (const, 0x5a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a9b4c | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002a5, 1), (const, 0xf8, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a9b4c | 103 |
| expr_207 | ExprNode | (unique, 0x100002a5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a9b54 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x60, 1) | — | — |
| stmt_210 | StmtNode | store | 0x4a9b58 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a9b58 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a9b58 | 107 |
| expr_215 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a9b58 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x1c, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x4a9b5c | 109 |
| expr_219 | ExprNode | None (ram, 0x4a9b6c, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a9b64 | 110 |
| expr_221 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x100002a6, 1), (const, 0x7, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a9b64 | 111 |
| expr_223 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003b, 1), (const, 0x18, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a9b64 | 112 |
| expr_225 | ExprNode | (unique, 0x100002a6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | store | 0x4a9b68 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a7, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a9b68 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a9b68 | 115 |
| expr_231 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a9b68 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a9b68 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d1, 8), (const, 0x5a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a9b68 | 118 |
| expr_237 | ExprNode | (unique, 0x100002a7, 1) (unique, 0x74700, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a9b6c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | call | 0x4a9b7c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x4a9b7c | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a9b80 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x4a9b88 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a9b88 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 1) (const, 0x8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a9b88 | 125 |
| expr_251 | ExprNode | (unique, 0x34700, 1) (const, 0x9, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a9b88 | 126 |
| expr_253 | ExprNode | (unique, 0x34700, 1) (register, 0x4040, 1), (unique, 0x34700, 1) | — | — |
| stmt_254 | StmtNode | store | 0x4a9b8c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a9b8c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x127, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a9b8c | 129 |
| expr_259 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a9b8c | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (const, 0x2a, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x4a9b90 | 131 |
| expr_263 | ExprNode | None (ram, 0x4a9ab0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9a88 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a9a88 | (register, 0x4040, 8) = int_sext((unique, 0x100002a4, 1)) | (register, 0x4040, 8) | (unique, 0x100002a4, 1) | inferred |
| 2 | 0x4a9a88 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4a9a88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000049, 8), (const, 0x2a, 8) | inferred |
| 4 | 0x4a9a88 | (unique, 0x100002a4, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100002a4, 1) | (unique, 0x4ab00, 1) | inferred |
| 5 | 0x4a9a94 | (unique, 0x1d00, 1) = int_less((const, 0x32, 1), (unique, 0x4ab00, 1)) | (unique, 0x1d00, 1) | (const, 0x32, 1), (unique, 0x4ab00, 1) | inferred |
| 6 | 0x4a9a94 | if ((unique, 0x1d00, 1)) goto (ram, 0x4a9ae8, 1) |  | (ram, 0x4a9ae8, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x4a9aa0 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 8 | 0x4a9aa0 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 9 | 0x4a9aa8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x6600000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6600000000000, 8) | inferred |
| 10 | 0x4a9aac | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a9aac | if ((unique, 0x31600, 1)) goto (ram, 0x4a9ae8, 1) |  | (ram, 0x4a9ae8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4a9ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4a9ab0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 14 | 0x4a9ab0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a9ab0 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a9ab0 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a9ab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4a9ab4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a9ab4 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a9ab4 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a9ab4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4a9ab8 | (unique, 0x10000244, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a9ab8 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a9ab8 | (unique, 0x10000254, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a9ab8 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4a9ab8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 27 | 0x4a9ab8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 28 | 0x4a9ac0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 29 | 0x4a9ac4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a9ac8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4a9ac8 | (unique, 0x3b500, 8) = phi((unique, 0x10000294, 8), (unique, 0x1000029c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | inferred |
| 32 | 0x4a9ac8 | (unique, 0x10000294, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000294, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x4a9ac8 | (unique, 0x1000029c, 8) = copy((unique, 0x100002a8, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100002a8, 8) | inferred |
| 34 | 0x4a9ac8 | (unique, 0x100002a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a8, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4a9acc | (unique, 0x10000264, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a9acc | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4a9acc | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a9acc | (unique, 0x1000027c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a9acc | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a9acc | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x4, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4a9acc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 42 | 0x4a9acc | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 43 | 0x4a9ad0 | (register, 0x5000, 4) = float_sub((unique, 0x100002b0, 4), (unique, 0x100002b4, 4)) | (register, 0x5000, 4) | (unique, 0x100002b0, 4), (unique, 0x100002b4, 4) | inferred |
| 44 | 0x4a9ad0 | (register, 0x5004, 4) = float_sub((unique, 0x100002b8, 4), (unique, 0x100002bc, 4)) | (register, 0x5004, 4) | (unique, 0x100002b8, 4), (unique, 0x100002bc, 4) | inferred |
| 45 | 0x4a9ad0 | (unique, 0x100002b0, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002b0, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x4a9ad0 | (unique, 0x100002b4, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002b4, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x4a9ad0 | (unique, 0x100002b8, 4) = cast((register, 0x5004, 4)) | (unique, 0x100002b8, 4) | (register, 0x5004, 4) | inferred |
| 48 | 0x4a9ad0 | (unique, 0x100002bc, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002bc, 4) | (register, 0x5024, 4) | inferred |
| 49 | 0x4a9ad4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x4a9ad4 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 51 | 0x4a9ad8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 52 | 0x4a9adc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x4a9ae4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 54 | 0x4a9ae4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x4a9ae4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 56 | 0x4a9aec | (unique, 0x24300, 1) = int_and((unique, 0x4ab00, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4ab00, 1), (const, 0xfe, 1) | inferred |
| 57 | 0x4a9af0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 58 | 0x4a9af4 | if ((register, 0x108, 1)) goto (ram, 0x4a9b2c, 1) |  | (ram, 0x4a9b2c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4a9af8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 60 | 0x4a9af8 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4a9af8 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a9afc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 63 | 0x4a9afc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 64 | 0x4a9afc | (unique, 0x100000a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4a9afc | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a9afc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x5c, 8) | inferred |
| 67 | 0x4a9b00 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x4a9b04 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x4a9b10 | (unique, 0x2800, 1) = float_less((const, 0x40a00000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x40a00000, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x4a9b10 | if ((unique, 0x2800, 1)) goto (ram, 0x4a9b2c, 1) |  | (ram, 0x4a9b2c, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x4a9b14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x4a9b14 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4a9b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4a9b18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x4a9b18 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 76 | 0x4a9b18 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x5c, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000c1, 8), (const, 0x5c, 8) | inferred |
| 77 | 0x4a9b18 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4a9b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 79 | 0x4a9b1c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x4a9b20 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 81 | 0x4a9b28 | (unique, 0x2b00, 1) = float_less((const, 0x40a00000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x40a00000, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x4a9b28 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a9ab0, 1) |  | (ram, 0x4a9ab0, 1), (unique, 0x2b00, 1) | inferred |
| 83 | 0x4a9b2c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 84 | 0x4a9b2c | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 85 | 0x4a9b2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 86 | 0x4a9b2c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 87 | 0x4a9b2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d1, 8), (const, 0x29, 8) | inferred |
| 88 | 0x4a9b30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 89 | 0x4a9b30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 90 | 0x4a9b30 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 91 | 0x4a9b30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e1, 8), (const, 0x2b, 8) | inferred |
| 92 | 0x4a9b34 | if ((register, 0x4018, 1)) goto (ram, 0x4a9b40, 1) |  | (ram, 0x4a9b40, 1), (register, 0x4018, 1) | inferred |
| 93 | 0x4a9b3c | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 94 | 0x4a9b3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 95 | 0x4a9b3c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 96 | 0x4a9b3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (const, 0x40, 8) | inferred |
| 97 | 0x4a9b40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x4a9b44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x4a9b44 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4a9b44 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4a9b44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b9, 8), (const, 0x5a, 8) | inferred |
| 102 | 0x4a9b4c | (unique, 0x24300, 1) = int_and((unique, 0x100002a5, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100002a5, 1), (const, 0xf8, 1) | inferred |
| 103 | 0x4a9b4c | (unique, 0x100002a5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a5, 1) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x4a9b54 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x60, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x60, 1) | inferred |
| 105 | 0x4a9b58 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 106 | 0x4a9b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 107 | 0x4a9b58 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 108 | 0x4a9b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x1c, 8) | inferred |
| 109 | 0x4a9b5c | if ((register, 0x108, 1)) goto (ram, 0x4a9b6c, 1) |  | (ram, 0x4a9b6c, 1), (register, 0x108, 1) | inferred |
| 110 | 0x4a9b64 | (unique, 0x1000003b, 1) = int_and((unique, 0x100002a6, 1), (const, 0x7, 1)) | (unique, 0x1000003b, 1) | (unique, 0x100002a6, 1), (const, 0x7, 1) | inferred |
| 111 | 0x4a9b64 | (unique, 0x74700, 1) = int_or((unique, 0x1000003b, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000003b, 1), (const, 0x18, 1) | inferred |
| 112 | 0x4a9b64 | (unique, 0x100002a6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a6, 1) | (unique, 0x4a100, 1) | inferred |
| 113 | 0x4a9b68 | *((unique, 0xbc00, 8)) = (unique, 0x100002a7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a7, 1) | exact |
| 114 | 0x4a9b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 115 | 0x4a9b68 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4a9b68 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4a9b68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d1, 8), (const, 0x5a, 8) | inferred |
| 118 | 0x4a9b68 | (unique, 0x100002a7, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002a7, 1) | (unique, 0x74700, 1) | inferred |
| 119 | 0x4a9b6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 120 | 0x4a9b7c | (register, 0x4000, 1) = (ram, 0x31df60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31df60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 121 | 0x4a9b7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 122 | 0x4a9b80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 123 | 0x4a9b88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x4a9b88 | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 125 | 0x4a9b88 | (unique, 0x34700, 1) = copy((const, 0x9, 1)) | (unique, 0x34700, 1) | (const, 0x9, 1) | inferred |
| 126 | 0x4a9b88 | (unique, 0x34700, 1) = phi((register, 0x4040, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4040, 1), (unique, 0x34700, 1) | inferred |
| 127 | 0x4a9b8c | *((unique, 0xbc00, 8)) = (unique, 0x34700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1) | exact |
| 128 | 0x4a9b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x127, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x127, 4) | inferred |
| 129 | 0x4a9b8c | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 130 | 0x4a9b8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (const, 0x2a, 8) | inferred |
| 131 | 0x4a9b90 | branch((ram, 0x4a9ab0, 1)) |  | (ram, 0x4a9ab0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9a78\n0x4a9a94"]
    BB1["Block 1\n0x4a9a98\n0x4a9aac"]
    BB2["Block 2\n0x4a9ae8\n0x4a9af4"]
    BB3["Block 3\n0x4a9af8\n0x4a9b10"]
    BB4["Block 4\n0x4a9b14\n0x4a9b28"]
    BB5["Block 5\n0x4a9b2c\n0x4a9b34"]
    BB6["Block 6\n0x4a9b38\n0x4a9b3c"]
    BB7["Block 7\n0x4a9b40\n0x4a9b5c"]
    BB8["Block 8\n0x4a9b60\n0x4a9b68"]
    BB9["Block 9\n0x4a9b6c\n0x4a9b88"]
    BB10["Block 10\n0x4a9b88\n0x4a9b88"]
    BB11["Block 11\n0x4a9b88\n0x4a9b90"]
    BB12["Block 12\n0x4a9ab0\n0x4a9ac8"]
    BB13["Block 13\n0x4a9ac8\n0x4a9ac8"]
    BB14["Block 14\n0x4a9ac8\n0x4a9ae4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9a78 | 0x4a9a94 | 0 | 2 |
| 1 | 0x4a9a98 | 0x4a9aac | 1 | 2 |
| 2 | 0x4a9ae8 | 0x4a9af4 | 2 | 2 |
| 3 | 0x4a9af8 | 0x4a9b10 | 1 | 2 |
| 4 | 0x4a9b14 | 0x4a9b28 | 1 | 2 |
| 5 | 0x4a9b2c | 0x4a9b34 | 3 | 2 |
| 6 | 0x4a9b38 | 0x4a9b3c | 1 | 1 |
| 7 | 0x4a9b40 | 0x4a9b5c | 2 | 2 |
| 8 | 0x4a9b60 | 0x4a9b68 | 1 | 1 |
| 9 | 0x4a9b6c | 0x4a9b88 | 2 | 2 |
| 10 | 0x4a9b88 | 0x4a9b88 | 1 | 1 |
| 11 | 0x4a9b88 | 0x4a9b90 | 2 | 1 |
| 12 | 0x4a9ab0 | 0x4a9ac8 | 3 | 2 |
| 13 | 0x4a9ac8 | 0x4a9ac8 | 1 | 1 |
| 14 | 0x4a9ac8 | 0x4a9ae4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9a78\n0x4a9a97"]
    BB1["Block 1\n0x4a9a98\n0x4a9aaf"]
    BB2["Block 2\n0x4a9ab0\n0x4a9ae7"]
    BB3["Block 3\n0x4a9ae8\n0x4a9af7"]
    BB4["Block 4\n0x4a9af8\n0x4a9b13"]
    BB5["Block 5\n0x4a9b14\n0x4a9b2b"]
    BB6["Block 6\n0x4a9b2c\n0x4a9b37"]
    BB7["Block 7\n0x4a9b38\n0x4a9b3f"]
    BB8["Block 8\n0x4a9b40\n0x4a9b5f"]
    BB9["Block 9\n0x4a9b60\n0x4a9b6b"]
    BB10["Block 10\n0x4a9b6c\n0x4a9b93"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a9a78 | 0x4a9a97 | 8 |
| 1 | 0x4a9a98 | 0x4a9aaf | 6 |
| 2 | 0x4a9ab0 | 0x4a9ae7 | 14 |
| 3 | 0x4a9ae8 | 0x4a9af7 | 4 |
| 4 | 0x4a9af8 | 0x4a9b13 | 7 |
| 5 | 0x4a9b14 | 0x4a9b2b | 6 |
| 6 | 0x4a9b2c | 0x4a9b37 | 3 |
| 7 | 0x4a9b38 | 0x4a9b3f | 2 |
| 8 | 0x4a9b40 | 0x4a9b5f | 8 |
| 9 | 0x4a9b60 | 0x4a9b6b | 3 |
| 10 | 0x4a9b6c | 0x4a9b93 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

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
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31df60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    GetCarToGoToCoors["GetCarToGoToCoors"]
    GetCarToGoToCoors_caller["GetCarToGoToCoors"]
    GetCarToGoToCoors_caller --> GetCarToGoToCoors
    GetCarToParkAtCoors_caller["GetCarToParkAtCoors"]
    GetCarToParkAtCoors_caller --> GetCarToGoToCoors
    JoinCarWithRoadSystemGotoCoors_callee["JoinCarWithRoadSystemGotoCoors"]
    GetCarToGoToCoors -->|"call"| JoinCarWithRoadSystemGotoCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarToGoToCoors` | `CCarAI` | `0x31e8c0` |
| `GetCarToParkAtCoors` | `CCarAI` | `0x4a9eb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x31df60` | `0x4a9b7c` | No | Yes | JoinCarWithRoadSystemGotoCoors |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940510` | — | — | DATA | No | Yes |
| `0x31e8cc` | CCarAI::GetCarToGoToCoors | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711e8` | — | — | INDIRECTION | No | Yes |
| `0x8b2108` | — | — | DATA | No | Yes |
| `0x4a9ed4` | CCarAI::GetCarToParkAtCoors | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::GetCarToGoToCoors | CCarAI | WRITE | Yes | Yes |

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

