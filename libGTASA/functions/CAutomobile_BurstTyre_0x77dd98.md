# Function: `BurstTyre`

> **Qualified Name:** `CAutomobile::BurstTyre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77dd98` |
| **Signature** | `bool BurstTyre(CAutomobile * this, uint8 nWheelPieceType, bool bApplyForce)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x77dd98` .. `0x77df0b` |

## Function Metadata

**Comment:**

Automobile.cpp:9173
DWARF DIE: 10da6c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BurstTyre(CAutomobile * this, uint8 nWheelPieceType, bool bApplyForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77dd98
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool BurstTyre(CAutomobile * this, uint8 nWheelPieceType, bool bApplyForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: SetWheelStatus @ 0x3193c0 | CDamageManager
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9173
   DWARF DIE: 10da6c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BurstTyre(CAutomobile * this, uint8 nWheelPieceType, bool
   bApplyForce) */

bool __thiscall CAutomobile::BurstTyre(CAutomobile *this,uint8 nWheelPieceType,bool bApplyForce)

{
  CVector vecOffset;
  uint32 uVar1;
  int iVar2;
  uint uVar3;
  CMatrix *pCVar4;
  float fVar5;
  CVector vecForce;
  CVector vecForce_00;
  
  uVar3 = (uint)nWheelPieceType;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  if ((((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1b0) &&
      (-1 < *(int *)&(this->super_CVehicle).m_nVehicleFlags)) &&
     (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0)) {
    if ((nWheelPieceType - 0xd & 0xff) < 4) {
      uVar3 = 0x3010200 >> (ulong)((nWheelPieceType - 0xd & 3) << 3);
    }
    uVar1 = CDamageManager::GetWheelStatus(&this->Damage,uVar3 & 0xff);
    if (uVar1 == 0) {
      CDamageManager::SetWheelStatus(&this->Damage,uVar3 & 0xff,1);
      CStats::IncrementStat(0x81,1.0);
      CAEVehicleAudioEntity::AddAudioEvent(&(this->super_CVehicle).m_VehicleAudioEntity,0x5a,0.0);
      if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x10) {
        CCarCtrl::SwitchVehicleToRealPhysics(&this->super_CVehicle);
      }
      fVar5 = fBurstForceMult;
      if (bApplyForce) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar2 = rand();
        pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar5 = (this->super_CVehicle).super_CPhysical.m_fMass *
                ((fVar5 + fVar5) * (float)iVar2 * 4.656613e-10 - fVar5);
        vecForce.super_RwV3d.x = pCVar4->xx * fVar5;
        vecForce.super_RwV3d.y = pCVar4->yx * fVar5;
        vecForce.super_RwV3d.z = pCVar4->zx * fVar5;
        CPhysical::ApplyMoveForce((CPhysical *)this,vecForce);
        fVar5 = fBurstForceMult;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        fVar5 = (this->super_CVehicle).super_CPhysical.m_fTurnMass *
                ((fVar5 + fVar5) * (float)iVar2 * 4.656613e-10 - fVar5);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        vecOffset.super_RwV3d.x = pCVar4->xy;
        vecOffset.super_RwV3d.y = pCVar4->yy;
        vecOffset.super_RwV3d.z = pCVar4->zy;
        vecForce_00.super_RwV3d.x = pCVar4->xx * fVar5;
        vecForce_00.super_RwV3d.y = pCVar4->yx * fVar5;
        vecForce_00.super_RwV3d.z = pCVar4->zx * fVar5;
        CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_00,vecOffset);
        (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77dd98` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x77ddb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x77ddb0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77ddb0` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77ddb0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77ddb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000236, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77ddb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x77ddbc` | **CBRANCH** | `` | `(ram, 0x77de08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x77ddc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 9 | `0x77ddc0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77ddc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77ddc0` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x77ddc4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 13 | `0x77ddc4` | **CBRANCH** | `` | `(ram, 0x77de08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x77ddc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x77ddc8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77ddc8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77ddc8` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100001be, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77ddc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000246, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x77ddcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000aa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x77ddcc` | **CBRANCH** | `` | `(ram, 0x77de08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x77ddcc` | **INT_RIGHT** | `(unique, 0x100000a9, 1)` | `(unique, 0x1000030e, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x77ddcc` | **INT_AND** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000a9, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x77ddcc` | **CAST** | `(unique, 0x1000030e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x77ddd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xd, 4)` | Integer subtraction |
| 25 | `0x77ddd0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x77ddd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 27 | `0x77dddc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 28 | `0x77dddc` | **CBRANCH** | `` | `(ram, 0x77ddf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x77ddec` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x100000af, 4), (const, 0x3, 8)` | Left bit shift |
| 30 | `0x77ddec` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x77ddec` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x3010200, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x77ddec` | **INT_AND** | `(unique, 0x100000af, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Bitwise AND |
| 33 | `0x77ddf0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x77ddf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77ddf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 36 | `0x77de00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (unique, 0x24300, 4)` | Direct function call |
| 37 | `0x77de00` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x77de04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x77de04` | **CBRANCH** | `` | `(ram, 0x77de20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x77de08` | **MULTIEQUAL** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (ram, 0x98cf30, 4), (ram, 0x98cf30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x77de0c` | **COPY** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4)` | Direct copy/assignment of a value |
| 42 | `0x77de1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x77de1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x77de1c` | **COPY** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4)` | Direct copy/assignment of a value |
| 45 | `0x77de1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x77de1c` | **COPY** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4)` | Direct copy/assignment of a value |
| 47 | `0x77de1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x77de2c` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (unique, 0x24300, 4), (cons...` | Direct function call |
| 49 | `0x77de2c` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77de38` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x81, 2), (const, 0x3f800000, 4)` | Direct function call |
| 51 | `0x77de38` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x77de3c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x77de3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fe, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x77de48` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5a, 4), (const, 0...` | Direct function call |
| 55 | `0x77de48` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x77de4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x77de4c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77de4c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77de4c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x77de4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000256, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x77de50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000030f, 1), (const, 0xf8, 1)` | Bitwise AND |
| 62 | `0x77de50` | **CAST** | `(unique, 0x1000030f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 63 | `0x77de54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 64 | `0x77de58` | **CBRANCH** | `` | `(ram, 0x77de64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x77de60` | **CALL** | `` | `(ram, 0x323550, 8), (unique, 0x10000310, 8)` | Direct function call |
| 66 | `0x77de60` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77de60` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x77de64` | **CBRANCH** | `` | `(ram, 0x77df04, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 69 | `0x77de64` | **MULTIEQUAL** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (ram, 0x98cf30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x77de64` | **COPY** | `(unique, 0x100002fe, 4)` | `(ram, 0x98cf30, 4)` | Direct copy/assignment of a value |
| 71 | `0x77de74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 72 | `0x77de74` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77de80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x77de80` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77de80` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x77de80` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x77de80` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x77de80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x77de84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 80 | `0x77de88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100002fe, 4), (unique, 0x100002fe, 4)` | Floating-point addition |
| 81 | `0x77de8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x77de8c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77de8c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77de8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f6, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77de90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 86 | `0x77de94` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x77de94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x100002fe, 4)` | Floating-point subtraction |
| 88 | `0x77de98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 89 | `0x77de98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 90 | `0x77de98` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x77de98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x77de9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x77de9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x77dea0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x77dea8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 96 | `0x77deac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 97 | `0x77deb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 98 | `0x77deb4` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000318, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 99 | `0x77deb4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 100 | `0x77deb4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 101 | `0x77deb4` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x77deb4` | **COPY** | `(unique, 0x10000302, 4)` | `(ram, 0x98cf30, 4)` | Direct copy/assignment of a value |
| 103 | `0x77deb4` | **CAST** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 104 | `0x77debc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 105 | `0x77debc` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x77dec0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x77dec0` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x77dec0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x77dec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x77dec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x77dec4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x77dec4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x77dec4` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77dec4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x77dec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x77dec8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 117 | `0x77decc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000302, 4), (unique, 0x10000302, 4)` | Floating-point addition |
| 118 | `0x77ded0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 119 | `0x77ded4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x77ded4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000302, 4)` | Floating-point subtraction |
| 121 | `0x77ded8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x77dedc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 123 | `0x77dedc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x77dedc` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77dedc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x77dee0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x77dee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x77dee8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x77dee8` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x77dee8` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x77dee8` | **PIECE** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000bc, 4), (unique, 0x100000b8, 4)` | Concatenate two values into a larger one |
| 132 | `0x77dee8` | **PIECE** | `(unique, 0x100000b4, 12)` | `(unique, 0x100000b8, 8), (unique, 0x100000b4, 4)` | Concatenate two values into a larger one |
| 133 | `0x77dee8` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 134 | `0x77dee8` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8)` | Load value from memory address |
| 135 | `0x77dee8` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 136 | `0x77deec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 137 | `0x77def0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 138 | `0x77def4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 139 | `0x77defc` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000320, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 140 | `0x77defc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 141 | `0x77defc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 142 | `0x77defc` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x77defc` | **CAST** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x77df00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x77df00` | **INDIRECT** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x77df00` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x77df00` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x77df00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000226, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x77df04` | **MULTIEQUAL** | `(ram, 0x98cf30, 4)` | `(ram, 0x98cf30, 4), (ram, 0x98cf30, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecOffset | (unique, 0x100000b4, 12) | ? | — | 372 | 1526 | 1154 |
| uVar1 | (register, 0x4000, 4) | ? | — | 99 | 100 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 199 | 209 | 10 |
| iVar2 | (register, 0x4000, 4) | ? | — | 284 | 293 | 9 |
| uVar3 | (unique, 0x50400, 4) | ? | — | 85 | 1290 | 1205 |
| uVar3 | (register, 0x4008, 4) | ? | — | 94 | 1290 | 1196 |
| uVar3 | (register, 0x4008, 4) | ? | — | 379 | 1290 | 911 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 208 | 1471 | 1263 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 292 | 1524 | 1232 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 276 | 402 | 126 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 372 | 408 | 36 |
| fVar5 | (unique, 0x100002fe, 4) | ? | — | 214 | 1530 | 1316 |
| fVar5 | (unique, 0x10000302, 4) | ? | — | 298 | 1531 | 1233 |
| fVar5 | (register, 0x5040, 4) | ? | — | 254 | 270 | 16 |
| fVar5 | (register, 0x5040, 4) | ? | — | 314 | 365 | 51 |
| this | (register, 0x4000, 8) | ? | — | 1454 | 1537 | 83 |
| bApplyForce | (register, 0x4010, 1) | ? | — | 188 | 188 | 0 |
| nWheelPieceType | (register, 0x4008, 1) | ? | — | 379 | 633 | 254 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| bApplyForce | bool | 1 |
| nWheelPieceType | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4008, 4) | 0x77ddf0 | INT_AND@0x77ddf4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 62

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77dd98 | — |
| block_1 | BlockNode | B1 | 0x77ddc0 | — |
| block_2 | BlockNode | B2 | 0x77ddc8 | — |
| block_3 | BlockNode | B3 | 0x77ddd0 | — |
| block_4 | BlockNode | B4 | 0x77dde0 | — |
| block_5 | BlockNode | B5 | 0x77ddf0 | — |
| block_6 | BlockNode | B6 | 0x77de20 | — |
| block_7 | BlockNode | B7 | 0x77de5c | — |
| block_8 | BlockNode | B8 | 0x77de64 | — |
| block_9 | BlockNode | B9 | 0x77de68 | — |
| block_10 | BlockNode | B10 | 0x77de0c | — |
| block_11 | BlockNode | B11 | 0x77de08 | — |
| stmt_0 | StmtNode | assignment | 0x77dd98 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | load | 0x77ddb0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77ddb0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77ddb0 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77ddb0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77ddb0 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000236, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77ddb8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x77ddbc | 7 |
| expr_15 | ExprNode | None (ram, 0x77de08, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x77ddc0 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77ddc0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77ddc0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x568, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77ddc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000306, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77ddc4 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x77ddc4 | 13 |
| expr_27 | ExprNode | None (ram, 0x77de08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x77ddc8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77ddc8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77ddc8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77ddc8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100001be, 8), (const, 0x64, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77ddc8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000246, 8), (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77ddcc | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000aa, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x77ddcc | 20 |
| expr_41 | ExprNode | None (ram, 0x77de08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x77ddcc | 21 |
| expr_43 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x1000030e, 1), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77ddcc | 22 |
| expr_45 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100000a9, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x77ddcc | 23 |
| expr_47 | ExprNode | (unique, 0x1000030e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x77ddd0 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xd, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77ddd0 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x77ddd4 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x77dddc | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x77dddc | 28 |
| expr_57 | ExprNode | None (ram, 0x77ddf0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x77ddec | 29 |
| expr_59 | ExprNode | (unique, 0x50000, 4) (unique, 0x100000af, 4), (const, 0x3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77ddec | 30 |
| expr_61 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77ddec | 31 |
| expr_63 | ExprNode | (unique, 0x50400, 4) (const, 0x3010200, 4), (unique, 0x50200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77ddec | 32 |
| expr_65 | ExprNode | (unique, 0x100000af, 4) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x77ddf0 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x50400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x77ddf0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77ddf4 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_72 | StmtNode | call | 0x77de00 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x23700, 8), (unique, 0x24... | — | — |
| stmt_74 | StmtNode | assignment | 0x77de00 | 37 |
| expr_75 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x77de04 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x77de04 | 39 |
| expr_79 | ExprNode | None (ram, 0x77de20, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x77de08 | 40 |
| expr_81 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (ram, 0x98cf30, 4), (ram, 0x98cf30, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x77de0c | 41 |
| expr_83 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4) | — | — |
| stmt_84 | StmtNode | return | 0x77de1c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x77de1c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x77de1c | 44 |
| expr_89 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77de1c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x77de1c | 46 |
| expr_93 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4) | — | — |
| stmt_94 | StmtNode | return | 0x77de1c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | call | 0x77de2c | 48 |
| expr_97 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (unique, 0x24300, 4), (const, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x77de2c | 49 |
| expr_99 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | call | 0x77de38 | 50 |
| expr_101 | ExprNode | None (ram, 0x324570, 8), (const, 0x81, 2), (const, 0x3f800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77de38 | 51 |
| expr_103 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0x93, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77de3c | 52 |
| expr_105 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77de3c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fe, 8), (const, 0x198, 8) | — | — |
| stmt_108 | StmtNode | call | 0x77de48 | 54 |
| expr_109 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5a, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x77de48 | 55 |
| expr_111 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0xa3, 4) | — | — |
| stmt_112 | StmtNode | load | 0x77de4c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77de4c | 57 |
| expr_115 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77de4c | 58 |
| expr_117 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77de4c | 59 |
| expr_119 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77de4c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000256, 8), (const, 0x5a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77de50 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000030f, 1), (const, 0xf8, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x77de50 | 62 |
| expr_125 | ExprNode | (unique, 0x1000030f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x77de54 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x77de58 | 64 |
| expr_129 | ExprNode | None (ram, 0x77de64, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | call | 0x77de60 | 65 |
| expr_131 | ExprNode | None (ram, 0x323550, 8), (unique, 0x10000310, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77de60 | 66 |
| expr_133 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0xb7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77de60 | 67 |
| expr_135 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x77de64 | 68 |
| expr_137 | ExprNode | None (ram, 0x77df04, 1), (register, 0x4010, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x77de64 | 69 |
| expr_139 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (ram, 0x98cf30, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77de64 | 70 |
| expr_141 | ExprNode | (unique, 0x100002fe, 4) (ram, 0x98cf30, 4) | — | — |
| stmt_142 | StmtNode | call | 0x77de74 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x77de74 | 72 |
| expr_145 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0xc7, 4) | — | — |
| stmt_146 | StmtNode | load | 0x77de80 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x77de80 | 74 |
| expr_149 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x77de80 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77de80 | 76 |
| expr_153 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77de80 | 77 |
| expr_155 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77de80 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b6, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77de84 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x77de88 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (unique, 0x100002fe, 4), (unique, 0x100002fe, 4) | — | — |
| stmt_162 | StmtNode | load | 0x77de8c | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77de8c | 82 |
| expr_165 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77de8c | 83 |
| expr_167 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77de8c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f6, 8), (const, 0xb0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77de90 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x77de94 | 86 |
| expr_173 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x77de94 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (unique, 0x100002fe, 4) | — | — |
| stmt_176 | StmtNode | load | 0x77de98 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_178 | StmtNode | load | 0x77de98 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x77de98 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x77de98 | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x77de9c | 92 |
| expr_185 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x77de9c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77dea0 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x77dea8 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x77deac | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x77deb0 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | call | 0x77deb4 | 98 |
| expr_197 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000318, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_198 | StmtNode | assignment | 0x77deb4 | 99 |
| expr_199 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77deb4 | 100 |
| expr_201 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x77deb4 | 101 |
| expr_203 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0x114, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x77deb4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000302, 4) (ram, 0x98cf30, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x77deb4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | call | 0x77debc | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x77debc | 105 |
| expr_211 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0x11c, 4) | — | — |
| stmt_212 | StmtNode | load | 0x77dec0 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77dec0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77dec0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x77dec0 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0xb4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x77dec4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77dec4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77dec4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77dec4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77dec4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77dec4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c6, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77dec8 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x77decc | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (unique, 0x10000302, 4), (unique, 0x10000302, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x77ded0 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x77ded4 | 119 |
| expr_239 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x77ded4 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (unique, 0x10000302, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x77ded8 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | load | 0x77dedc | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_246 | StmtNode | load | 0x77dedc | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x77dedc | 124 |
| expr_249 | ExprNode | (unique, 0x10000176, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77dedc | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | load | 0x77dee0 | 126 |
| expr_253 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x77dee0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x77dee8 | 128 |
| expr_257 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77dee8 | 129 |
| expr_259 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x77dee8 | 130 |
| expr_261 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x77dee8 | 131 |
| expr_263 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000bc, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x77dee8 | 132 |
| expr_265 | ExprNode | (unique, 0x100000b4, 12) (unique, 0x100000b8, 8), (unique, 0x100000b4, 4) | — | — |
| stmt_266 | StmtNode | load | 0x77dee8 | 133 |
| expr_267 | ExprNode | (unique, 0x100000b4, 4) (const, 0x1b1, 4), (unique, 0x100002e6, 8) | — | — |
| stmt_268 | StmtNode | load | 0x77dee8 | 134 |
| expr_269 | ExprNode | (unique, 0x100000b8, 4) (const, 0x1b1, 4), (unique, 0x100002ee, 8) | — | — |
| stmt_270 | StmtNode | load | 0x77dee8 | 135 |
| expr_271 | ExprNode | (unique, 0x100000bc, 4) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x77deec | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x77def0 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x77def4 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | call | 0x77defc | 139 |
| expr_279 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x10000320, 8), (VARIABLE, 0x0, 12), (uniqu... | — | — |
| stmt_280 | StmtNode | assignment | 0x77defc | 140 |
| expr_281 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x77defc | 141 |
| expr_283 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x77defc | 142 |
| expr_285 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0x174, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x77defc | 143 |
| expr_287 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | store | 0x77df00 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x77df00 | 145 |
| expr_291 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (const, 0x178, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x77df00 | 146 |
| expr_293 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x77df00 | 147 |
| expr_295 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77df00 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000226, 8), (const, 0xe8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x77df04 | 149 |
| expr_299 | ExprNode | (ram, 0x98cf30, 4) (ram, 0x98cf30, 4), (ram, 0x98cf30, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77dd98 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 1 | 0x77ddb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x77ddb0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77ddb0 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77ddb0 | (unique, 0x10000236, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77ddb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000236, 8), (const, 0x32, 8) | inferred |
| 6 | 0x77ddb8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 7 | 0x77ddbc | if ((register, 0x108, 1)) goto (ram, 0x77de08, 1) |  | (ram, 0x77de08, 1), (register, 0x108, 1) | inferred |
| 8 | 0x77ddc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 9 | 0x77ddc0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x77ddc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x568, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x568, 8) | inferred |
| 11 | 0x77ddc0 | (unique, 0x10000306, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000306, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x77ddc4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x77ddc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x77de08, 1) |  | (ram, 0x77de08, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x77ddc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x77ddc8 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x77ddc8 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 17 | 0x77ddc8 | (unique, 0x10000246, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x64, 8)) | (unique, 0x10000246, 8) | (unique, 0x100001be, 8), (const, 0x64, 8) | inferred |
| 18 | 0x77ddc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000246, 8), (const, 0x3, 8) | inferred |
| 19 | 0x77ddcc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000aa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000aa, 1), (const, 0x0, 1) | inferred |
| 20 | 0x77ddcc | if ((unique, 0x30c00, 1)) goto (ram, 0x77de08, 1) |  | (ram, 0x77de08, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x77ddcc | (unique, 0x100000a9, 1) = int_right((unique, 0x1000030e, 1), (const, 0x5, 4)) | (unique, 0x100000a9, 1) | (unique, 0x1000030e, 1), (const, 0x5, 4) | inferred |
| 22 | 0x77ddcc | (unique, 0x100000aa, 1) = int_and((unique, 0x100000a9, 1), (const, 0x1, 1)) | (unique, 0x100000aa, 1) | (unique, 0x100000a9, 1), (const, 0x1, 1) | inferred |
| 23 | 0x77ddcc | (unique, 0x1000030e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000030e, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x77ddd0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xd, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xd, 4) | exact |
| 25 | 0x77ddd0 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 26 | 0x77ddd4 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 27 | 0x77dddc | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 28 | 0x77dddc | if ((unique, 0x1d00, 1)) goto (ram, 0x77ddf0, 1) |  | (ram, 0x77ddf0, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x77ddec | (unique, 0x50000, 4) = int_left((unique, 0x100000af, 4), (const, 0x3, 8)) | (unique, 0x50000, 4) | (unique, 0x100000af, 4), (const, 0x3, 8) | inferred |
| 30 | 0x77ddec | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 31 | 0x77ddec | (unique, 0x50400, 4) = int_right((const, 0x3010200, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x3010200, 4), (unique, 0x50200, 8) | inferred |
| 32 | 0x77ddec | (unique, 0x100000af, 4) = int_and((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x100000af, 4) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 33 | 0x77ddf0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x50400, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x50400, 4) | inferred |
| 34 | 0x77ddf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 35 | 0x77ddf4 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 36 | 0x77de00 | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x23700, 8), (unique, 0x24300, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x23700, 8), (unique, 0x24300, 4) | inferred |
| 37 | 0x77de00 | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0x63, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0x63, 4) | inferred |
| 38 | 0x77de04 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x77de04 | if ((unique, 0x31500, 1)) goto (ram, 0x77de20, 1) |  | (ram, 0x77de20, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x77de08 | (ram, 0x98cf30, 4) = phi((ram, 0x98cf30, 4), (ram, 0x98cf30, 4), (ram, 0x98cf30, 4), (ram, 0x98cf30, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (ram, 0x98cf30, 4), (ram, 0x98cf30, 4), (ram, 0... | inferred |
| 41 | 0x77de0c | (ram, 0x98cf30, 4) = copy((ram, 0x98cf30, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4) | inferred |
| 42 | 0x77de1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x77de1c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x77de1c | (ram, 0x98cf30, 4) = copy((ram, 0x98cf30, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4) | inferred |
| 45 | 0x77de1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x77de1c | (ram, 0x98cf30, 4) = copy((ram, 0x98cf30, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4) | inferred |
| 47 | 0x77de1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x77de2c | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (unique, 0x24300, 4), (const, 0x1, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (unique, 0x24300, 4), (co... | inferred |
| 49 | 0x77de2c | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0x8b, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0x8b, 4) | inferred |
| 50 | 0x77de38 | (ram, 0x324570, 8)((const, 0x81, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x81, 2), (const, 0x3f800000, 4) | inferred |
| 51 | 0x77de38 | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0x93, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0x93, 4) | inferred |
| 52 | 0x77de3c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x77de3c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fe, 8), (const, 0x198, 8) | inferred |
| 54 | 0x77de48 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x5a, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5a, 4), (const,... | inferred |
| 55 | 0x77de48 | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0xa3, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0xa3, 4) | inferred |
| 56 | 0x77de4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x77de4c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77de4c | (unique, 0x100001d6, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 59 | 0x77de4c | (unique, 0x10000256, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 60 | 0x77de4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000256, 8), (const, 0x5a, 8) | inferred |
| 61 | 0x77de50 | (unique, 0x24300, 1) = int_and((unique, 0x1000030f, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000030f, 1), (const, 0xf8, 1) | inferred |
| 62 | 0x77de50 | (unique, 0x1000030f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000030f, 1) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x77de54 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 64 | 0x77de58 | if ((register, 0x108, 1)) goto (ram, 0x77de64, 1) |  | (ram, 0x77de64, 1), (register, 0x108, 1) | inferred |
| 65 | 0x77de60 | (ram, 0x323550, 8)((unique, 0x10000310, 8)) |  | (ram, 0x323550, 8), (unique, 0x10000310, 8) | inferred |
| 66 | 0x77de60 | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0xb7, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0xb7, 4) | inferred |
| 67 | 0x77de60 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x77de64 | if ((register, 0x4010, 1)) goto (ram, 0x77df04, 1) |  | (ram, 0x77df04, 1), (register, 0x4010, 1) | inferred |
| 69 | 0x77de64 | (ram, 0x98cf30, 4) = phi((ram, 0x98cf30, 4), (ram, 0x98cf30, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (ram, 0x98cf30, 4) | inferred |
| 70 | 0x77de64 | (unique, 0x100002fe, 4) = copy((ram, 0x98cf30, 4)) | (unique, 0x100002fe, 4) | (ram, 0x98cf30, 4) | inferred |
| 71 | 0x77de74 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 72 | 0x77de74 | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0xc7, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0xc7, 4) | inferred |
| 73 | 0x77de80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x77de80 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x77de80 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 76 | 0x77de80 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 77 | 0x77de80 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 78 | 0x77de80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b6, 8), (const, 0x18, 8) | inferred |
| 79 | 0x77de84 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 80 | 0x77de88 | (register, 0x5020, 4) = float_add((unique, 0x100002fe, 4), (unique, 0x100002fe, 4)) | (register, 0x5020, 4) | (unique, 0x100002fe, 4), (unique, 0x100002fe, 4) | inferred |
| 81 | 0x77de8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x77de8c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x77de8c | (unique, 0x100001f6, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 84 | 0x77de8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f6, 8), (const, 0xb0, 8) | inferred |
| 85 | 0x77de90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 86 | 0x77de94 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x77de94 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100002fe, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x100002fe, 4) | inferred |
| 88 | 0x77de98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 89 | 0x77de98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 90 | 0x77de98 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x77de98 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 92 | 0x77de9c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x77de9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x77dea0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x77dea8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x77deac | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x77deb0 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 98 | 0x77deb4 | (ram, 0x3229c0, 8)((unique, 0x10000318, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000318, 8), (VARIABLE, 0x0, 12) | inferred |
| 99 | 0x77deb4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 100 | 0x77deb4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x77deb4 | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0x114, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0x114, 4) | inferred |
| 102 | 0x77deb4 | (unique, 0x10000302, 4) = copy((ram, 0x98cf30, 4)) | (unique, 0x10000302, 4) | (ram, 0x98cf30, 4) | inferred |
| 103 | 0x77deb4 | (unique, 0x10000318, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x77debc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 105 | 0x77debc | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0x11c, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0x11c, 4) | inferred |
| 106 | 0x77dec0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x77dec0 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x77dec0 | (unique, 0x10000206, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 109 | 0x77dec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0xb4, 8) | inferred |
| 110 | 0x77dec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x77dec4 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x77dec4 | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 113 | 0x77dec4 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 114 | 0x77dec4 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 115 | 0x77dec4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c6, 8), (const, 0x18, 8) | inferred |
| 116 | 0x77dec8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 117 | 0x77decc | (register, 0x5020, 4) = float_add((unique, 0x10000302, 4), (unique, 0x10000302, 4)) | (register, 0x5020, 4) | (unique, 0x10000302, 4), (unique, 0x10000302, 4) | inferred |
| 118 | 0x77ded0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 119 | 0x77ded4 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x77ded4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x10000302, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x10000302, 4) | inferred |
| 121 | 0x77ded8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x77dedc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 123 | 0x77dedc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x77dedc | (unique, 0x10000176, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x77dedc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 126 | 0x77dee0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x77dee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 128 | 0x77dee8 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100002e6, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 129 | 0x77dee8 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100002ee, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 130 | 0x77dee8 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002f6, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 131 | 0x77dee8 | (unique, 0x100000b8, 8) = piece((unique, 0x100000bc, 4), (unique, 0x100000b8, 4)) | (unique, 0x100000b8, 8) | (unique, 0x100000bc, 4), (unique, 0x100000b8, 4) | inferred |
| 132 | 0x77dee8 | (unique, 0x100000b4, 12) = piece((unique, 0x100000b8, 8), (unique, 0x100000b4, 4)) | (unique, 0x100000b4, 12) | (unique, 0x100000b8, 8), (unique, 0x100000b4, 4) | inferred |
| 133 | 0x77dee8 | (unique, 0x100000b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 4) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 134 | 0x77dee8 | (unique, 0x100000b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 4) | (const, 0x1b1, 4), (unique, 0x100002ee, 8) | exact |
| 135 | 0x77dee8 | (unique, 0x100000bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bc, 4) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 136 | 0x77deec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 137 | 0x77def0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x77def4 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x77defc | (ram, 0x31c000, 8)((unique, 0x10000320, 8), (VARIABLE, 0x0, 12), (unique, 0x100000b4, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10000320, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 140 | 0x77defc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 141 | 0x77defc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x77defc | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0x174, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0x174, 4) | inferred |
| 143 | 0x77defc | (unique, 0x10000320, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x77df00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 145 | 0x77df00 | (ram, 0x98cf30, 4) = indirect((ram, 0x98cf30, 4), (const, 0x178, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (const, 0x178, 4) | inferred |
| 146 | 0x77df00 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x77df00 | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 148 | 0x77df00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000226, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000226, 8), (const, 0xe8, 8) | inferred |
| 149 | 0x77df04 | (ram, 0x98cf30, 4) = phi((ram, 0x98cf30, 4), (ram, 0x98cf30, 4)) | (ram, 0x98cf30, 4) | (ram, 0x98cf30, 4), (ram, 0x98cf30, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x77dd98\n0x77ddbc"]
    BB1["Block 1\n0x77ddc0\n0x77ddc4"]
    BB2["Block 2\n0x77ddc8\n0x77ddcc"]
    BB3["Block 3\n0x77ddd0\n0x77dddc"]
    BB4["Block 4\n0x77dde0\n0x77ddec"]
    BB5["Block 5\n0x77ddf0\n0x77de04"]
    BB6["Block 6\n0x77de20\n0x77de58"]
    BB7["Block 7\n0x77de5c\n0x77de60"]
    BB8["Block 8\n0x77de64\n0x77de64"]
    BB9["Block 9\n0x77de68\n0x77df00"]
    BB10["Block 10\n0x77de0c\n0x77df08"]
    BB11["Block 11\n0x77de08\n0x77de1c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77dd98 | 0x77ddbc | 0 | 2 |
| 1 | 0x77ddc0 | 0x77ddc4 | 1 | 2 |
| 2 | 0x77ddc8 | 0x77ddcc | 1 | 2 |
| 3 | 0x77ddd0 | 0x77dddc | 1 | 2 |
| 4 | 0x77dde0 | 0x77ddec | 1 | 1 |
| 5 | 0x77ddf0 | 0x77de04 | 2 | 2 |
| 6 | 0x77de20 | 0x77de58 | 1 | 2 |
| 7 | 0x77de5c | 0x77de60 | 1 | 1 |
| 8 | 0x77de64 | 0x77de64 | 2 | 2 |
| 9 | 0x77de68 | 0x77df00 | 1 | 1 |
| 10 | 0x77de0c | 0x77df08 | 2 | 0 |
| 11 | 0x77de08 | 0x77de1c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x77dd98\n0x77ddbf"]
    BB1["Block 1\n0x77ddc0\n0x77ddc7"]
    BB2["Block 2\n0x77ddc8\n0x77ddcf"]
    BB3["Block 3\n0x77ddd0\n0x77dddf"]
    BB4["Block 4\n0x77dde0\n0x77ddef"]
    BB5["Block 5\n0x77ddf0\n0x77de07"]
    BB6["Block 6\n0x77de08\n0x77de0b"]
    BB7["Block 7\n0x77de0c\n0x77de1f"]
    BB8["Block 8\n0x77de20\n0x77de5b"]
    BB9["Block 9\n0x77de5c\n0x77de63"]
    BB10["Block 10\n0x77de64\n0x77de67"]
    BB11["Block 11\n0x77de68\n0x77df03"]
    BB12["Block 12\n0x77df04\n0x77df0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77dd98 | 0x77ddbf | 10 |
| 1 | 0x77ddc0 | 0x77ddc7 | 2 |
| 2 | 0x77ddc8 | 0x77ddcf | 2 |
| 3 | 0x77ddd0 | 0x77dddf | 4 |
| 4 | 0x77dde0 | 0x77ddef | 4 |
| 5 | 0x77ddf0 | 0x77de07 | 6 |
| 6 | 0x77de08 | 0x77de0b | 1 |
| 7 | 0x77de0c | 0x77de1f | 5 |
| 8 | 0x77de20 | 0x77de5b | 15 |
| 9 | 0x77de5c | 0x77de63 | 2 |
| 10 | 0x77de64 | 0x77de67 | 1 |
| 11 | 0x77de68 | 0x77df03 | 39 |
| 12 | 0x77df04 | 0x77df0b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | bApplyForce | bool |
| parameter | nWheelPieceType | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fac0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x323550, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    BurstTyre["BurstTyre"]
    GetWheelStatus_callee["GetWheelStatus"]
    BurstTyre -->|"call"| GetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    BurstTyre -->|"call"| SetWheelStatus_callee
    IncrementStat_callee["IncrementStat"]
    BurstTyre -->|"call"| IncrementStat_callee
    AddAudioEvent_callee["AddAudioEvent"]
    BurstTyre -->|"call"| AddAudioEvent_callee
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    BurstTyre -->|"call"| SwitchVehicleToRealPhysics_callee
    rand_callee["rand"]
    BurstTyre -->|"call"| rand_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    BurstTyre -->|"call"| ApplyMoveForce_callee
    rand_callee["rand"]
    BurstTyre -->|"call"| rand_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    BurstTyre -->|"call"| ApplyTurnForce_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x77de00` | No | Yes | GetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x77de2c` | No | Yes | SetWheelStatus |
| `IncrementStat` | `CStats` | `0x324570` | `0x77de38` | No | Yes | IncrementStat |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x77de48` | No | Yes | AddAudioEvent |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x77de60` | No | Yes | SwitchVehicleToRealPhysics |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77de74` | No | Yes | rand |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x77deb4` | No | Yes | ApplyMoveForce |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77debc` | No | Yes | rand |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x77defc` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ab0` | — | — | INDIRECTION | No | Yes |
| `0x903100` | — | — | DATA | No | Yes |
| `0x93bcb8` | — | — | DATA | No | Yes |
| `0x93cd20` | — | — | DATA | No | Yes |
| `0x93cf70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAutomobile::BurstTyre | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
