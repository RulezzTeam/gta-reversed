# Function: `CEventKnockOffBike`

> **Qualified Name:** `CEventKnockOffBike::CEventKnockOffBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548704` |
| **Signature** | `void CEventKnockOffBike(CEventKnockOffBike * this, CEventKnockOffBike * src)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x548704` .. `0x5487d3` |

## Function Metadata

**Comment:**

Events.cpp:5199
DWARF DIE: 7b95dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventKnockOffBike(CEventKnockOffBike * this, CEventKnockOffBike * src)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548704
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void CEventKnockOffBike(CEventKnockOffBike * this, CEventKnockOffBike * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5199
   DWARF DIE: 7b95dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventKnockOffBike(CEventKnockOffBike * this, CEventKnockOffBike *
   src) */

void __thiscall
CEventKnockOffBike::CEventKnockOffBike(CEventKnockOffBike *this,CEventKnockOffBike *src)

{
  byte bVar1;
  RwReal RVar2;
  CVehicle *this_00;
  CPed *this_01;
  
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
                    /* Begin: inline void From(CEventKnockOffBike * this, CEventKnockOffBike * src)
                        */
  bVar1 = this->field_0x41;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventKnockOffBike_0092dcb8;
  this_00 = src->m_pVehicle;
  this->m_pVehicle = this_00;
  (this->m_vecColSpeed).super_RwV3d.z = (src->m_vecColSpeed).super_RwV3d.z;
  RVar2 = (src->m_vecColSpeed).super_RwV3d.y;
  (this->m_vecColSpeed).super_RwV3d.x = (src->m_vecColSpeed).super_RwV3d.x;
  (this->m_vecColSpeed).super_RwV3d.y = RVar2;
  (this->m_vecColNormal).super_RwV3d.z = (src->m_vecColNormal).super_RwV3d.z;
  RVar2 = (src->m_vecColNormal).super_RwV3d.y;
  (this->m_vecColNormal).super_RwV3d.x = (src->m_vecColNormal).super_RwV3d.x;
  (this->m_vecColNormal).super_RwV3d.y = RVar2;
  this->m_fCollisionImpulse = src->m_fCollisionImpulse;
  this->m_fPedDamage = src->m_fPedDamage;
  this->m_eWeaponUsed = src->m_eWeaponUsed;
  this->m_nDirn = src->m_nDirn;
  this->m_nDownTime = src->m_nDownTime;
  this_01 = src->m_pDraggingPed;
  this->m_pDraggingPed = this_01;
  this->field_0x41 = bVar1 & 0xfe | src->field_0x41 & 1;
  this->m_nExitDoor = src->m_nExitDoor;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&this->m_pVehicle);
    this_01 = this->m_pDraggingPed;
  }
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this->m_pDraggingPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x548710` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000027, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x548714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x548714` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x548714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x548720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x548720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x548724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54872c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002bf, 8)` | Store value to memory address |
| 10 | `0x54872c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x92dcb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54872c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54872c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54872c` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 14 | `0x548730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x548730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x548734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 17 | `0x548734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x548738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x548738` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x548738` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x548738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54873c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x54873c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54873c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54873c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x548740` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x548740` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x548740` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x548740` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x548740` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x548740` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x548740` | **LOAD** | `(unique, 0x1000021f, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 33 | `0x548740` | **LOAD** | `(unique, 0x10000223, 4)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 34 | `0x548744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000021f, 4)` | Store value to memory address |
| 35 | `0x548744` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x548744` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x548744` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x548744` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x548744` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x548744` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x548744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x10000223, 4)` | Store value to memory address |
| 42 | `0x548748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x548748` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x548748` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x548748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x54874c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 47 | `0x54874c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x54874c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x54874c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x548750` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x548750` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x548750` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x548750` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x548750` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x548750` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x548750` | **LOAD** | `(unique, 0x10000287, 4)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 57 | `0x548750` | **LOAD** | `(unique, 0x1000028b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 58 | `0x548754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8), (unique, 0x10000287, 4)` | Store value to memory address |
| 59 | `0x548754` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x548754` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x548754` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x548754` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x548754` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x548754` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x548754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x1000028b, 4)` | Store value to memory address |
| 66 | `0x548758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x548758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54875c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 69 | `0x54875c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x548760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x548760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x548764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x548764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x548768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x548768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 77 | `0x54876c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x548770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x548770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x548774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 81 | `0x548774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x548778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x548778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x54877c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x54877c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x548780` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x548780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x548784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 89 | `0x548784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x548788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x548788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54878c` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 93 | `0x54878c` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 94 | `0x54878c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Bitwise OR |
| 95 | `0x548790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 96 | `0x548790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x548794` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x548794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x548798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 100 | `0x548798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54879c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x54879c` | **CBRANCH** | `` | `(ram, 0x5487b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5487a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5487a8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002c7, 8), (unique, 0x100002cf, 8)` | Direct function call |
| 105 | `0x5487a8` | **CAST** | `(unique, 0x100002c7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x5487a8` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x5487ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 108 | `0x5487b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x5487b0` | **CBRANCH** | `` | `(ram, 0x5487c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5487b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5487c4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002d7, 8), (unique, 0x100002df, 8)` | Direct function call |
| 112 | `0x5487c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x5487c4` | **CAST** | `(unique, 0x100002d7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 114 | `0x5487c4` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x5487d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| src | (register, 0x4008, 8) | ? | — | 258 | 326 | 68 |
| this | (register, 0x4000, 8) | ? | — | 251 | 334 | 83 |
| RVar2 | (unique, 0x10000223, 4) | ? | — | 315 | 322 | 7 |
| RVar2 | (unique, 0x1000028b, 4) | ? | — | 330 | 337 | 7 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 107 | 80 |
| this_01 | (register, 0x4048, 8) | ? | — | 133 | 341 | 208 |
| this_01 | (register, 0x4048, 8) | ? | — | 96 | 204 | 108 |
| this_01 | (register, 0x4048, 8) | ? | — | 132 | 204 | 72 |
| this_00 | (register, 0x4040, 8) | ? | — | 46 | 339 | 293 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | CEventKnockOffBike * | 1 |
| this | CEventKnockOffBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4048, 8) | 0x5487b0 | INT_NOTEQUAL@0x5487b0, CAST@0x5487c4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 54

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548704 | — |
| block_1 | BlockNode | B1 | 0x5487a0 | — |
| block_2 | BlockNode | B2 | 0x5487b0 | — |
| block_3 | BlockNode | B3 | 0x5487c8 | — |
| block_4 | BlockNode | B4 | 0x5487b4 | — |
| stmt_0 | StmtNode | store | 0x548710 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x548710 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x548710 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000027, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x548714 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x548714 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x548714 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x548720 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x548720 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x548724 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | store | 0x54872c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54872c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x92dcb8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54872c | 11 |
| expr_23 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54872c | 12 |
| expr_25 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54872c | 13 |
| expr_27 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_28 | StmtNode | load | 0x548730 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x548730 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | store | 0x548734 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x548734 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | load | 0x548738 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x548738 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x548738 | 20 |
| expr_41 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x548738 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x54873c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54873c | 23 |
| expr_47 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54873c | 24 |
| expr_49 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54873c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x548740 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x548740 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x548740 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x548740 | 29 |
| expr_59 | ExprNode | (unique, 0x10000207, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x548740 | 30 |
| expr_61 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x548740 | 31 |
| expr_63 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x548740 | 32 |
| expr_65 | ExprNode | (unique, 0x1000021f, 4) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_66 | StmtNode | load | 0x548740 | 33 |
| expr_67 | ExprNode | (unique, 0x10000223, 4) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_68 | StmtNode | store | 0x548744 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000021f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x548744 | 35 |
| expr_71 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x548744 | 36 |
| expr_73 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x548744 | 37 |
| expr_75 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x548744 | 38 |
| expr_77 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x548744 | 39 |
| expr_79 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x548744 | 40 |
| expr_81 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x548744 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x10000223, 4) | — | — |
| stmt_84 | StmtNode | load | 0x548748 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x548748 | 43 |
| expr_87 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x548748 | 44 |
| expr_89 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x548748 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x54874c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x54874c | 47 |
| expr_95 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54874c | 48 |
| expr_97 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54874c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x548750 | 50 |
| expr_101 | ExprNode | (unique, 0x10000257, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x548750 | 51 |
| expr_103 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x548750 | 52 |
| expr_105 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x548750 | 53 |
| expr_107 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x548750 | 54 |
| expr_109 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x548750 | 55 |
| expr_111 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x548750 | 56 |
| expr_113 | ExprNode | (unique, 0x10000287, 4) (const, 0x1b1, 4), (unique, 0x10000267, 8) | — | — |
| stmt_114 | StmtNode | load | 0x548750 | 57 |
| expr_115 | ExprNode | (unique, 0x1000028b, 4) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_116 | StmtNode | store | 0x548754 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029f, 8), (unique, 0x10000287, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x548754 | 59 |
| expr_119 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x548754 | 60 |
| expr_121 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x548754 | 61 |
| expr_123 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x548754 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x548754 | 63 |
| expr_127 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x548754 | 64 |
| expr_129 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x548754 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x1000028b, 4) | — | — |
| stmt_132 | StmtNode | load | 0x548758 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x548758 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | store | 0x54875c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54875c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | load | 0x548760 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x548760 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | store | 0x548764 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x548764 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_148 | StmtNode | load | 0x548768 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x548768 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x42, 8) | — | — |
| stmt_152 | StmtNode | store | 0x54876c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x54876c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_156 | StmtNode | load | 0x548770 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x548770 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_160 | StmtNode | store | 0x548774 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x548774 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | load | 0x548778 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x548778 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | store | 0x54877c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54877c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | load | 0x548780 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x548780 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_176 | StmtNode | store | 0x548784 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x548784 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | load | 0x548788 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x548788 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x41, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54878c | 92 |
| expr_185 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x54878c | 93 |
| expr_187 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x54878c | 94 |
| expr_189 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_190 | StmtNode | store | 0x548790 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x548790 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_194 | StmtNode | load | 0x548794 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x548794 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x43, 8) | — | — |
| stmt_198 | StmtNode | store | 0x548798 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x548798 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54879c | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x54879c | 102 |
| expr_205 | ExprNode | None (ram, 0x5487b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5487a0 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_208 | StmtNode | call | 0x5487a8 | 104 |
| expr_209 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002c7, 8), (unique, 0x100002cf, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5487a8 | 105 |
| expr_211 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5487a8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5487ac | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5487b0 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x5487b0 | 109 |
| expr_219 | ExprNode | None (ram, 0x5487c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5487b0 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | call | 0x5487c4 | 111 |
| expr_223 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002d7, 8), (unique, 0x100002df, 8) | — | — |
| stmt_224 | StmtNode | return | 0x5487c4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5487c4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4048, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5487c4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002df, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | return | 0x5487d0 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548710 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x548710 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x548710 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000027, 8), (const, 0x8, 8) | inferred |
| 3 | 0x548714 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x548714 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x548714 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8), (const, 0xc, 8) | inferred |
| 6 | 0x548720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x548720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 8 | 0x548724 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x54872c | *((unique, 0x10000187, 8)) = (unique, 0x100002bf, 8) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002bf, 8) | exact |
| 10 | 0x54872c | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x92dcb8, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x92dcb8, 8) | inferred |
| 11 | 0x54872c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54872c | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54872c | (unique, 0x100002bf, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000001f, 8) | inferred |
| 14 | 0x548730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x548730 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 16 | 0x548734 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 17 | 0x548734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 18 | 0x548738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x548738 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 20 | 0x548738 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x548738 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 22 | 0x54873c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x54873c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x54873c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54873c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 26 | 0x548740 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 27 | 0x548740 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 28 | 0x548740 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 29 | 0x548740 | (unique, 0x10000207, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000207, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 30 | 0x548740 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 31 | 0x548740 | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x4, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x4, 8) | inferred |
| 32 | 0x548740 | (unique, 0x1000021f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021f, 4) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 33 | 0x548740 | (unique, 0x10000223, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000223, 4) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 34 | 0x548744 | *((unique, 0x10000237, 8)) = (unique, 0x1000021f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000021f, 4) | exact |
| 35 | 0x548744 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x548744 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 37 | 0x548744 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x548744 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x548744 | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x548744 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x4, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x4, 8) | inferred |
| 41 | 0x548744 | *((unique, 0x1000024f, 8)) = (unique, 0x10000223, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x10000223, 4) | exact |
| 42 | 0x548748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x548748 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 44 | 0x548748 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 45 | 0x548748 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 46 | 0x54874c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 47 | 0x54874c | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 48 | 0x54874c | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 49 | 0x54874c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 50 | 0x548750 | (unique, 0x10000257, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x10000257, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 51 | 0x548750 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 52 | 0x548750 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x548750 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x1000026f, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 54 | 0x548750 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x548750 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x4, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x4, 8) | inferred |
| 56 | 0x548750 | (unique, 0x10000287, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000287, 4) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 57 | 0x548750 | (unique, 0x1000028b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000028b, 4) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 58 | 0x548754 | *((unique, 0x1000029f, 8)) = (unique, 0x10000287, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029f, 8), (unique, 0x10000287, 4) | exact |
| 59 | 0x548754 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 60 | 0x548754 | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 61 | 0x548754 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 62 | 0x548754 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 63 | 0x548754 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 64 | 0x548754 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x4, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x4, 8) | inferred |
| 65 | 0x548754 | *((unique, 0x100002b7, 8)) = (unique, 0x1000028b, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x1000028b, 4) | exact |
| 66 | 0x548758 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x548758 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 68 | 0x54875c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 69 | 0x54875c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x548760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x548760 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x548764 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x548764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 74 | 0x548768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x548768 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x42, 8) | inferred |
| 76 | 0x54876c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 77 | 0x54876c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 78 | 0x548770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x548770 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 80 | 0x548774 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 81 | 0x548774 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 82 | 0x548778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x548778 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 84 | 0x54877c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x54877c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 86 | 0x548780 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x548780 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 88 | 0x548784 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 89 | 0x548784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 90 | 0x548788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x548788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x41, 8) | inferred |
| 92 | 0x54878c | (unique, 0x10000017, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 93 | 0x54878c | (unique, 0x10000016, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 94 | 0x54878c | (unique, 0x74700, 1) = int_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x74700, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 95 | 0x548790 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 96 | 0x548790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 97 | 0x548794 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x548794 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x43, 8) | inferred |
| 99 | 0x548798 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 100 | 0x548798 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 101 | 0x54879c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x54879c | if ((unique, 0x31600, 1)) goto (ram, 0x5487b0, 1) |  | (ram, 0x5487b0, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x5487a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 104 | 0x5487a8 | (ram, 0x325aa0, 8)((unique, 0x100002c7, 8), (unique, 0x100002cf, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002c7, 8), (unique, 0x100002cf, 8) | inferred |
| 105 | 0x5487a8 | (unique, 0x100002c7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c7, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x5487a8 | (unique, 0x100002cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cf, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x5487ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 108 | 0x5487b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5487b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5487c8, 1) |  | (ram, 0x5487c8, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x5487b0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 111 | 0x5487c4 | (ram, 0x325aa0, 8)((unique, 0x100002d7, 8), (unique, 0x100002df, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002d7, 8), (unique, 0x100002df, 8) | inferred |
| 112 | 0x5487c4 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x5487c4 | (unique, 0x100002d7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002d7, 8) | (register, 0x4048, 8) | inferred |
| 114 | 0x5487c4 | (unique, 0x100002df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002df, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x5487d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x548704\n0x54879c"]
    BB1["Block 1\n0x5487a0\n0x5487ac"]
    BB2["Block 2\n0x5487b0\n0x5487b0"]
    BB3["Block 3\n0x5487c8\n0x5487d0"]
    BB4["Block 4\n0x5487b4\n0x5487c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548704 | 0x54879c | 0 | 2 |
| 1 | 0x5487a0 | 0x5487ac | 1 | 1 |
| 2 | 0x5487b0 | 0x5487b0 | 2 | 2 |
| 3 | 0x5487c8 | 0x5487d0 | 1 | 0 |
| 4 | 0x5487b4 | 0x5487c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x548704\n0x54879f"]
    BB1["Block 1\n0x5487a0\n0x5487af"]
    BB2["Block 2\n0x5487b0\n0x5487b3"]
    BB3["Block 3\n0x5487b4\n0x5487c7"]
    BB4["Block 4\n0x5487c8\n0x5487d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548704 | 0x54879f | 39 |
| 1 | 0x5487a0 | 0x5487af | 4 |
| 2 | 0x5487b0 | 0x5487b3 | 1 |
| 3 | 0x5487b4 | 0x5487c7 | 5 |
| 4 | 0x5487c8 | 0x5487d3 | 3 |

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
| parameter | src | CEventKnockOffBike * |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000029f, 8) |
| global_write | addr: (unique, 0x100002b7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventKnockOffBike["CEventKnockOffBike"]
    RegisterReference_callee["RegisterReference"]
    CEventKnockOffBike -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CEventKnockOffBike -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5487a8` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5487c4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8745d8` | — | — | INDIRECTION | No | Yes |
| `0x8bfcc8` | — | — | DATA | No | Yes |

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
