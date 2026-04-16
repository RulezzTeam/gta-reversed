# Function: `From`

> **Qualified Name:** `CEventKnockOffBike::From`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5487d4` |
| **Signature** | `void From(CEventKnockOffBike * this, CEventKnockOffBike * src)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x5487d4` .. `0x54888b` |

## Function Metadata

**Comment:**

Events.cpp:5210
DWARF DIE: 7b9659
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void From(CEventKnockOffBike * this, CEventKnockOffBike * src)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5487d4
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void From(CEventKnockOffBike * this, CEventKnockOffBike * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5210
   DWARF DIE: 7b9659
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void From(CEventKnockOffBike * this, CEventKnockOffBike * src) */

void __thiscall CEventKnockOffBike::From(CEventKnockOffBike *this,CEventKnockOffBike *src)

{
  byte bVar1;
  RwReal RVar2;
  CVehicle *this_00;
  CPed *this_01;
  
  this_00 = src->m_pVehicle;
  this->m_pVehicle = this_00;
  bVar1 = this->field_0x41;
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
| 0 | `0x5487e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5487e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5487e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3 | `0x5487e8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5487ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5487ec` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5487ec` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5487ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5487f0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 9 | `0x5487f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5487f4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5487f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x5487f8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5487f8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5487f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5487fc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5487fc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5487fc` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5487fc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5487fc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5487fc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5487fc` | **LOAD** | `(unique, 0x100001d7, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 22 | `0x5487fc` | **LOAD** | `(unique, 0x100001db, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 23 | `0x548800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x100001d7, 4)` | Store value to memory address |
| 24 | `0x548800` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x548800` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x548800` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x548800` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x548800` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x548800` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x548800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x100001db, 4)` | Store value to memory address |
| 31 | `0x548804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x548804` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x548804` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x548804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x548808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x548808` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x548808` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x548808` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54880c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x54880c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54880c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54880c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54880c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54880c` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54880c` | **LOAD** | `(unique, 0x1000023f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 46 | `0x54880c` | **LOAD** | `(unique, 0x10000243, 4)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 47 | `0x548810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x1000023f, 4)` | Store value to memory address |
| 48 | `0x548810` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x548810` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x548810` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x548810` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x548810` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x548810` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x548810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x10000243, 4)` | Store value to memory address |
| 55 | `0x548814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x548814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x548818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x548818` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x54881c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x54881c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x548820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x548820` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x548824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x548824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x548828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 66 | `0x548828` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54882c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x54882c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x548830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 70 | `0x548830` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x548834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x548834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x548838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x548838` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54883c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x54883c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x548840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 78 | `0x548840` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x548844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x548844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x548848` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x548848` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4d400, 1), (const, 0xfe, 1)` | Bitwise AND |
| 83 | `0x548848` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x1000001e, 1), (unique, 0x1000001f, 1)` | Bitwise OR |
| 84 | `0x54884c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 85 | `0x54884c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x548850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x548850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x548854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 89 | `0x548854` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x548858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x548858` | **CBRANCH** | `` | `(ram, 0x548868, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x548860` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8)` | Direct function call |
| 93 | `0x548860` | **CAST** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x548860` | **CAST** | `(unique, 0x1000027f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x548864` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 96 | `0x548868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x548868` | **CBRANCH** | `` | `(ram, 0x548880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x548868` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x54887c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8)` | Direct function call |
| 100 | `0x54887c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x54887c` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 102 | `0x54887c` | **CAST** | `(unique, 0x1000028f, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 103 | `0x548888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| src | (register, 0x4008, 8) | ? | — | 225 | 291 | 66 |
| this | (register, 0x4000, 8) | ? | — | 226 | 299 | 73 |
| this_01 | (register, 0x4048, 8) | ? | — | 110 | 305 | 195 |
| this_01 | (register, 0x4048, 8) | ? | — | 79 | 178 | 99 |
| this_01 | (register, 0x4048, 8) | ? | — | 109 | 178 | 69 |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 303 | 285 |
| RVar2 | (unique, 0x100001db, 4) | ? | — | 280 | 287 | 7 |
| RVar2 | (unique, 0x10000243, 4) | ? | — | 295 | 302 | 7 |
| bVar1 | (unique, 0x4d400, 1) | ? | — | 26 | 91 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | CEventKnockOffBike * | 1 |
| this | CEventKnockOffBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4048, 8) | 0x548868 | INT_NOTEQUAL@0x548868, CAST@0x54887c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 50

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5487d4 | — |
| block_1 | BlockNode | B1 | 0x54885c | — |
| block_2 | BlockNode | B2 | 0x548868 | — |
| block_3 | BlockNode | B3 | 0x548880 | — |
| block_4 | BlockNode | B4 | 0x54886c | — |
| stmt_0 | StmtNode | load | 0x5487e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5487e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5487e8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5487e8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5487ec | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5487ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5487ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5487ec | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5487f0 | 8 |
| expr_17 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5487f0 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5487f4 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5487f8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5487f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5487f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5487f8 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5487fc | 15 |
| expr_31 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5487fc | 16 |
| expr_33 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5487fc | 17 |
| expr_35 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5487fc | 18 |
| expr_37 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5487fc | 19 |
| expr_39 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5487fc | 20 |
| expr_41 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5487fc | 21 |
| expr_43 | ExprNode | (unique, 0x100001d7, 4) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5487fc | 22 |
| expr_45 | ExprNode | (unique, 0x100001db, 4) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_46 | StmtNode | store | 0x548800 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x100001d7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x548800 | 24 |
| expr_49 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x548800 | 25 |
| expr_51 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x548800 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x548800 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x548800 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x548800 | 29 |
| expr_59 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x548800 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x100001db, 4) | — | — |
| stmt_62 | StmtNode | load | 0x548804 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x548804 | 32 |
| expr_65 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x548804 | 33 |
| expr_67 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x548804 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x548808 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x548808 | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x548808 | 37 |
| expr_75 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x548808 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54880c | 39 |
| expr_79 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54880c | 40 |
| expr_81 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54880c | 41 |
| expr_83 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54880c | 42 |
| expr_85 | ExprNode | (unique, 0x10000227, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54880c | 43 |
| expr_87 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54880c | 44 |
| expr_89 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x54880c | 45 |
| expr_91 | ExprNode | (unique, 0x1000023f, 4) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_92 | StmtNode | load | 0x54880c | 46 |
| expr_93 | ExprNode | (unique, 0x10000243, 4) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_94 | StmtNode | store | 0x548810 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x1000023f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x548810 | 48 |
| expr_97 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x548810 | 49 |
| expr_99 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x548810 | 50 |
| expr_101 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x548810 | 51 |
| expr_103 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x548810 | 52 |
| expr_105 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x548810 | 53 |
| expr_107 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x548810 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x10000243, 4) | — | — |
| stmt_110 | StmtNode | load | 0x548814 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x548814 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | store | 0x548818 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x548818 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | load | 0x54881c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54881c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_122 | StmtNode | store | 0x548820 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x548820 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_126 | StmtNode | load | 0x548824 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x548824 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x42, 8) | — | — |
| stmt_130 | StmtNode | store | 0x548828 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x548828 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54882c | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54882c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | store | 0x548830 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x548830 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_142 | StmtNode | load | 0x548834 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x548834 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | store | 0x548838 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x548838 | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | load | 0x54883c | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54883c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | store | 0x548840 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x548840 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | load | 0x548844 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x548844 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x41, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x548848 | 81 |
| expr_163 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x548848 | 82 |
| expr_165 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4d400, 1), (const, 0xfe, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x548848 | 83 |
| expr_167 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_168 | StmtNode | store | 0x54884c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x54884c | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_172 | StmtNode | load | 0x548850 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x548850 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x43, 8) | — | — |
| stmt_176 | StmtNode | store | 0x548854 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x548854 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x548858 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x548858 | 91 |
| expr_183 | ExprNode | None (ram, 0x548868, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | call | 0x548860 | 92 |
| expr_185 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x548860 | 93 |
| expr_187 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x548860 | 94 |
| expr_189 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | load | 0x548864 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x548868 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x548868 | 97 |
| expr_195 | ExprNode | None (ram, 0x548880, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x548868 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | call | 0x54887c | 99 |
| expr_199 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | — | — |
| stmt_200 | StmtNode | return | 0x54887c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54887c | 101 |
| expr_203 | ExprNode | (unique, 0x10000287, 8) (register, 0x4048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54887c | 102 |
| expr_205 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4098, 8) | — | — |
| stmt_206 | StmtNode | return | 0x548888 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5487e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5487e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 2 | 0x5487e8 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 3 | 0x5487e8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x5487ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5487ec | (unique, 0x10000037, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 6 | 0x5487ec | (unique, 0x10000147, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5487ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5487f0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 9 | 0x5487f0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 10 | 0x5487f4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x5487f8 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x5487f8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x5487f8 | (unique, 0x10000157, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5487f8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5487fc | (unique, 0x100001a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5487fc | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5487fc | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5487fc | (unique, 0x100001bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001bf, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 19 | 0x5487fc | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5487fc | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 21 | 0x5487fc | (unique, 0x100001d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d7, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 22 | 0x5487fc | (unique, 0x100001db, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001db, 4) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 23 | 0x548800 | *((unique, 0x100001ef, 8)) = (unique, 0x100001d7, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x100001d7, 4) | exact |
| 24 | 0x548800 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x548800 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 26 | 0x548800 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 27 | 0x548800 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x548800 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 29 | 0x548800 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x4, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8) | inferred |
| 30 | 0x548800 | *((unique, 0x10000207, 8)) = (unique, 0x100001db, 4) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x100001db, 4) | exact |
| 31 | 0x548804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x548804 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x548804 | (unique, 0x10000167, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 34 | 0x548804 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 35 | 0x548808 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x548808 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x548808 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 38 | 0x548808 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54880c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x1000020f, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x54880c | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 41 | 0x54880c | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 42 | 0x54880c | (unique, 0x10000227, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x10000227, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 43 | 0x54880c | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 44 | 0x54880c | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x4, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x4, 8) | inferred |
| 45 | 0x54880c | (unique, 0x1000023f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000023f, 4) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 46 | 0x54880c | (unique, 0x10000243, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000243, 4) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 47 | 0x548810 | *((unique, 0x10000257, 8)) = (unique, 0x1000023f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x1000023f, 4) | exact |
| 48 | 0x548810 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x548810 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 50 | 0x548810 | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x548810 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 52 | 0x548810 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x548810 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x4, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x4, 8) | inferred |
| 54 | 0x548810 | *((unique, 0x1000026f, 8)) = (unique, 0x10000243, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x10000243, 4) | exact |
| 55 | 0x548814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x548814 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 57 | 0x548818 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x548818 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x54881c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x54881c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x548820 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x548820 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x548824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x548824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x42, 8) | inferred |
| 65 | 0x548828 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 66 | 0x548828 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 67 | 0x54882c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x54882c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 69 | 0x548830 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 70 | 0x548830 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 71 | 0x548834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x548834 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 73 | 0x548838 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x548838 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 75 | 0x54883c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x54883c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 77 | 0x548840 | *((unique, 0xcb00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | exact |
| 78 | 0x548840 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 79 | 0x548844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x548844 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x41, 8) | inferred |
| 81 | 0x548848 | (unique, 0x1000001f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 82 | 0x548848 | (unique, 0x1000001e, 1) = int_and((unique, 0x4d400, 1), (const, 0xfe, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4d400, 1), (const, 0xfe, 1) | inferred |
| 83 | 0x548848 | (unique, 0x74e00, 1) = int_or((unique, 0x1000001e, 1), (unique, 0x1000001f, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | inferred |
| 84 | 0x54884c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 85 | 0x54884c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 86 | 0x548850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x548850 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x43, 8) | inferred |
| 88 | 0x548854 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 89 | 0x548854 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 90 | 0x548858 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x548858 | if ((unique, 0x31600, 1)) goto (ram, 0x548868, 1) |  | (ram, 0x548868, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x548860 | (ram, 0x325aa0, 8)((unique, 0x10000277, 8), (unique, 0x1000027f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8) | inferred |
| 93 | 0x548860 | (unique, 0x10000277, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x548860 | (unique, 0x1000027f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000027f, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x548864 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 96 | 0x548868 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x548868 | if ((unique, 0x31600, 1)) goto (ram, 0x548880, 1) |  | (ram, 0x548880, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x548868 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 99 | 0x54887c | (ram, 0x325aa0, 8)((unique, 0x10000287, 8), (unique, 0x1000028f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | inferred |
| 100 | 0x54887c | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x54887c | (unique, 0x10000287, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000287, 8) | (register, 0x4048, 8) | inferred |
| 102 | 0x54887c | (unique, 0x1000028f, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000028f, 8) | (register, 0x4098, 8) | inferred |
| 103 | 0x548888 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5487d4\n0x548858"]
    BB1["Block 1\n0x54885c\n0x548864"]
    BB2["Block 2\n0x548868\n0x548868"]
    BB3["Block 3\n0x548880\n0x548888"]
    BB4["Block 4\n0x54886c\n0x54887c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5487d4 | 0x548858 | 0 | 2 |
| 1 | 0x54885c | 0x548864 | 1 | 1 |
| 2 | 0x548868 | 0x548868 | 2 | 2 |
| 3 | 0x548880 | 0x548888 | 1 | 0 |
| 4 | 0x54886c | 0x54887c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5487d4\n0x54885b"]
    BB1["Block 1\n0x54885c\n0x548867"]
    BB2["Block 2\n0x548868\n0x54886b"]
    BB3["Block 3\n0x54886c\n0x54887f"]
    BB4["Block 4\n0x548880\n0x54888b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5487d4 | 0x54885b | 34 |
| 1 | 0x54885c | 0x548867 | 3 |
| 2 | 0x548868 | 0x54886b | 1 |
| 3 | 0x54886c | 0x54887f | 5 |
| 4 | 0x548880 | 0x54888b | 3 |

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
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| global_write | addr: (unique, 0x1000026f, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    From["From"]
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x548860` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54887c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8745e0` | — | — | INDIRECTION | No | Yes |
| `0x8bfce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventKnockOffBike::From | CEventKnockOffBike | WRITE | Yes | Yes |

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
