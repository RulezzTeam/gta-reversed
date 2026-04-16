# Function: `SetDriver`

> **Qualified Name:** `CVehicle::SetDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8250` |
| **Signature** | `void SetDriver(CVehicle * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x7a8250` .. `0x7a842b` |

## Function Metadata

**Comment:**

Vehicle.cpp:2515
DWARF DIE: 11c068c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDriver(CVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8250
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetDriver(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: AddHealth @ 0x3204b0 | CPlayerInfo
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: DoesPlayerWantNewWeapon @ 0x31ccf0 | CPlayerPed
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2515
   DWARF DIE: 11c068c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDriver(CVehicle * this, CPed * pPed) */

void __thiscall CVehicle::SetDriver(CVehicle *this,CPed *pPed)

{
  short sVar1;
  undefined1[12] auVar2 [12];
  bool bVar3;
  CPlayerPed *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  CVector vecForce;
  CVector vecOffset;
  
  if (this->pDriver != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this->pDriver,(CEntity **)&this->pDriver);
  }
  this->pDriver = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->pDriver);
  if ((*(char *)&this->m_nVehicleFlags < '\0') &&
     (pCVar4 = FindPlayerPed(-1), pCVar4 == (CPlayerPed *)pPed)) {
    this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xffffffffffffff7f);
    sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    switch((int)sVar1) {
    case 0x1a0:
      CPlayerInfo::AddHealth(CWorld::Players,0x14);
      break;
    case 0x1a1:
    case 0x1a2:
    case 0x1a3:
    case 0x1a5:
    case 0x1a6:
    case 0x1a7:
    case 0x1a8:
    case 0x1a9:
    case 0x1aa:
    case 0x1ac:
    case 0x1ad:
    case 0x1ae:
    case 0x1af:
    case 0x1b0:
    case 0x1b1:
    case 0x1b2:
    case 0x1b3:
    case 0x1b4:
    case 0x1b5:
    case 0x1b7:
    case 0x1b8:
    case 0x1b9:
    case 0x1ba:
    case 0x1bb:
    case 0x1bc:
    case 0x1bd:
    case 0x1be:
    case 0x1bf:
    case 0x1c0:
    case 0x1c1:
    case 0x1c2:
    case 0x1c3:
    case 0x1c4:
    case 0x1c5:
    case 0x1c6:
    case 0x1c7:
    case 0x1c8:
      break;
    case 0x1a4:
    case 0x1b6:
      CWorld::Players[CWorld::PlayerInFocus].Score =
           CWorld::Players[CWorld::PlayerInFocus].Score + 0xc;
      break;
    case 0x1ab:
      NEON_ucvtf((uint)CWorld::Players[0].MaxArmour);
      pPed->m_nArmour = pPed->m_nArmour;
      break;
    case 0x1c9:
      bVar3 = CPed::IsPlayer(pPed);
      if ((!bVar3) ||
         (bVar3 = CPlayerPed::DoesPlayerWantNewWeapon((CPlayerPed *)pPed,WEAPONTYPE_GOLFCLUB,true),
         bVar3)) {
        CStreaming::RequestModel(0x14d,2);
      }
      break;
    default:
      if ((int)sVar1 - 0x254U < 4) {
        CStreaming::RequestModel(0x15d,2);
        this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags | 0x80);
      }
      else if (sVar1 == 0x24c) {
        CStats::IncrementStat(0xf5,40.0);
      }
    }
  }
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  fVar7 = (pPed->super_CPhysical).m_fMass * -0.02;
  if (this->m_baseVehicleType == 9) {
    pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce.super_RwV3d.x = fVar7 * pCVar5->xz;
    vecForce.super_RwV3d.y = fVar7 * pCVar5->yz;
    vecForce.super_RwV3d.z = fVar7 * pCVar5->zz;
    CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce);
    return;
  }
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ApplyTurnForce(CPhysical * this, float xd, float yd, float
                       zd, float xo, float yo, float zo) */
  vecOffset.super_RwV3d.x = pCVar5->tx - pCVar6->tx;
  vecOffset.super_RwV3d.y = pCVar5->ty - pCVar6->ty;
  auVar2._4_8_ = 0;
  auVar2._0_4_ = fVar7;
  vecOffset.super_RwV3d.z = 0.0;
  CPhysical::ApplyTurnForce(&this->super_CPhysical,(CVector)(auVar2 << 0x40),vecOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8264` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a8264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a826c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8270` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7a8270` | **CBRANCH** | `` | `(ram, 0x7a827c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a8278` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000029b, 8), (unique, 0x100002a3, 8)` | Direct function call |
| 6 | `0x7a8278` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7a8278` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7a8278` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7a8278` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x7a827c` | **MULTIEQUAL** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7a827c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a8284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x7a8284` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7a8284` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7a8284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a8288` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002ab, 8), (unique, 0x100002b3, 8)` | Direct function call |
| 17 | `0x7a8288` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7a8288` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7a8288` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x7a8288` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x7a828c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 22 | `0x7a828c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a828c` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 24 | `0x7a8290` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 25 | `0x7a8290` | **CBRANCH** | `` | `(ram, 0x7a82a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7a8298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x7a8298` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a8298` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a829c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100002c3, 8)` | Integer equality comparison (==) |
| 30 | `0x7a829c` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x7a82a0` | **CBRANCH** | `` | `(ram, 0x7a8324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7a82a4` | **MULTIEQUAL** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7a82a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7a82a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x7a82a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a82ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x7a82ac` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a82ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a82b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 40 | `0x7a82b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 41 | `0x7a82bc` | **CBRANCH** | `` | `(ram, 0x7a82ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7a82c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x7a82c0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a82c0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a82c0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a82c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a82d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x7a82d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x7a82d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a82d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a82d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x7a82d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a82d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x7a82dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x7a82e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 56 | `0x7a82e8` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000307, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 57 | `0x7a82e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x7a82e8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 59 | `0x7a82e8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 60 | `0x7a82e8` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7a82e8` | **COPY** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1)` | Direct copy/assignment of a value |
| 62 | `0x7a82e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7a82e8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 64 | `0x7a82e8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a82ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x7a82ec` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a82ec` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7a82ec` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7a82ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a82f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x7a82f0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a82f0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a82f0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a82f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a82fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 76 | `0x7a82fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x7a82fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a82fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a8300` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 80 | `0x7a8300` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x7a8300` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7a8300` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a8310` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 84 | `0x7a8314` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 85 | `0x7a8320` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x100002f3, 8), (unique, 0x100002fb, 12)...` | Direct function call |
| 86 | `0x7a8320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x7a8320` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100000b8, 12), (const, 0x40, 4)` | Left bit shift |
| 88 | `0x7a8320` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 89 | `0x7a8320` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 90 | `0x7a8320` | **PIECE** | `(unique, 0x100000b8, 12)` | `(unique, 0x100000bc, 8), (unique, 0x100000b8, 4)` | Concatenate two values into a larger one |
| 91 | `0x7a8320` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7a8320` | **COPY** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1)` | Direct copy/assignment of a value |
| 93 | `0x7a8320` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7a8320` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 95 | `0x7a8320` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x7a8320` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x7a8320` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 98 | `0x7a8320` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a8320` | **CAST** | `(unique, 0x100002fb, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 100 | `0x7a8324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x7a8324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a8328` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100002cb, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 103 | `0x7a8328` | **CAST** | `(unique, 0x100002cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 104 | `0x7a832c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002d3, 8)` | Store value to memory address |
| 105 | `0x7a832c` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7a832c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7a832c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7a832c` | **CAST** | `(unique, 0x100002d3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x7a8330` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x7a8330` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7a8330` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7a8330` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7a8334` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x7a8340` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 115 | `0x7a8344` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 116 | `0x7a8348` | **CBRANCH** | `` | `(ram, 0x7a83ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7a8354` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4)` | Direct function call |
| 118 | `0x7a8354` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7a8354` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7a8358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x7a8358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7a835c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002db, 8), (const, 0x80, 8)` | Bitwise OR |
| 123 | `0x7a835c` | **CAST** | `(unique, 0x100002db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x7a8360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002e3, 8)` | Store value to memory address |
| 125 | `0x7a8360` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7a8360` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7a8360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a8360` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 129 | `0x7a8364` | **BRANCH** | `` | `(ram, 0x7a82a4, 1)` | Unconditional jump to target address |
| 130 | `0x7a8378` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 131 | `0x7a838c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x7a839c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x7a839c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7a839c` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7a839c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7a83a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer addition |
| 137 | `0x7a83a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 138 | `0x7a83a4` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7a83a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a83a4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7a83a4` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7a83a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7a83a8` | **BRANCH** | `` | `(ram, 0x7a82a4, 1)` | Unconditional jump to target address |
| 144 | `0x7a83ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x24c, 2)` | Integer equality comparison (==) |
| 145 | `0x7a83b0` | **CBRANCH** | `` | `(ram, 0x7a82a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7a83c0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xf5, 2), (const, 0x42200000, 4)` | Direct function call |
| 147 | `0x7a83c0` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7a83c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7a83c4` | **BRANCH** | `` | `(ram, 0x7a82a4, 1)` | Unconditional jump to target address |
| 150 | `0x7a83d4` | **CALL** | `` | `(ram, 0x3204b0, 8), (unique, 0x100000ca, 8), (const, 0x14, 4)` | Direct function call |
| 151 | `0x7a83d4` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7a83d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7a83d4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7a83d8` | **BRANCH** | `` | `(ram, 0x7a82a4, 1)` | Unconditional jump to target address |
| 155 | `0x7a83e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 156 | `0x7a83e0` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7a83e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7a83e4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 159 | `0x7a83e4` | **CBRANCH** | `` | `(ram, 0x7a83fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7a83f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ccf0, 8), (unique, 0x100002eb, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 161 | `0x7a83f4` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7a83f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7a83f4` | **CAST** | `(unique, 0x100002eb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 164 | `0x7a83f8` | **CBRANCH** | `` | `(ram, 0x7a82a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7a83fc` | **MULTIEQUAL** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7a83fc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7a8404` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x14d, 4), (const, 0x2, 4)` | Direct function call |
| 168 | `0x7a8404` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7a8404` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7a8408` | **BRANCH** | `` | `(ram, 0x7a82a4, 1)` | Unconditional jump to target address |
| 171 | `0x7a8414` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x7a8414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7a8418` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xcdc8c4, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x7a841c` | **CALLOTHER** | `` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x7a8424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 176 | `0x7a8424` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7a8424` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7a8424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7a8428` | **BRANCH** | `` | `(ram, 0x7a82a4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 54 | 59 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 319 | 322 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 329 | 334 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 41 | 1434 | 1393 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 154 | 1386 | 1232 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 152 | 1384 | 1232 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 99 | 1378 | 1279 |
| fVar7 | (register, 0x5040, 4) | ? | — | 91 | 1423 | 1332 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 149 | 433 | 284 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 223 | 439 | 216 |
| this | (register, 0x4000, 8) | ? | — | 1367 | 1437 | 70 |
| auVar2 | (unique, 0x100000b8, 12) | ? | — | 427 | 1243 | 816 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 231 | 668 | 437 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 53

## Decompiler AST

Nodes: 379 | Edges: 378

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8250 | — |
| block_1 | BlockNode | B1 | 0x7a8274 | — |
| block_2 | BlockNode | B2 | 0x7a827c | — |
| block_3 | BlockNode | B3 | 0x7a8294 | — |
| block_4 | BlockNode | B4 | 0x7a8324 | — |
| block_5 | BlockNode | B5 | 0x7a8340 | — |
| block_6 | BlockNode | B6 | 0x7a83ac | — |
| block_7 | BlockNode | B7 | 0x7a83b4 | — |
| block_8 | BlockNode | B8 | 0x7a834c | — |
| block_9 | BlockNode | B9 | 0x7a83dc | — |
| block_10 | BlockNode | B10 | 0x7a83e8 | — |
| block_11 | BlockNode | B11 | 0x7a83fc | — |
| block_12 | BlockNode | B12 | 0x7a840c | — |
| block_13 | BlockNode | B13 | 0x7a837c | — |
| block_14 | BlockNode | B14 | 0x7a83c8 | — |
| block_15 | BlockNode | B15 | 0x7a82a4 | — |
| block_16 | BlockNode | B16 | 0x7a82ec | — |
| block_17 | BlockNode | B17 | 0x7a82c0 | — |
| stmt_0 | StmtNode | load | 0x7a8264 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8264 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a826c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8270 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7a8270 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a827c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7a8278 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000029b, 8), (unique, 0x100002a3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8278 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8278 | 7 |
| expr_15 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8278 | 8 |
| expr_17 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8278 | 9 |
| expr_19 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a827c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a827c | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7a8284 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a8284 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8284 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a8284 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7a8288 | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002ab, 8), (unique, 0x100002b3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a8288 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a8288 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a8288 | 19 |
| expr_39 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a8288 | 20 |
| expr_41 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7a828c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a828c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a828c | 23 |
| expr_47 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a8290 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7a8290 | 25 |
| expr_51 | ExprNode | None (ram, 0x7a82a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7a8298 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a8298 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a8298 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a829c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100002c3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a829c | 30 |
| expr_61 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7a82a0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7a8324, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a82a4 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1)... | — | — |
| stmt_66 | StmtNode | assignment | 0x7a82a4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_68 | StmtNode | load | 0x7a82a8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a82a8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7a82ac | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a82ac | 37 |
| expr_75 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a82ac | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0xb0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a82b4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a82b8 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xbca3d70a, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7a82bc | 41 |
| expr_83 | ExprNode | None (ram, 0x7a82ec, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7a82c0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a82c0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a82c0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a82c0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a82c0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7a82d0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7a82d0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a82d0 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a82d0 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7a82d4 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a82d4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a82d8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a82dc | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a82e0 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7a82e8 | 56 |
| expr_113 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000307, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_114 | StmtNode | return | 0x7a82e8 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a82e8 | 58 |
| expr_117 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a82e8 | 59 |
| expr_119 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a82e8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a82e8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a82e8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a82e8 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a82e8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x7a82ec | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a82ec | 66 |
| expr_133 | ExprNode | (unique, 0x10000152, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a82ec | 67 |
| expr_135 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a82ec | 68 |
| expr_137 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a82ec | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025b, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7a82f0 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a82f0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a82f0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a82f0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a82f0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7a82fc | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7a82fc | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a82fc | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a82fc | 78 |
| expr_157 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7a8300 | 79 |
| expr_159 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7a8300 | 80 |
| expr_161 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a8300 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a8300 | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a8310 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a8314 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_170 | StmtNode | call | 0x7a8320 | 85 |
| expr_171 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x100002f3, 8), (unique, 0x100002fb, 12), (... | — | — |
| stmt_172 | StmtNode | return | 0x7a8320 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a8320 | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x100000b8, 12), (const, 0x40, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a8320 | 88 |
| expr_177 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a8320 | 89 |
| expr_179 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a8320 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b8, 12) (unique, 0x100000bc, 8), (unique, 0x100000b8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a8320 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0xdf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a8320 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a8320 | 93 |
| expr_187 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a8320 | 94 |
| expr_189 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a8320 | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a8320 | 96 |
| expr_193 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a8320 | 97 |
| expr_195 | ExprNode | (unique, 0x100000b8, 4) (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a8320 | 98 |
| expr_197 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a8320 | 99 |
| expr_199 | ExprNode | (unique, 0x100002fb, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_200 | StmtNode | load | 0x7a8324 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a8324 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a8328 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x100002cb, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a8328 | 103 |
| expr_207 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7a832c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a832c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0xe5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a832c | 106 |
| expr_213 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a832c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a832c | 108 |
| expr_217 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7a8330 | 109 |
| expr_219 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a8330 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a8330 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a8330 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023b, 8), (const, 0x32, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a8334 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a8340 | 114 |
| expr_229 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x254, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a8344 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x7a8348 | 116 |
| expr_233 | ExprNode | None (ram, 0x7a83ac, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | call | 0x7a8354 | 117 |
| expr_235 | ExprNode | None (ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a8354 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x108, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a8354 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x108, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7a8358 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a8358 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a835c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x100002db, 8), (const, 0x80, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a835c | 123 |
| expr_247 | ExprNode | (unique, 0x100002db, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | store | 0x7a8360 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002e3, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a8360 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x10d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a8360 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a8360 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a8360 | 128 |
| expr_257 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x7a8364 | 129 |
| expr_259 | ExprNode | None (ram, 0x7a82a4, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x7a8378 | 130 |
| expr_261 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a838c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_264 | StmtNode | load | 0x7a839c | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a839c | 133 |
| expr_267 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a839c | 134 |
| expr_269 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x7a839c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0xf0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a83a0 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_274 | StmtNode | store | 0x7a83a4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a83a4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x16b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a83a4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x16b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a83a4 | 140 |
| expr_281 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a83a4 | 141 |
| expr_283 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100000e2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x7a83a4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8), (const, 0xf0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x7a83a8 | 143 |
| expr_287 | ExprNode | None (ram, 0x7a82a4, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a83ac | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x24c, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x7a83b0 | 145 |
| expr_291 | ExprNode | None (ram, 0x7a82a4, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | call | 0x7a83c0 | 146 |
| expr_293 | ExprNode | None (ram, 0x324570, 8), (const, 0xf5, 2), (const, 0x42200000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a83c0 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x124, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a83c0 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x124, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7a83c4 | 149 |
| expr_299 | ExprNode | None (ram, 0x7a82a4, 1) | — | — |
| stmt_300 | StmtNode | call | 0x7a83d4 | 150 |
| expr_301 | ExprNode | None (ram, 0x3204b0, 8), (unique, 0x100000ca, 8), (const, 0x14, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a83d4 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x191, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a83d4 | 152 |
| expr_305 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x191, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a83d4 | 153 |
| expr_307 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x7a83d8 | 154 |
| expr_309 | ExprNode | None (ram, 0x7a82a4, 1) | — | — |
| stmt_310 | StmtNode | call | 0x7a83e0 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a83e0 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x13f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a83e0 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x13f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a83e4 | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x7a83e4 | 159 |
| expr_319 | ExprNode | None (ram, 0x7a83fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | call | 0x7a83f4 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x31ccf0, 8), (unique, 0x100002eb, 8), (const, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x7a83f4 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x149, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a83f4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x149, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a83f4 | 163 |
| expr_327 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4008, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x7a83f8 | 164 |
| expr_329 | ExprNode | None (ram, 0x7a82a4, 1), (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a83fc | 165 |
| expr_331 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a83fc | 166 |
| expr_333 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_334 | StmtNode | call | 0x7a8404 | 167 |
| expr_335 | ExprNode | None (ram, 0x322000, 8), (const, 0x14d, 4), (const, 0x2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a8404 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x152, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a8404 | 169 |
| expr_339 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x152, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x7a8408 | 170 |
| expr_341 | ExprNode | None (ram, 0x7a82a4, 1) | — | — |
| stmt_342 | StmtNode | load | 0x7a8414 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a8414 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a8418 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc8c4, 1) | — | — |
| stmt_348 | StmtNode | call | 0x7a841c | 174 |
| expr_349 | ExprNode | None (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | store | 0x7a8424 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a8424 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x18a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a8424 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x18a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a8424 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x7a8428 | 179 |
| expr_359 | ExprNode | None (ram, 0x7a82a4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8264 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a8264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x7a826c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 3 | 0x7a8270 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a8270 | if ((unique, 0x31600, 1)) goto (ram, 0x7a827c, 1) |  | (ram, 0x7a827c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7a8278 | (ram, 0x32e120, 8)((unique, 0x1000029b, 8), (unique, 0x100002a3, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000029b, 8), (unique, 0x100002a3, 8) | inferred |
| 6 | 0x7a8278 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x25, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x25, 4) | inferred |
| 7 | 0x7a8278 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25, 4) | inferred |
| 8 | 0x7a8278 | (unique, 0x1000029b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7a8278 | (unique, 0x100002a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7a827c | (ram, 0xcdc8c4, 1) = phi((ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1) | inferred |
| 11 | 0x7a827c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 12 | 0x7a8284 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 13 | 0x7a8284 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x29, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x29, 4) | inferred |
| 14 | 0x7a8284 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x29, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x29, 4) | inferred |
| 15 | 0x7a8284 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 16 | 0x7a8288 | (ram, 0x325aa0, 8)((unique, 0x100002ab, 8), (unique, 0x100002b3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002ab, 8), (unique, 0x100002b3, 8) | inferred |
| 17 | 0x7a8288 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x2b, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x2b, 4) | inferred |
| 18 | 0x7a8288 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b, 4) | inferred |
| 19 | 0x7a8288 | (unique, 0x100002ab, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002ab, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x7a8288 | (unique, 0x100002b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b3, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7a828c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 22 | 0x7a828c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 23 | 0x7a828c | (unique, 0x100002bb, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002bb, 8) | (unique, 0xbc00, 8) | inferred |
| 24 | 0x7a8290 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x7a8290 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a82a4, 1) |  | (ram, 0x7a82a4, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x7a8298 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x7a8298 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x36, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x36, 4) | inferred |
| 28 | 0x7a8298 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x36, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x36, 4) | inferred |
| 29 | 0x7a829c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100002c3, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100002c3, 8) | inferred |
| 30 | 0x7a829c | (unique, 0x100002c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c3, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x7a82a0 | if ((register, 0x108, 1)) goto (ram, 0x7a8324, 1) |  | (ram, 0x7a8324, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7a82a4 | (ram, 0xcdc8c4, 1) = phi((ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1), (ram, 0... | inferred |
| 33 | 0x7a82a4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 34 | 0x7a82a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x7a82a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 36 | 0x7a82ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x7a82ac | (unique, 0x1000011a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7a82ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0xb0, 8) | inferred |
| 39 | 0x7a82b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 40 | 0x7a82b8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0xbca3d70a, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xbca3d70a, 4) | inferred |
| 41 | 0x7a82bc | if ((register, 0x108, 1)) goto (ram, 0x7a82ec, 1) |  | (ram, 0x7a82ec, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7a82c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x7a82c0 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7a82c0 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7a82c0 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7a82c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8), (const, 0x18, 8) | inferred |
| 47 | 0x7a82d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x7a82d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x7a82d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 50 | 0x7a82d0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 51 | 0x7a82d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x7a82d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 53 | 0x7a82d8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x7a82dc | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x7a82e0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x7a82e8 | (ram, 0x3229c0, 8)((unique, 0x10000307, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000307, 8), (VARIABLE, 0x0, 12) | inferred |
| 57 | 0x7a82e8 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x7a82e8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 59 | 0x7a82e8 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x7a82e8 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x95, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x95, 4) | inferred |
| 61 | 0x7a82e8 | (ram, 0xcdc8c4, 1) = copy((ram, 0xcdc8c4, 1)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1) | inferred |
| 62 | 0x7a82e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x95, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x95, 4) | inferred |
| 63 | 0x7a82e8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 64 | 0x7a82e8 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x7a82ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x7a82ec | (unique, 0x10000152, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7a82ec | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7a82ec | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7a82ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8), (const, 0x18, 8) | inferred |
| 70 | 0x7a82f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x7a82f0 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7a82f0 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7a82f0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a82f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8), (const, 0x18, 8) | inferred |
| 75 | 0x7a82fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 76 | 0x7a82fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x7a82fc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x7a82fc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 79 | 0x7a8300 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 80 | 0x7a8300 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x7a8300 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 82 | 0x7a8300 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 83 | 0x7a8310 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 84 | 0x7a8314 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 85 | 0x7a8320 | (ram, 0x31c000, 8)((unique, 0x100002f3, 8), (unique, 0x100002fb, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x100002f3, 8), (unique, 0x100002fb, 1... | inferred |
| 86 | 0x7a8320 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x7a8320 | (VARIABLE, 0x0, 12) = int_left((unique, 0x100000b8, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x100000b8, 12), (const, 0x40, 4) | inferred |
| 88 | 0x7a8320 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 89 | 0x7a8320 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x7a8320 | (unique, 0x100000b8, 12) = piece((unique, 0x100000bc, 8), (unique, 0x100000b8, 4)) | (unique, 0x100000b8, 12) | (unique, 0x100000bc, 8), (unique, 0x100000b8, 4) | inferred |
| 91 | 0x7a8320 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0xdf, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0xdf, 4) | inferred |
| 92 | 0x7a8320 | (ram, 0xcdc8c4, 1) = copy((ram, 0xcdc8c4, 1)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1) | inferred |
| 93 | 0x7a8320 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdf, 4) | inferred |
| 94 | 0x7a8320 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 95 | 0x7a8320 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x7a8320 | (unique, 0x100000bc, 8) = copy((const, 0x0, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x7a8320 | (unique, 0x100000b8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000b8, 4) | (register, 0x5040, 4) | inferred |
| 98 | 0x7a8320 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7a8320 | (unique, 0x100002fb, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100002fb, 12) | (VARIABLE, 0x0, 12) | inferred |
| 100 | 0x7a8324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x7a8324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 102 | 0x7a8328 | (register, 0x4040, 8) = int_and((unique, 0x100002cb, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x100002cb, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 103 | 0x7a8328 | (unique, 0x100002cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002cb, 8) | (register, 0x4040, 8) | inferred |
| 104 | 0x7a832c | *((unique, 0xc200, 8)) = (unique, 0x100002d3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002d3, 8) | exact |
| 105 | 0x7a832c | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0xe5, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0xe5, 4) | inferred |
| 106 | 0x7a832c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe5, 4) | inferred |
| 107 | 0x7a832c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 108 | 0x7a832c | (unique, 0x100002d3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d3, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x7a8330 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x7a8330 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7a8330 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7a8330 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023b, 8), (const, 0x32, 8) | inferred |
| 113 | 0x7a8334 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 114 | 0x7a8340 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x254, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x254, 4) | exact |
| 115 | 0x7a8344 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 116 | 0x7a8348 | if ((register, 0x105, 1)) goto (ram, 0x7a83ac, 1) |  | (ram, 0x7a83ac, 1), (register, 0x105, 1) | inferred |
| 117 | 0x7a8354 | (ram, 0x322000, 8)((const, 0x15d, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4) | inferred |
| 118 | 0x7a8354 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x108, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x108, 4) | inferred |
| 119 | 0x7a8354 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x108, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x108, 4) | inferred |
| 120 | 0x7a8358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x7a8358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 122 | 0x7a835c | (register, 0x4040, 8) = int_or((unique, 0x100002db, 8), (const, 0x80, 8)) | (register, 0x4040, 8) | (unique, 0x100002db, 8), (const, 0x80, 8) | inferred |
| 123 | 0x7a835c | (unique, 0x100002db, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002db, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x7a8360 | *((unique, 0xc200, 8)) = (unique, 0x100002e3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002e3, 8) | exact |
| 125 | 0x7a8360 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x10d, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x10d, 4) | inferred |
| 126 | 0x7a8360 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10d, 4) | inferred |
| 127 | 0x7a8360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 128 | 0x7a8360 | (unique, 0x100002e3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002e3, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x7a8364 | branch((ram, 0x7a82a4, 1)) |  | (ram, 0x7a82a4, 1) | inferred |
| 130 | 0x7a8378 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 131 | 0x7a838c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 132 | 0x7a839c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x7a839c | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 134 | 0x7a839c | (unique, 0x100001e2, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 135 | 0x7a839c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0xf0, 8) | inferred |
| 136 | 0x7a83a0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | exact |
| 137 | 0x7a83a4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 138 | 0x7a83a4 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x16b, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x16b, 4) | inferred |
| 139 | 0x7a83a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16b, 4) | inferred |
| 140 | 0x7a83a4 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 141 | 0x7a83a4 | (unique, 0x100001f2, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 142 | 0x7a83a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8), (const, 0xf0, 8) | inferred |
| 143 | 0x7a83a8 | branch((ram, 0x7a82a4, 1)) |  | (ram, 0x7a82a4, 1) | inferred |
| 144 | 0x7a83ac | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x24c, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x24c, 2) | inferred |
| 145 | 0x7a83b0 | if ((register, 0x108, 1)) goto (ram, 0x7a82a4, 1) |  | (ram, 0x7a82a4, 1), (register, 0x108, 1) | inferred |
| 146 | 0x7a83c0 | (ram, 0x324570, 8)((const, 0xf5, 2), (const, 0x42200000, 4)) |  | (ram, 0x324570, 8), (const, 0xf5, 2), (const, 0x42200000, 4) | inferred |
| 147 | 0x7a83c0 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x124, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x124, 4) | inferred |
| 148 | 0x7a83c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x124, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x124, 4) | inferred |
| 149 | 0x7a83c4 | branch((ram, 0x7a82a4, 1)) |  | (ram, 0x7a82a4, 1) | inferred |
| 150 | 0x7a83d4 | (ram, 0x3204b0, 8)((unique, 0x100000ca, 8), (const, 0x14, 4)) |  | (ram, 0x3204b0, 8), (unique, 0x100000ca, 8), (const, 0x14, 4) | inferred |
| 151 | 0x7a83d4 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x191, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x191, 4) | inferred |
| 152 | 0x7a83d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x191, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x191, 4) | inferred |
| 153 | 0x7a83d4 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 154 | 0x7a83d8 | branch((ram, 0x7a82a4, 1)) |  | (ram, 0x7a82a4, 1) | inferred |
| 155 | 0x7a83e0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 156 | 0x7a83e0 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x13f, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x13f, 4) | inferred |
| 157 | 0x7a83e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13f, 4) | inferred |
| 158 | 0x7a83e4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 159 | 0x7a83e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a83fc, 1) |  | (ram, 0x7a83fc, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x7a83f4 | (register, 0x4000, 1) = (ram, 0x31ccf0, 8)((unique, 0x100002eb, 8), (const, 0x2, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x31ccf0, 8), (unique, 0x100002eb, 8), (const, 0x2, 4), (cons... | inferred |
| 161 | 0x7a83f4 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x149, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x149, 4) | inferred |
| 162 | 0x7a83f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x149, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x149, 4) | inferred |
| 163 | 0x7a83f4 | (unique, 0x100002eb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002eb, 8) | (register, 0x4008, 8) | inferred |
| 164 | 0x7a83f8 | if ((register, 0x4000, 1)) goto (ram, 0x7a82a4, 1) |  | (ram, 0x7a82a4, 1), (register, 0x4000, 1) | inferred |
| 165 | 0x7a83fc | (ram, 0xcdc8c4, 1) = phi((ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (ram, 0xcdc8c4, 1) | inferred |
| 166 | 0x7a83fc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 167 | 0x7a8404 | (ram, 0x322000, 8)((const, 0x14d, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x14d, 4), (const, 0x2, 4) | inferred |
| 168 | 0x7a8404 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x152, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x152, 4) | inferred |
| 169 | 0x7a8404 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x152, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x152, 4) | inferred |
| 170 | 0x7a8408 | branch((ram, 0x7a82a4, 1)) |  | (ram, 0x7a82a4, 1) | inferred |
| 171 | 0x7a8414 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x7a8414 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 173 | 0x7a8418 | (register, 0x5000, 4) = int_zext((ram, 0xcdc8c4, 1)) | (register, 0x5000, 4) | (ram, 0xcdc8c4, 1) | inferred |
| 174 | 0x7a841c | (const, 0x10a, 4)((register, 0x5000, 4)) |  | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x7a8424 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 176 | 0x7a8424 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x18a, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x18a, 4) | inferred |
| 177 | 0x7a8424 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18a, 4) | inferred |
| 178 | 0x7a8424 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 179 | 0x7a8428 | branch((ram, 0x7a82a4, 1)) |  | (ram, 0x7a82a4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8250\n0x7a8270"]
    BB1["Block 1\n0x7a8274\n0x7a8278"]
    BB2["Block 2\n0x7a827c\n0x7a8290"]
    BB3["Block 3\n0x7a8294\n0x7a82a0"]
    BB4["Block 4\n0x7a8324\n0x7a8378"]
    BB5["Block 5\n0x7a8340\n0x7a8348"]
    BB6["Block 6\n0x7a83ac\n0x7a83b0"]
    BB7["Block 7\n0x7a83b4\n0x7a83c4"]
    BB8["Block 8\n0x7a834c\n0x7a8364"]
    BB9["Block 9\n0x7a83dc\n0x7a83e4"]
    BB10["Block 10\n0x7a83e8\n0x7a83f8"]
    BB11["Block 11\n0x7a83fc\n0x7a8408"]
    BB12["Block 12\n0x7a840c\n0x7a8428"]
    BB13["Block 13\n0x7a837c\n0x7a83a8"]
    BB14["Block 14\n0x7a83c8\n0x7a83d8"]
    BB15["Block 15\n0x7a82a4\n0x7a82bc"]
    BB16["Block 16\n0x7a82ec\n0x7a8320"]
    BB17["Block 17\n0x7a82c0\n0x7a82e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8250 | 0x7a8270 | 0 | 2 |
| 1 | 0x7a8274 | 0x7a8278 | 1 | 1 |
| 2 | 0x7a827c | 0x7a8290 | 2 | 2 |
| 3 | 0x7a8294 | 0x7a82a0 | 1 | 2 |
| 4 | 0x7a8324 | 0x7a8378 | 1 | 6 |
| 5 | 0x7a8340 | 0x7a8348 | 1 | 2 |
| 6 | 0x7a83ac | 0x7a83b0 | 1 | 2 |
| 7 | 0x7a83b4 | 0x7a83c4 | 1 | 1 |
| 8 | 0x7a834c | 0x7a8364 | 1 | 1 |
| 9 | 0x7a83dc | 0x7a83e4 | 1 | 2 |
| 10 | 0x7a83e8 | 0x7a83f8 | 1 | 2 |
| 11 | 0x7a83fc | 0x7a8408 | 2 | 1 |
| 12 | 0x7a840c | 0x7a8428 | 1 | 1 |
| 13 | 0x7a837c | 0x7a83a8 | 1 | 1 |
| 14 | 0x7a83c8 | 0x7a83d8 | 1 | 1 |
| 15 | 0x7a82a4 | 0x7a82bc | 11 | 2 |
| 16 | 0x7a82ec | 0x7a8320 | 1 | 0 |
| 17 | 0x7a82c0 | 0x7a82e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8250\n0x7a8273"]
    BB1["Block 1\n0x7a8274\n0x7a827b"]
    BB2["Block 2\n0x7a827c\n0x7a8293"]
    BB3["Block 3\n0x7a8294\n0x7a82a3"]
    BB4["Block 4\n0x7a82a4\n0x7a82bf"]
    BB5["Block 5\n0x7a82c0\n0x7a82eb"]
    BB6["Block 6\n0x7a82ec\n0x7a8323"]
    BB7["Block 7\n0x7a8324\n0x7a833f"]
    BB8["Block 8\n0x7a8340\n0x7a834b"]
    BB9["Block 9\n0x7a834c\n0x7a8367"]
    BB10["Block 10\n0x7a8368\n0x7a8377"]
    BB11["Block 11\n0x7a8378\n0x7a837b"]
    BB12["Block 12\n0x7a837c\n0x7a83ab"]
    BB13["Block 13\n0x7a83ac\n0x7a83b3"]
    BB14["Block 14\n0x7a83b4\n0x7a83c7"]
    BB15["Block 15\n0x7a83c8\n0x7a83db"]
    BB16["Block 16\n0x7a83dc\n0x7a83e7"]
    BB17["Block 17\n0x7a83e8\n0x7a83fb"]
    BB18["Block 18\n0x7a83fc\n0x7a840b"]
    BB19["Block 19\n0x7a840c\n0x7a842b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB4
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB19
    BB11 -->|"COMPUTED JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB4
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB4
    BB15 -->|"UNCONDITIONAL JUMP"| BB4
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB4
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB4
    BB19 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8250 | 0x7a8273 | 9 |
| 1 | 0x7a8274 | 0x7a827b | 2 |
| 2 | 0x7a827c | 0x7a8293 | 6 |
| 3 | 0x7a8294 | 0x7a82a3 | 4 |
| 4 | 0x7a82a4 | 0x7a82bf | 7 |
| 5 | 0x7a82c0 | 0x7a82eb | 11 |
| 6 | 0x7a82ec | 0x7a8323 | 14 |
| 7 | 0x7a8324 | 0x7a833f | 7 |
| 8 | 0x7a8340 | 0x7a834b | 3 |
| 9 | 0x7a834c | 0x7a8367 | 7 |
| 10 | 0x7a8368 | 0x7a8377 | 4 |
| 11 | 0x7a8378 | 0x7a837b | 1 |
| 12 | 0x7a837c | 0x7a83ab | 12 |
| 13 | 0x7a83ac | 0x7a83b3 | 2 |
| 14 | 0x7a83b4 | 0x7a83c7 | 5 |
| 15 | 0x7a83c8 | 0x7a83db | 5 |
| 16 | 0x7a83dc | 0x7a83e7 | 3 |
| 17 | 0x7a83e8 | 0x7a83fb | 5 |
| 18 | 0x7a83fc | 0x7a840b | 4 |
| 19 | 0x7a840c | 0x7a842b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 4 | 12 |
| 4 | 13 |
| 4 | 14 |
| 2 | 15 |
| 15 | 16 |
| 15 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 6 | 0..5 | 14, 15, 13, 12, 9, 5 | out_edges=6 |
| jump_table_candidate | 4 | 0x7a8378 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x3204b0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ccf0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetDriver["SetDriver"]
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> SetDriver
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetDriver -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetDriver -->|"call"| RegisterReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetDriver -->|"call"| FindPlayerPed_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    SetDriver -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    SetDriver -->|"call"| ApplyTurnForce_callee
    RequestModel_callee["RequestModel"]
    SetDriver -->|"call"| RequestModel_callee
    IncrementStat_callee["IncrementStat"]
    SetDriver -->|"call"| IncrementStat_callee
    AddHealth_callee["AddHealth"]
    SetDriver -->|"call"| AddHealth_callee
    IsPlayer_callee["IsPlayer"]
    SetDriver -->|"call"| IsPlayer_callee
    DoesPlayerWantNewWeapon_callee["DoesPlayerWantNewWeapon"]
    SetDriver -->|"call"| DoesPlayerWantNewWeapon_callee
    RequestModel_callee["RequestModel"]
    SetDriver -->|"call"| RequestModel_callee
    None_callee[""]
    SetDriver -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDriver` | `CVehicle` | `0x31d060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7a8278` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a8288` | No | Yes | RegisterReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a8298` | No | Yes | FindPlayerPed |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7a82e8` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a8320` | No | Yes | ApplyTurnForce |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7a8354` | No | Yes | RequestModel |
| `IncrementStat` | `CStats` | `0x324570` | `0x7a83c0` | No | Yes | IncrementStat |
| `AddHealth` | `CPlayerInfo` | `0x3204b0` | `0x7a83d4` | No | Yes | AddHealth |
| `IsPlayer` | `CPed` | `0x328750` | `0x7a83e0` | No | Yes | IsPlayer |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x31ccf0` | `0x7a83f4` | No | Yes | DoesPlayerWantNewWeapon |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7a8404` | No | Yes | RequestModel |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a841c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8e0` | — | — | DATA | No | Yes |
| `0x31d06c` | CVehicle::SetDriver | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885898` | — | — | INDIRECTION | No | Yes |
| `0x906b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::SetDriver | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
