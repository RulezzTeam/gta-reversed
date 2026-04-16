# Function: `CEventKnockOffBike`

> **Qualified Name:** `CEventKnockOffBike::CEventKnockOffBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548640` |
| **Signature** | `void CEventKnockOffBike(CEventKnockOffBike * this, CVehicle * pVehicle, CVector * vecSpeed, CVector * vecNorm, float fImpulse, float fPedDamage, eWeaponType nWeaponType, int8 nDirn, int nDownTime, CPed * pDraggingPed, bool bWasDriver, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x548640` .. `0x548703` |

## Function Metadata

**Comment:**

Events.cpp:5164
DWARF DIE: 7b951d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventKnockOffBike(CEventKnockOffBike * this, CVehicle * pVehicle, CVector * vecSpeed, CVector * vecNorm, float fImpulse, float fPedDamage, eWeaponType nWeaponType, int8 nDirn, int nDownTime, CPed * pDraggingPed, bool bWasDriver, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548640
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void CEventKnockOffBike(CEventKnockOffBike * this, CVehicle * pVehicle, CVector * vecSpeed, CVector * vecNorm, float fImpulse, float fPedDamage, eWeaponType nWeaponType, int8 nDirn, int nDownTime, CPed * pDraggingPed, bool bWasDriver, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5164
   DWARF DIE: 7b951d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventKnockOffBike(CEventKnockOffBike * this, CVehicle * pVehicle,
   CVector * vecSpeed, CVector * vecNorm, float fImpulse, float fPedDamage, eWeaponType nWeaponType,
   int8 nDirn, int nDownTime, CPed * pDraggingPed, bool bWasDriver, bool bForce) */

void __thiscall
CEventKnockOffBike::CEventKnockOffBike
          (CEventKnockOffBike *this,CVehicle *pVehicle,CVector *vecSpeed,CVector *vecNorm,
          float fImpulse,float fPedDamage,eWeaponType nWeaponType,int8 nDirn,int nDownTime,
          CPed *pDraggingPed,bool bWasDriver,bool bForce)

{
  RwReal RVar1;
  byte bVar2;
  RwReal RVar3;
  RwReal RVar4;
  CPed **ppAddress;
  
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventKnockOffBike_0092dcb8;
  (this->m_vecColSpeed).super_RwV3d.z = (vecSpeed->super_RwV3d).z;
  RVar1 = (vecSpeed->super_RwV3d).y;
  (this->m_vecColSpeed).super_RwV3d.x = (vecSpeed->super_RwV3d).x;
  (this->m_vecColSpeed).super_RwV3d.y = RVar1;
  RVar3 = (vecNorm->super_RwV3d).x;
  RVar4 = (vecNorm->super_RwV3d).y;
  RVar1 = (vecNorm->super_RwV3d).z;
  ppAddress = &this->m_pDraggingPed;
  *ppAddress = pDraggingPed;
  bVar2 = this->field_0x41;
  (this->m_vecColNormal).super_RwV3d.x = RVar3;
  (this->m_vecColNormal).super_RwV3d.y = RVar4;
  this->m_fCollisionImpulse = fImpulse;
  this->m_fPedDamage = fPedDamage;
  this->m_nDownTime = nDownTime;
  this->m_nDirn = nDirn;
  this->m_eWeaponUsed = (int8)nWeaponType;
  this->m_nExitDoor = '\0';
  (this->m_vecColNormal).super_RwV3d.z = RVar1;
  this->field_0x41 = bWasDriver | bForce << 1 | bVar2 & 0xfc;
  this->m_pVehicle = pVehicle;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    pDraggingPed = *ppAddress;
  }
  if (pDraggingPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pDraggingPed,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x548658` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54865c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x54865c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54865c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x548670` | **INT_OR** | `(unique, 0x10000021, 1)` | `(stack, 0x0, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 7 | `0x548670` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Left bit shift |
| 8 | `0x548678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x10000222, 8)` | Store value to memory address |
| 9 | `0x548678` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x92dcb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x548678` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x548678` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x548678` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 13 | `0x54867c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x54867c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54867c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x548680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x548680` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x548680` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x548680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x548684` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x548684` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x548684` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x548684` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x548684` | **LOAD** | `(unique, 0x10000192, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 25 | `0x548684` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 26 | `0x548688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x10000192, 4)` | Store value to memory address |
| 27 | `0x548688` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x548688` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x548688` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x548688` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x548688` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x548688` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x548688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x10000196, 4)` | Store value to memory address |
| 34 | `0x54868c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54868c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54868c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54868c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54868c` | **LOAD** | `(unique, 0x100001ea, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 39 | `0x54868c` | **LOAD** | `(unique, 0x100001ee, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 40 | `0x548690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x548690` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x548690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x548694` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4038, 8)` | Store value to memory address |
| 44 | `0x548694` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x548698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x548698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x100001ea, 4)` | Store value to memory address |
| 48 | `0x54869c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x54869c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54869c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54869c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54869c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54869c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x100001ee, 4)` | Store value to memory address |
| 55 | `0x5486a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x5486a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 57 | `0x5486a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5486a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5486a8` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 60 | `0x5486ac` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000021, 1), (unique, 0x1000001f, 1)` | Bitwise OR |
| 61 | `0x5486b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4030, 4)` | Store value to memory address |
| 62 | `0x5486b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5486b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 64 | `0x5486b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5486b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 66 | `0x5486b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x5486b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5486bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x5486bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5486c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x5486c0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5486c0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5486c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5486c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 75 | `0x5486c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5486c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 77 | `0x5486c8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5486cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x5486cc` | **CBRANCH** | `` | `(ram, 0x5486e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5486d8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000022a, 8), (unique, 0x10000232, 8)` | Direct function call |
| 81 | `0x5486d8` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x5486d8` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x5486dc` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 84 | `0x5486e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x5486e0` | **CBRANCH** | `` | `(ram, 0x5486f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5486e0` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5486f4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000023a, 8), (unique, 0x10000242, 8)` | Direct function call |
| 88 | `0x5486f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x5486f4` | **CAST** | `(unique, 0x1000023a, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 90 | `0x5486f4` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 91 | `0x548700` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecSpeed | (register, 0x4010, 8) | ? | — | 295 | 332 | 37 |
| pVehicle | (register, 0x4008, 8) | ? | — | 116 | 357 | 241 |
| fImpulse | (register, 0x5000, 4) | ? | — | 88 | 88 | 0 |
| vecNorm | (register, 0x4018, 8) | ? | — | 303 | 345 | 42 |
| nWeaponType | (register, 0x4020, 4) | ? | — | 161 | 161 | 0 |
| fPedDamage | (register, 0x5020, 4) | ? | — | 90 | 90 | 0 |
| nDownTime | (register, 0x4030, 4) | ? | — | 97 | 97 | 0 |
| nDirn | (register, 0x4028, 1) | ? | — | 100 | 100 | 0 |
| bWasDriver | (stack, 0x0, 1) | ? | — | 48 | 48 | 0 |
| pDraggingPed | (register, 0x4038, 8) | ? | — | 125 | 359 | 234 |
| pDraggingPed | (register, 0x4038, 8) | ? | — | 79 | 208 | 129 |
| pDraggingPed | (register, 0x4038, 8) | ? | — | 124 | 208 | 84 |
| bForce | (stack, 0x8, 1) | ? | — | 284 | 284 | 0 |
| ppAddress | (register, 0x4098, 8) | ? | — | 79 | 360 | 281 |
| this | (register, 0x4000, 8) | ? | — | 290 | 352 | 62 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 75 | 110 | 35 |
| RVar1 | (unique, 0x10000196, 4) | ? | — | 335 | 342 | 7 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 91 | 10 |
| RVar3 | (unique, 0x100001ea, 4) | ? | — | 85 | 347 | 262 |
| RVar4 | (unique, 0x100001ee, 4) | ? | — | 348 | 355 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecSpeed | CVector * | 1 |
| pVehicle | CVehicle * | 1 |
| fImpulse | float | 1 |
| vecNorm | CVector * | 1 |
| nWeaponType | eWeaponType | 1 |
| fPedDamage | float | 1 |
| nDownTime | int | 1 |
| nDirn | typedef int8 char | 1 |
| bWasDriver | bool | 1 |
| pDraggingPed | CPed * | 3 |
| bForce | bool | 1 |
| this | CEventKnockOffBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pDraggingPed | (register, 0x4038, 8) | 0x5486e0 | INT_NOTEQUAL@0x5486e0, CAST@0x5486f4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548640 | — |
| block_1 | BlockNode | B1 | 0x5486d0 | — |
| block_2 | BlockNode | B2 | 0x5486e0 | — |
| block_3 | BlockNode | B3 | 0x5486f8 | — |
| block_4 | BlockNode | B4 | 0x5486e4 | — |
| stmt_0 | StmtNode | store | 0x548658 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x548658 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x548658 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54865c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54865c | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54865c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x548670 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 1) (stack, 0x0, 1), (unique, 0x28200, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x548670 | 7 |
| expr_15 | ExprNode | (unique, 0x28200, 1) (stack, 0x8, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | store | 0x548678 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x10000222, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x548678 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x92dcb8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x548678 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x548678 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x548678 | 12 |
| expr_25 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_26 | StmtNode | load | 0x54867c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54867c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54867c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x548680 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x548680 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x548680 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x548680 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x548684 | 20 |
| expr_41 | ExprNode | (unique, 0x10000172, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x548684 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x548684 | 22 |
| expr_45 | ExprNode | (unique, 0x10000182, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x548684 | 23 |
| expr_47 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x548684 | 24 |
| expr_49 | ExprNode | (unique, 0x10000192, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_50 | StmtNode | load | 0x548684 | 25 |
| expr_51 | ExprNode | (unique, 0x10000196, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_52 | StmtNode | store | 0x548688 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x10000192, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x548688 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x548688 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x548688 | 29 |
| expr_59 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x548688 | 30 |
| expr_61 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x548688 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x548688 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x548688 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x10000196, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x54868c | 34 |
| expr_69 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54868c | 35 |
| expr_71 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54868c | 36 |
| expr_73 | ExprNode | (unique, 0x100001da, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54868c | 37 |
| expr_75 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x54868c | 38 |
| expr_77 | ExprNode | (unique, 0x100001ea, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54868c | 39 |
| expr_79 | ExprNode | (unique, 0x100001ee, 4) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_80 | StmtNode | load | 0x548690 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x548690 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x548690 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x548694 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4038, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x548694 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | load | 0x548698 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x548698 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_94 | StmtNode | store | 0x54869c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x100001ea, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x54869c | 48 |
| expr_97 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54869c | 49 |
| expr_99 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54869c | 50 |
| expr_101 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54869c | 51 |
| expr_103 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54869c | 52 |
| expr_105 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54869c | 53 |
| expr_107 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x54869c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x100001ee, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5486a4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | store | 0x5486a4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5486a4 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5486a4 | 58 |
| expr_117 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5486a8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5486ac | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000021, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_122 | StmtNode | store | 0x5486b0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4030, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5486b0 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5486b4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5486b4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5486b8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5486b8 | 66 |
| expr_133 | ExprNode | (unique, 0x74700, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5486b8 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5486bc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5486bc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5486c0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5486c0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5486c0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5486c0 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5486c4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5486c4 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5486c8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5486c8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5486cc | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5486cc | 79 |
| expr_159 | ExprNode | None (ram, 0x5486e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x5486d8 | 80 |
| expr_161 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000022a, 8), (unique, 0x10000232, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5486d8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5486d8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000232, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5486dc | 83 |
| expr_167 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5486e0 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5486e0 | 85 |
| expr_171 | ExprNode | None (ram, 0x5486f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5486e0 | 86 |
| expr_173 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (register, 0x4038, 8) | — | — |
| stmt_174 | StmtNode | call | 0x5486f4 | 87 |
| expr_175 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | — | — |
| stmt_176 | StmtNode | return | 0x5486f4 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5486f4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4038, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5486f4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000242, 8) (register, 0x4098, 8) | — | — |
| stmt_182 | StmtNode | return | 0x548700 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548658 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x548658 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x548658 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 3 | 0x54865c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x54865c | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54865c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0xc, 8) | inferred |
| 6 | 0x548670 | (unique, 0x10000021, 1) = int_or((stack, 0x0, 1), (unique, 0x28200, 1)) | (unique, 0x10000021, 1) | (stack, 0x0, 1), (unique, 0x28200, 1) | inferred |
| 7 | 0x548670 | (unique, 0x28200, 1) = int_left((stack, 0x8, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (stack, 0x8, 1), (const, 0x1, 1) | inferred |
| 8 | 0x548678 | *((unique, 0x1000012a, 8)) = (unique, 0x10000222, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x10000222, 8) | exact |
| 9 | 0x548678 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x92dcb8, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x92dcb8, 8) | inferred |
| 10 | 0x548678 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x548678 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 12 | 0x548678 | (unique, 0x10000222, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000002a, 8) | inferred |
| 13 | 0x54867c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x54867c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x54867c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x548680 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x548680 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x548680 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x548680 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 20 | 0x548684 | (unique, 0x10000172, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x548684 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 22 | 0x548684 | (unique, 0x10000182, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x548684 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 24 | 0x548684 | (unique, 0x10000192, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000192, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 25 | 0x548684 | (unique, 0x10000196, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000196, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 26 | 0x548688 | *((unique, 0x100001aa, 8)) = (unique, 0x10000192, 4) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x10000192, 4) | exact |
| 27 | 0x548688 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x548688 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x548688 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x548688 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x548688 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x548688 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x4, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | inferred |
| 33 | 0x548688 | *((unique, 0x100001c2, 8)) = (unique, 0x10000196, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x10000196, 4) | exact |
| 34 | 0x54868c | (unique, 0x100001ca, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x54868c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 36 | 0x54868c | (unique, 0x100001da, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 37 | 0x54868c | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 38 | 0x54868c | (unique, 0x100001ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ea, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 39 | 0x54868c | (unique, 0x100001ee, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ee, 4) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 40 | 0x548690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x548690 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 42 | 0x548690 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 43 | 0x548694 | *((register, 0x4098, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4038, 8) | exact |
| 44 | 0x548694 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x548698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x548698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 47 | 0x54869c | *((unique, 0x10000202, 8)) = (unique, 0x100001ea, 4) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x100001ea, 4) | exact |
| 48 | 0x54869c | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x54869c | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54869c | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 51 | 0x54869c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 52 | 0x54869c | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 53 | 0x54869c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x4, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x4, 8) | inferred |
| 54 | 0x54869c | *((unique, 0x1000021a, 8)) = (unique, 0x100001ee, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x100001ee, 4) | exact |
| 55 | 0x5486a4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 56 | 0x5486a4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 57 | 0x5486a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x5486a4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 59 | 0x5486a8 | (unique, 0x1000001f, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 60 | 0x5486ac | (unique, 0x74700, 1) = int_or((unique, 0x10000021, 1), (unique, 0x1000001f, 1)) | (unique, 0x74700, 1) | (unique, 0x10000021, 1), (unique, 0x1000001f, 1) | inferred |
| 61 | 0x5486b0 | *((unique, 0xcb00, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4030, 4) | exact |
| 62 | 0x5486b0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 63 | 0x5486b4 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 64 | 0x5486b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 65 | 0x5486b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 66 | 0x5486b8 | (unique, 0x74700, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 67 | 0x5486b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 68 | 0x5486bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x5486bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 70 | 0x5486c0 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x5486c0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 72 | 0x5486c0 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5486c0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5486c4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 75 | 0x5486c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 76 | 0x5486c8 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 77 | 0x5486c8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 78 | 0x5486cc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5486cc | if ((unique, 0x31600, 1)) goto (ram, 0x5486e0, 1) |  | (ram, 0x5486e0, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x5486d8 | (ram, 0x325aa0, 8)((unique, 0x1000022a, 8), (unique, 0x10000232, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000022a, 8), (unique, 0x10000232, 8) | inferred |
| 81 | 0x5486d8 | (unique, 0x1000022a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x5486d8 | (unique, 0x10000232, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000232, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x5486dc | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 84 | 0x5486e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5486e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5486f8, 1) |  | (ram, 0x5486f8, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x5486e0 | (register, 0x4038, 8) = phi((register, 0x4038, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (register, 0x4038, 8) | inferred |
| 87 | 0x5486f4 | (ram, 0x325aa0, 8)((unique, 0x1000023a, 8), (unique, 0x10000242, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | inferred |
| 88 | 0x5486f4 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x5486f4 | (unique, 0x1000023a, 8) = cast((register, 0x4038, 8)) | (unique, 0x1000023a, 8) | (register, 0x4038, 8) | inferred |
| 90 | 0x5486f4 | (unique, 0x10000242, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000242, 8) | (register, 0x4098, 8) | inferred |
| 91 | 0x548700 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bWasDriver | bool | parameter | 0 | 0 | 0 |
| 8 | bForce | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x548640\n0x5486cc"]
    BB1["Block 1\n0x5486d0\n0x5486dc"]
    BB2["Block 2\n0x5486e0\n0x5486e0"]
    BB3["Block 3\n0x5486f8\n0x548700"]
    BB4["Block 4\n0x5486e4\n0x5486f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548640 | 0x5486cc | 0 | 2 |
| 1 | 0x5486d0 | 0x5486dc | 1 | 1 |
| 2 | 0x5486e0 | 0x5486e0 | 2 | 2 |
| 3 | 0x5486f8 | 0x548700 | 1 | 0 |
| 4 | 0x5486e4 | 0x5486f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x548640\n0x5486cf"]
    BB1["Block 1\n0x5486d0\n0x5486df"]
    BB2["Block 2\n0x5486e0\n0x5486e3"]
    BB3["Block 3\n0x5486e4\n0x5486f7"]
    BB4["Block 4\n0x5486f8\n0x548703"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548640 | 0x5486cf | 36 |
| 1 | 0x5486d0 | 0x5486df | 4 |
| 2 | 0x5486e0 | 0x5486e3 | 1 |
| 3 | 0x5486e4 | 0x5486f7 | 5 |
| 4 | 0x5486f8 | 0x548703 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecSpeed | CVector * |
| parameter | pVehicle | CVehicle * |
| parameter | fImpulse | float |
| parameter | vecNorm | CVector * |
| parameter | nWeaponType | eWeaponType |
| parameter | fPedDamage | float |
| parameter | nDownTime | int |
| parameter | nDirn | typedef int8 char |
| parameter | bWasDriver | bool |
| parameter | pDraggingPed | CPed * |
| parameter | bForce | bool |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventKnockOffBike["CEventKnockOffBike"]
    CEventKnockOffBike_caller["CEventKnockOffBike"]
    CEventKnockOffBike_caller --> CEventKnockOffBike
    RegisterReference_callee["RegisterReference"]
    CEventKnockOffBike -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CEventKnockOffBike -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5486d8` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5486f4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942818` | — | — | DATA | No | Yes |
| `0x322edc` | CEventKnockOffBike::CEventKnockOffBike | CEventKnockOffBike | COMPUTED_CALL | Yes | Yes |
| `0x8745d0` | — | — | INDIRECTION | No | Yes |
| `0x8bfca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventKnockOffBike::CEventKnockOffBike | CEventKnockOffBike | WRITE | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
