# Function: `FireFixedMachineGuns`

> **Qualified Name:** `CVehicle::FireFixedMachineGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808448` |
| **Signature** | `void FireFixedMachineGuns(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x808448` .. `0x80869b` |

## Function Metadata

**Comment:**

Weapon.cpp:3891
DWARF DIE: 132ef3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FireFixedMachineGuns(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808448
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FireFixedMachineGuns(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DoTankDoomAiming @ 0x807284 | CWeapon
 * CALLEE: FireOneInstantHitRound @ 0x807c9c | (global)
 * CALLEE: ReportWeaponEvent @ 0x31a270 | CAudioEngine
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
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
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:3891
   DWARF DIE: 132ef3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FireFixedMachineGuns(CVehicle * this) */

void __thiscall CVehicle::FireFixedMachineGuns(CVehicle *this)

{
  UInt8 UVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  CMatrix *m;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  CVector local_a0;
  CVector local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CVector EndCoors@[???]
                       Unresolved local var: CVector StartCoors@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (this->TimeOfLastShotFired + 0x96 < CTimer::m_snTimeInMilliseconds) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float ForwardX@[???]
                       Unresolved local var: float ForwardY@[???]
                       Unresolved local var: float Length@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    m = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar5 = m->xy;
    fVar6 = m->yy;
    fVar7 = SQRT(fVar6 * fVar6 + fVar5 * fVar5);
    this->TimeOfLastShotFired = CTimer::m_snTimeInMilliseconds;
    local_80.x = 2.0;
    local_80.y = 2.5;
    local_80.z = 1.0;
    CVar10 = operator*(m,(CVector *)&local_80);
    local_90.super_RwV3d.z = CVar10.super_RwV3d.z;
    local_90.super_RwV3d.y = CVar10.super_RwV3d.y;
    local_90.super_RwV3d.x = CVar10.super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar8 = (fVar5 / fVar7) * 60.0;
    fVar5 = (fVar6 / fVar7) * 60.0;
    fVar6 = fVar8 + local_90.super_RwV3d.x;
    fVar7 = fVar5 + local_90.super_RwV3d.y;
    fVar9 = local_90.super_RwV3d.z + 0.0;
    uVar2 = rand();
    uVar3 = rand();
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar4 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = fVar6 + (float)(int)((uVar2 & 0xff) - 0x80) * 0.015;
    local_a0.super_RwV3d.y = fVar7 + (float)(int)((uVar3 & 0xff) - 0x80) * 0.015;
    local_a0.super_RwV3d.z = fVar9 + (float)(int)((uVar4 & 0xff) - 0x80) * 0.02;
    CWeapon::DoTankDoomAiming((CEntity *)this,(CEntity *)this->pDriver,&local_90,&local_a0);
    FireOneInstantHitRound(&local_90,&local_a0,0xf);
    local_80.x = -2.0;
    local_80.y = 2.5;
    local_80.z = 1.0;
    CVar10 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)&local_80);
    local_90.super_RwV3d.z = CVar10.super_RwV3d.z;
    local_90.super_RwV3d.y = CVar10.super_RwV3d.y;
    local_90.super_RwV3d.x = CVar10.super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_a0.super_RwV3d.x = fVar8 + local_90.super_RwV3d.x;
    local_a0.super_RwV3d.y = fVar5 + local_90.super_RwV3d.y;
    local_a0.super_RwV3d.z = local_90.super_RwV3d.z + 0.0;
    uVar2 = rand();
    uVar3 = rand();
    uVar4 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + (float)(int)((uVar2 & 0xff) - 0x80) * 0.015;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + (float)(int)((uVar3 & 0xff) - 0x80) * 0.015;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z + (float)(int)((uVar4 & 0xff) - 0x80) * 0.02;
    CWeapon::DoTankDoomAiming((CEntity *)this,(CEntity *)this->pDriver,&local_90,&local_a0);
    FireOneInstantHitRound(&local_90,&local_a0,0xf);
    CAudioEngine::ReportWeaponEvent(&AudioEngine,0x95,WEAPONTYPE_M4,&this->super_CPhysical);
    FindPlayerVehicle(-1,false);
    UVar1 = this->AmmoInClip + 0xff;
    this->AmmoInClip = UVar1;
    if (UVar1 == '\0') {
      this->AmmoInClip = '\x14';
      this->TimeOfLastShotFired = CTimer::m_snTimeInMilliseconds + 0x578;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808448` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x808448` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x808448` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x808448` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x808478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x808478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x808480` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x96, 4)` | Integer addition |
| 7 | `0x808488` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 8 | `0x808488` | **CBRANCH** | `` | `(ram, 0x808678, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x80848c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x80848c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x80848c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x80848c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x80848c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x80849c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x80849c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x80849c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x80849c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x8084a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x8084ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x8084b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x8084b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x8084b4` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 23 | `0x8084bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 24 | `0x8084bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x8084bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x8084c0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 27 | `0x8084c0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 28 | `0x8084c0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 29 | `0x8084c4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 30 | `0x8084c8` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 31 | `0x8084cc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 32 | `0x8084d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001d8, 8)` | Direct function call |
| 33 | `0x8084d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x8084d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x8084d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x8084d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x8084d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x8084d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x8084d0` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x8084e8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 41 | `0x8084ec` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 42 | `0x8084f0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 43 | `0x8084f4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 44 | `0x8084f8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 45 | `0x8084fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 46 | `0x8084fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x8084fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x8084fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x8084fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x8084fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x8084fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x808500` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 53 | `0x808504` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 54 | `0x808508` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x100001e0, 4)` | P-code operation |
| 55 | `0x808508` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 56 | `0x80850c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 57 | `0x80850c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x80850c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x80850c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x80850c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x80850c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x80850c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x808510` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 64 | `0x808514` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 65 | `0x808518` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x100001e4, 4)` | P-code operation |
| 66 | `0x808518` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 67 | `0x80851c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 68 | `0x80851c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x80851c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x80851c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x80851c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x80851c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x80851c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x808530` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 75 | `0x808534` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 76 | `0x808538` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001e8, 4)` | P-code operation |
| 77 | `0x808538` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 78 | `0x80853c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 79 | `0x80853c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x808540` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 81 | `0x808540` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x808544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 83 | `0x808544` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x808550` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x808550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x808554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x808564` | **CALL** | `` | `(ram, 0x807284, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8),...` | Direct function call |
| 88 | `0x808564` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x808564` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x808564` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x808564` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x808564` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x808564` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x808564` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x808564` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x808564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x808564` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x808564` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x808568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x808574` | **CALL** | `` | `(ram, 0x807c9c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 101 | `0x808574` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x808574` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x808574` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x808574` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x808574` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x808574` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x808574` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x808574` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x808574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x808580` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 111 | `0x808580` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 112 | `0x808580` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 113 | `0x808584` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 114 | `0x808588` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x808588` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x808588` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x808588` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x808588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x80858c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x808590` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001fc, 8)` | Direct function call |
| 121 | `0x808590` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x808590` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x808590` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x808590` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x808590` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x808590` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x808590` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x808590` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x808590` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x808590` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x808590` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x808590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x808590` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x8085a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 135 | `0x8085a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 136 | `0x8085a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 137 | `0x8085b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 138 | `0x8085b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x8085b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x8085b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x8085b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x8085b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x8085b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x8085b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x8085b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x8085b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x8085b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 148 | `0x8085bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 149 | `0x8085c0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x10000204, 4)` | P-code operation |
| 150 | `0x8085c0` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 151 | `0x8085c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 152 | `0x8085c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x8085c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x8085c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x8085c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x8085c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x8085c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x8085c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x8085c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x8085c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x8085c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 162 | `0x8085cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 163 | `0x8085d0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x10000208, 4)` | P-code operation |
| 164 | `0x8085d0` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 165 | `0x8085d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 166 | `0x8085d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x8085d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x8085d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x8085d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x8085d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x8085d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x8085d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x8085d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x8085d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x8085dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 176 | `0x8085e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 177 | `0x8085e4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000020c, 4)` | P-code operation |
| 178 | `0x8085e4` | **CAST** | `(unique, 0x1000020c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 179 | `0x8085e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 180 | `0x8085e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x8085f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x808600` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 183 | `0x808600` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 184 | `0x80860c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 185 | `0x80860c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x808614` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x808614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x808618` | **CALL** | `` | `(ram, 0x807284, 8), (unique, 0x10000210, 8), (unique, 0x10000218, 8),...` | Direct function call |
| 189 | `0x808618` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x808618` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x808618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x808618` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x808618` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x808618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x808618` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x808618` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x808618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x808618` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 199 | `0x808618` | **CAST** | `(unique, 0x10000218, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 200 | `0x80861c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x808628` | **CALL** | `` | `(ram, 0x807c9c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 202 | `0x808628` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x808628` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x808628` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x808628` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x808628` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x808628` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x808628` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x808628` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x808628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x808640` | **CALL** | `` | `(ram, 0x31a270, 8), (unique, 0x100000c0, 8), (const, 0x95, 4), (const...` | Direct function call |
| 212 | `0x808640` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x808640` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x808640` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x808640` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x808640` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x808640` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x808640` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x808640` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x808640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x808640` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x808640` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x80864c` | **CALL** | `` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 224 | `0x80864c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x80864c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x80864c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x80864c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x80864c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x80864c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x80864c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x80864c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x80864c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x808650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x808650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61d, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x808654` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 236 | `0x80865c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 237 | `0x80865c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x80865c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61d, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x808660` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x808660` | **CBRANCH** | `` | `(ram, 0x808678, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x808668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 242 | `0x808668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x808668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61d, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x808670` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x578, 4)` | Integer addition |
| 245 | `0x808674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 246 | `0x808674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x808674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x808678` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x808698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 250 | `0x808698` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (register, 0x5000, 4) | ? | — | 396 | 1827 | 1431 |
| local_a0 | (register, 0x5000, 4) | ? | — | 239 | 1821 | 1582 |
| local_a0 | (register, 0x5040, 4) | ? | — | 316 | 1824 | 1508 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1821 | 1822 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1822 | 1823 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1823 | 1823 | 0 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1824 | 1825 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1825 | 1826 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 396 | 1826 | 1430 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1827 | 1828 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1828 | 1829 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1829 | 1830 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1830 | 1830 | 0 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 142 | 559 | 417 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 293 | 563 | 270 |
| local_90 | (register, 0x5000, 4) | ? | — | 306 | 1839 | 1533 |
| local_90 | (register, 0x5000, 4) | ? | — | 172 | 1833 | 1661 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1833 | 1834 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1834 | 1835 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1835 | 1836 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1836 | 1837 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1837 | 1838 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1838 | 1838 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1839 | 1840 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1840 | 1841 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1841 | 1842 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1842 | 1843 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1843 | 1844 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1844 | 1845 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1845 | 1845 | 0 |
| fVar9 | (register, 0x51e0, 4) | ? | — | 182 | 239 | 57 |
| fVar8 | (register, 0x5180, 4) | ? | — | 162 | 306 | 144 |
| fVar7 | (register, 0x5060, 4) | ? | — | 108 | 134 | 26 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 177 | 237 | 60 |
| fVar6 | (register, 0x5040, 4) | ? | — | 84 | 134 | 50 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 172 | 235 | 63 |
| fVar5 | (register, 0x5020, 4) | ? | — | 78 | 129 | 51 |
| fVar5 | (register, 0x5160, 4) | ? | — | 167 | 311 | 144 |
| m | (register, 0x4000, 8) | ? | — | 68 | 2137 | 2069 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1877 | 2163 | 286 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1877 | 1878 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1878 | 1879 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1879 | 1880 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1880 | 1881 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1881 | 1882 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1882 | 1882 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1883 | 2166 | 283 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1883 | 1884 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1884 | 1885 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1885 | 1886 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1886 | 1887 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1887 | 1888 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1888 | 1889 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1889 | 1890 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1890 | 1890 | 0 |
| uVar4 | (register, 0x4000, 4) | ? | — | 210 | 225 | 15 |
| uVar4 | (register, 0x4000, 4) | ? | — | 350 | 357 | 7 |
| uVar3 | (register, 0x4000, 4) | ? | — | 199 | 200 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 339 | 340 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 188 | 189 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 328 | 329 | 1 |
| UVar1 | (unique, 0x78c00, 1) | ? | — | 440 | 1785 | 1345 |
| this | (register, 0x4000, 8) | ? | — | 2133 | 2181 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 147

## Decompiler AST

Nodes: 507 | Edges: 506

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808448 | — |
| block_1 | BlockNode | B1 | 0x80848c | — |
| block_2 | BlockNode | B2 | 0x808664 | — |
| block_3 | BlockNode | B3 | 0x808678 | — |
| stmt_0 | StmtNode | assignment | 0x808448 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x808448 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x808448 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x808448 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | load | 0x808478 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x808478 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x65c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x808480 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x96, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x808488 | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x808488 | 8 |
| expr_17 | ExprNode | None (ram, 0x808678, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x80848c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x80848c | 10 |
| expr_21 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x80848c | 11 |
| expr_23 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x80848c | 12 |
| expr_25 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x80848c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x80849c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x80849c | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x80849c | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x80849c | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x8084a8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x8084ac | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x8084b0 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x8084b0 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x8084b4 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | store | 0x8084bc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x8084bc | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x8084bc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x65c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x8084c0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x8084c0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x40000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x8084c0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x40200000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x8084c4 | 29 |
| expr_59 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x8084c8 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x8084cc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x8084d0 | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_66 | StmtNode | assignment | 0x8084d0 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x8084d0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x8084d0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x8084d0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x8e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x8084d0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x8084d0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x8084d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x8084e8 | 40 |
| expr_81 | ExprNode | (register, 0x5180, 4) (register, 0x5100, 4), (const, 0x42700000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x8084ec | 41 |
| expr_83 | ExprNode | (register, 0x5160, 4) (register, 0x5140, 4), (const, 0x42700000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x8084f0 | 42 |
| expr_85 | ExprNode | (register, 0x51a0, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x8084f4 | 43 |
| expr_87 | ExprNode | (register, 0x51c0, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x8084f8 | 44 |
| expr_89 | ExprNode | (register, 0x51e0, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x8084fc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x8084fc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0xbc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x8084fc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0xbc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x8084fc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0xbc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x8084fc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x8084fc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x8084fc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x808500 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x808504 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x808508 | 54 |
| expr_109 | ExprNode | (register, 0x5120, 4) (unique, 0x100001e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x808508 | 55 |
| expr_111 | ExprNode | (unique, 0x100001e0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | call | 0x80850c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x80850c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x80850c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x80850c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x80850c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x80850c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x80850c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x808510 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x808514 | 64 |
| expr_129 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x808518 | 65 |
| expr_131 | ExprNode | (register, 0x5100, 4) (unique, 0x100001e4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x808518 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_134 | StmtNode | call | 0x80851c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x80851c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x80851c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x80851c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x80851c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80851c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80851c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x808530 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x808534 | 75 |
| expr_151 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x808538 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x100001e8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x808538 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x80853c | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x80853c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x808540 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x808540 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x808544 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x808544 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | load | 0x808550 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x808550 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x808554 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_174 | StmtNode | call | 0x808564 | 87 |
| expr_175 | ExprNode | None (ram, 0x807284, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8), (u... | — | — |
| stmt_176 | StmtNode | assignment | 0x808564 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5020, 4), (const, 0x105, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x808564 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5040, 4), (const, 0x105, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x808564 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x105, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x808564 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x105, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x808564 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x105, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x808564 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x105, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x808564 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x105, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x808564 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x105, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x808564 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x808564 | 97 |
| expr_195 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x808564 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x808568 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_200 | StmtNode | call | 0x808574 | 100 |
| expr_201 | ExprNode | None (ram, 0x807c9c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x808574 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x112, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x808574 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x112, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x808574 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x112, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x808574 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x112, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x808574 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x112, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x808574 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x808574 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x112, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x808574 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x808574 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x808580 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x808580 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0xc0000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x808580 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x40200000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x808584 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3f800000, 4) | — | — |
| stmt_228 | StmtNode | load | 0x808588 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x808588 | 115 |
| expr_231 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x808588 | 116 |
| expr_233 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x808588 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x808588 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x80858c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_240 | StmtNode | call | 0x808590 | 120 |
| expr_241 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_242 | StmtNode | assignment | 0x808590 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x808590 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x808590 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x808590 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x125, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x808590 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x125, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x808590 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x125, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x808590 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x125, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x808590 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x125, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x808590 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x125, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x808590 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x125, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x808590 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x125, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x808590 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x808590 | 133 |
| expr_267 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x8085a0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x8085a4 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x8085a8 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | call | 0x8085b4 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x8085b4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x148, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x8085b4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x148, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x8085b4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x148, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x8085b4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x148, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x8085b4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x148, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x8085b4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x148, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x8085b4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x148, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x8085b4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x148, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x8085b4 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x8085b8 | 147 |
| expr_295 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x8085bc | 148 |
| expr_297 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x8085c0 | 149 |
| expr_299 | ExprNode | (register, 0x5100, 4) (unique, 0x10000204, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x8085c0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000204, 4) (unique, 0x78c00, 4) | — | — |
| stmt_302 | StmtNode | call | 0x8085c4 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x8085c4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x153, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x8085c4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x153, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x8085c4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x153, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x8085c4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x153, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x8085c4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x153, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x8085c4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x153, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x8085c4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x153, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x8085c4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x153, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x8085c4 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x153, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x8085c8 | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x8085cc | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x8085d0 | 163 |
| expr_327 | ExprNode | (register, 0x5120, 4) (unique, 0x10000208, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x8085d0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000208, 4) (unique, 0x78c00, 4) | — | — |
| stmt_330 | StmtNode | call | 0x8085d4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x8085d4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x15e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x8085d4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x15e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x8085d4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x15e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x8085d4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x15e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x8085d4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x15e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x8085d4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x15e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x8085d4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x15e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x8085d4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x15e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x8085d4 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x8085dc | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x8085e0 | 176 |
| expr_353 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x8085e4 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (unique, 0x1000020c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x8085e4 | 178 |
| expr_357 | ExprNode | (unique, 0x1000020c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x8085e8 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x8085e8 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x8085f4 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x808600 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x808600 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x80860c | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x80860c | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4) | — | — |
| stmt_372 | StmtNode | load | 0x808614 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x808614 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_376 | StmtNode | call | 0x808618 | 188 |
| expr_377 | ExprNode | None (ram, 0x807284, 8), (unique, 0x10000210, 8), (unique, 0x10000218, 8), (u... | — | — |
| stmt_378 | StmtNode | assignment | 0x808618 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x192, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x808618 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x192, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x808618 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x192, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x808618 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x192, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x808618 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x192, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x808618 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x192, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x808618 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x192, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x808618 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x192, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x808618 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x192, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x808618 | 198 |
| expr_397 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x808618 | 199 |
| expr_399 | ExprNode | (unique, 0x10000218, 8) (register, 0x4008, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x80861c | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_402 | StmtNode | call | 0x808628 | 201 |
| expr_403 | ExprNode | None (ram, 0x807c9c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_404 | StmtNode | assignment | 0x808628 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x19f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x808628 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x19f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x808628 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x19f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x808628 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x19f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x808628 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x19f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x808628 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x19f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x808628 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x19f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x808628 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x19f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x808628 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19f, 4) | — | — |
| stmt_422 | StmtNode | call | 0x808640 | 211 |
| expr_423 | ExprNode | None (ram, 0x31a270, 8), (unique, 0x100000c0, 8), (const, 0x95, 4), (const, 0... | — | — |
| stmt_424 | StmtNode | assignment | 0x808640 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1a9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x808640 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x808640 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1a9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x808640 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x808640 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x808640 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x808640 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1a9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x808640 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x808640 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x808640 | 221 |
| expr_443 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x808640 | 222 |
| expr_445 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | call | 0x80864c | 223 |
| expr_447 | ExprNode | None (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x80864c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1ae, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x80864c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1ae, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x80864c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ae, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x80864c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1ae, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x80864c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1ae, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x80864c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1ae, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x80864c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1ae, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x80864c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ae, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x80864c | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ae, 4) | — | — |
| stmt_466 | StmtNode | load | 0x808650 | 233 |
| expr_467 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x808650 | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61d, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x808654 | 235 |
| expr_471 | ExprNode | (unique, 0x78c00, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_472 | StmtNode | store | 0x80865c | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x80865c | 237 |
| expr_475 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x80865c | 238 |
| expr_477 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61d, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x808660 | 239 |
| expr_479 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 1), (const, 0x0, 1) | — | — |
| stmt_480 | StmtNode | branch | 0x808660 | 240 |
| expr_481 | ExprNode | None (ram, 0x808678, 1), (unique, 0x31300, 1) | — | — |
| stmt_482 | StmtNode | store | 0x808668 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x808668 | 242 |
| expr_485 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1be, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x808668 | 243 |
| expr_487 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61d, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x808670 | 244 |
| expr_489 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x578, 4) | — | — |
| stmt_490 | StmtNode | store | 0x808674 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x808674 | 246 |
| expr_493 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ca, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x808674 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808448 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x808448 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x808448 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x808448 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x808478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x808478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 6 | 0x808480 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x96, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x96, 4) | exact |
| 7 | 0x808488 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 8 | 0x808488 | if ((unique, 0x2000, 1)) goto (ram, 0x808678, 1) |  | (ram, 0x808678, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x80848c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x80848c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x80848c | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x80848c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 13 | 0x80848c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (const, 0x18, 8) | inferred |
| 14 | 0x80849c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x80849c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x80849c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x80849c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 18 | 0x8084a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 19 | 0x8084ac | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x8084b0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x8084b0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x8084b4 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 23 | 0x8084bc | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 24 | 0x8084bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 25 | 0x8084bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 26 | 0x8084c0 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 27 | 0x8084c0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x40000000, 4) | inferred |
| 28 | 0x8084c0 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x40200000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x40200000, 4) | inferred |
| 29 | 0x8084c4 | (register, 0x5100, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x8084c8 | (register, 0x5140, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 31 | 0x8084cc | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f800000, 4) | inferred |
| 32 | 0x8084d0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100001d8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001d8, 8) | inferred |
| 33 | 0x8084d0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 34 | 0x8084d0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 35 | 0x8084d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 36 | 0x8084d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8e, 4) | inferred |
| 37 | 0x8084d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8e, 4) | inferred |
| 38 | 0x8084d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 39 | 0x8084d0 | (unique, 0x100001d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d8, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x8084e8 | (register, 0x5180, 4) = float_mult((register, 0x5100, 4), (const, 0x42700000, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (const, 0x42700000, 4) | inferred |
| 41 | 0x8084ec | (register, 0x5160, 4) = float_mult((register, 0x5140, 4), (const, 0x42700000, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (const, 0x42700000, 4) | inferred |
| 42 | 0x8084f0 | (register, 0x51a0, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x8084f4 | (register, 0x51c0, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x8084f8 | (register, 0x51e0, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 45 | 0x8084fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 46 | 0x8084fc | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0xbc, 4) | inferred |
| 47 | 0x8084fc | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0xbc, 4) | inferred |
| 48 | 0x8084fc | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0xbc, 4) | inferred |
| 49 | 0x8084fc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbc, 4) | inferred |
| 50 | 0x8084fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbc, 4) | inferred |
| 51 | 0x8084fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 52 | 0x808500 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 53 | 0x808504 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 54 | 0x808508 | (register, 0x5120, 4) = int2float((unique, 0x100001e0, 4)) | (register, 0x5120, 4) | (unique, 0x100001e0, 4) | inferred |
| 55 | 0x808508 | (unique, 0x100001e0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001e0, 4) | (unique, 0x78c00, 4) | inferred |
| 56 | 0x80850c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 57 | 0x80850c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc7, 4) | inferred |
| 58 | 0x80850c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc7, 4) | inferred |
| 59 | 0x80850c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc7, 4) | inferred |
| 60 | 0x80850c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc7, 4) | inferred |
| 61 | 0x80850c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc7, 4) | inferred |
| 62 | 0x80850c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 63 | 0x808510 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 64 | 0x808514 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 65 | 0x808518 | (register, 0x5100, 4) = int2float((unique, 0x100001e4, 4)) | (register, 0x5100, 4) | (unique, 0x100001e4, 4) | inferred |
| 66 | 0x808518 | (unique, 0x100001e4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001e4, 4) | (unique, 0x78c00, 4) | inferred |
| 67 | 0x80851c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 68 | 0x80851c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd2, 4) | inferred |
| 69 | 0x80851c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd2, 4) | inferred |
| 70 | 0x80851c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd2, 4) | inferred |
| 71 | 0x80851c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd2, 4) | inferred |
| 72 | 0x80851c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd2, 4) | inferred |
| 73 | 0x80851c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 74 | 0x808530 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 75 | 0x808534 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 76 | 0x808538 | (register, 0x5000, 4) = int2float((unique, 0x100001e8, 4)) | (register, 0x5000, 4) | (unique, 0x100001e8, 4) | inferred |
| 77 | 0x808538 | (unique, 0x100001e8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001e8, 4) | (unique, 0x78c00, 4) | inferred |
| 78 | 0x80853c | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3c75c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3c75c28f, 4) | inferred |
| 79 | 0x80853c | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x808540 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3c75c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3c75c28f, 4) | inferred |
| 81 | 0x808540 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x808544 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 83 | 0x808544 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x808550 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x808550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 86 | 0x808554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 87 | 0x808564 | (ram, 0x807284, 8)((unique, 0x100001ec, 8), (unique, 0x100001f4, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x807284, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8... | inferred |
| 88 | 0x808564 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5020, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5020, 4), (const, 0x105, 4) | inferred |
| 89 | 0x808564 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x105, 4) | inferred |
| 90 | 0x808564 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x105, 4) | inferred |
| 91 | 0x808564 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x105, 4) | inferred |
| 92 | 0x808564 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x105, 4) | inferred |
| 93 | 0x808564 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x105, 4) | inferred |
| 94 | 0x808564 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x105, 4) | inferred |
| 95 | 0x808564 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x105, 4) | inferred |
| 96 | 0x808564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 97 | 0x808564 | (unique, 0x100001ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x808564 | (unique, 0x100001f4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f4, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x808568 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 100 | 0x808574 | (ram, 0x807c9c, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0xf, 4)) |  | (ram, 0x807c9c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 101 | 0x808574 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x112, 4) | inferred |
| 102 | 0x808574 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x112, 4) | inferred |
| 103 | 0x808574 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x112, 4) | inferred |
| 104 | 0x808574 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x112, 4) | inferred |
| 105 | 0x808574 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x112, 4) | inferred |
| 106 | 0x808574 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | inferred |
| 107 | 0x808574 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x112, 4) | inferred |
| 108 | 0x808574 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | inferred |
| 109 | 0x808574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 110 | 0x808580 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 111 | 0x808580 | (stack, 0xffffffffffffff80, 4) = copy((const, 0xc0000000, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0xc0000000, 4) | inferred |
| 112 | 0x808580 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x40200000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x40200000, 4) | inferred |
| 113 | 0x808584 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f800000, 4) | inferred |
| 114 | 0x808588 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x808588 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x808588 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 117 | 0x808588 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 118 | 0x808588 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0x18, 8) | inferred |
| 119 | 0x80858c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 120 | 0x808590 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100001fc, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001fc, 8) | inferred |
| 121 | 0x808590 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 122 | 0x808590 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 123 | 0x808590 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 124 | 0x808590 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x125, 4) | inferred |
| 125 | 0x808590 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x125, 4) | inferred |
| 126 | 0x808590 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x125, 4) | inferred |
| 127 | 0x808590 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x125, 4) | inferred |
| 128 | 0x808590 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x125, 4) | inferred |
| 129 | 0x808590 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x125, 4) | inferred |
| 130 | 0x808590 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x125, 4) | inferred |
| 131 | 0x808590 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x125, 4) | inferred |
| 132 | 0x808590 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 133 | 0x808590 | (unique, 0x100001fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fc, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x8085a0 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x8085a4 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 136 | 0x8085a8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 137 | 0x8085b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 138 | 0x8085b4 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x148, 4) | inferred |
| 139 | 0x8085b4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x148, 4) | inferred |
| 140 | 0x8085b4 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x148, 4) | inferred |
| 141 | 0x8085b4 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x148, 4) | inferred |
| 142 | 0x8085b4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x148, 4) | inferred |
| 143 | 0x8085b4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x148, 4) | inferred |
| 144 | 0x8085b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x148, 4) | inferred |
| 145 | 0x8085b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x148, 4) | inferred |
| 146 | 0x8085b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 147 | 0x8085b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 148 | 0x8085bc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 149 | 0x8085c0 | (register, 0x5100, 4) = int2float((unique, 0x10000204, 4)) | (register, 0x5100, 4) | (unique, 0x10000204, 4) | inferred |
| 150 | 0x8085c0 | (unique, 0x10000204, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000204, 4) | (unique, 0x78c00, 4) | inferred |
| 151 | 0x8085c4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 152 | 0x8085c4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x153, 4) | inferred |
| 153 | 0x8085c4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x153, 4) | inferred |
| 154 | 0x8085c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x153, 4) | inferred |
| 155 | 0x8085c4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x153, 4) | inferred |
| 156 | 0x8085c4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x153, 4) | inferred |
| 157 | 0x8085c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x153, 4) | inferred |
| 158 | 0x8085c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x153, 4) | inferred |
| 159 | 0x8085c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x153, 4) | inferred |
| 160 | 0x8085c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 161 | 0x8085c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 162 | 0x8085cc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 163 | 0x8085d0 | (register, 0x5120, 4) = int2float((unique, 0x10000208, 4)) | (register, 0x5120, 4) | (unique, 0x10000208, 4) | inferred |
| 164 | 0x8085d0 | (unique, 0x10000208, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000208, 4) | (unique, 0x78c00, 4) | inferred |
| 165 | 0x8085d4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 166 | 0x8085d4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15e, 4) | inferred |
| 167 | 0x8085d4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15e, 4) | inferred |
| 168 | 0x8085d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15e, 4) | inferred |
| 169 | 0x8085d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x15e, 4) | inferred |
| 170 | 0x8085d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x15e, 4) | inferred |
| 171 | 0x8085d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15e, 4) | inferred |
| 172 | 0x8085d4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15e, 4) | inferred |
| 173 | 0x8085d4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15e, 4) | inferred |
| 174 | 0x8085d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 175 | 0x8085dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 176 | 0x8085e0 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 177 | 0x8085e4 | (register, 0x5020, 4) = int2float((unique, 0x1000020c, 4)) | (register, 0x5020, 4) | (unique, 0x1000020c, 4) | inferred |
| 178 | 0x8085e4 | (unique, 0x1000020c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000020c, 4) | (unique, 0x78c00, 4) | inferred |
| 179 | 0x8085e8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3c75c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3c75c28f, 4) | inferred |
| 180 | 0x8085e8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x8085f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 182 | 0x808600 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3c75c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3c75c28f, 4) | inferred |
| 183 | 0x808600 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4) | inferred |
| 184 | 0x80860c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | inferred |
| 185 | 0x80860c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4) | inferred |
| 186 | 0x808614 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x808614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 188 | 0x808618 | (ram, 0x807284, 8)((unique, 0x10000210, 8), (unique, 0x10000218, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x807284, 8), (unique, 0x10000210, 8), (unique, 0x10000218, 8... | inferred |
| 189 | 0x808618 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x192, 4) | inferred |
| 190 | 0x808618 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x192, 4) | inferred |
| 191 | 0x808618 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x192, 4) | inferred |
| 192 | 0x808618 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x192, 4) | inferred |
| 193 | 0x808618 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x192, 4) | inferred |
| 194 | 0x808618 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x192, 4) | inferred |
| 195 | 0x808618 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x192, 4) | inferred |
| 196 | 0x808618 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x192, 4) | inferred |
| 197 | 0x808618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 198 | 0x808618 | (unique, 0x10000210, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8) | inferred |
| 199 | 0x808618 | (unique, 0x10000218, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000218, 8) | (register, 0x4008, 8) | inferred |
| 200 | 0x80861c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 201 | 0x808628 | (ram, 0x807c9c, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0xf, 4)) |  | (ram, 0x807c9c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 202 | 0x808628 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19f, 4) | inferred |
| 203 | 0x808628 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19f, 4) | inferred |
| 204 | 0x808628 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19f, 4) | inferred |
| 205 | 0x808628 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x19f, 4) | inferred |
| 206 | 0x808628 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x19f, 4) | inferred |
| 207 | 0x808628 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19f, 4) | inferred |
| 208 | 0x808628 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19f, 4) | inferred |
| 209 | 0x808628 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x19f, 4) | inferred |
| 210 | 0x808628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 211 | 0x808640 | (ram, 0x31a270, 8)((unique, 0x100000c0, 8), (const, 0x95, 4), (const, 0x1f, 4), (unique, 0x10000220, 8)) |  | (ram, 0x31a270, 8), (unique, 0x100000c0, 8), (const, 0x95, 4), (con... | inferred |
| 212 | 0x808640 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a9, 4) | inferred |
| 213 | 0x808640 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a9, 4) | inferred |
| 214 | 0x808640 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a9, 4) | inferred |
| 215 | 0x808640 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4) | inferred |
| 216 | 0x808640 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a9, 4) | inferred |
| 217 | 0x808640 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a9, 4) | inferred |
| 218 | 0x808640 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a9, 4) | inferred |
| 219 | 0x808640 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4) | inferred |
| 220 | 0x808640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 221 | 0x808640 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 222 | 0x808640 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 223 | 0x80864c | (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 224 | 0x80864c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ae, 4) | inferred |
| 225 | 0x80864c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ae, 4) | inferred |
| 226 | 0x80864c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ae, 4) | inferred |
| 227 | 0x80864c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ae, 4) | inferred |
| 228 | 0x80864c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ae, 4) | inferred |
| 229 | 0x80864c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ae, 4) | inferred |
| 230 | 0x80864c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ae, 4) | inferred |
| 231 | 0x80864c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ae, 4) | inferred |
| 232 | 0x80864c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 233 | 0x808650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 234 | 0x808650 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61d, 8) | inferred |
| 235 | 0x808654 | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 236 | 0x80865c | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 237 | 0x80865c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 238 | 0x80865c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61d, 8) | inferred |
| 239 | 0x808660 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x78c00, 1), (const, 0x0, 1) | inferred |
| 240 | 0x808660 | if ((unique, 0x31300, 1)) goto (ram, 0x808678, 1) |  | (ram, 0x808678, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x808668 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 242 | 0x808668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 243 | 0x808668 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61d, 8) | inferred |
| 244 | 0x808670 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x578, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x578, 4) | exact |
| 245 | 0x808674 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 246 | 0x808674 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 247 | 0x808674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 248 | 0x808678 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 249 | 0x808698 | return  |  | (const, 0x0, 8) | inferred |
| 250 | 0x808698 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x808448\n0x808488"]
    BB1["Block 1\n0x80848c\n0x808660"]
    BB2["Block 2\n0x808664\n0x808674"]
    BB3["Block 3\n0x808678\n0x808698"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808448 | 0x808488 | 0 | 2 |
| 1 | 0x80848c | 0x808660 | 1 | 2 |
| 2 | 0x808664 | 0x808674 | 1 | 1 |
| 3 | 0x808678 | 0x808698 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x808448\n0x80848b"]
    BB1["Block 1\n0x80848c\n0x808663"]
    BB2["Block 2\n0x808664\n0x808677"]
    BB3["Block 3\n0x808678\n0x80869b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808448 | 0x80848b | 17 |
| 1 | 0x80848c | 0x808663 | 118 |
| 2 | 0x808664 | 0x808677 | 5 |
| 3 | 0x808678 | 0x80869b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x807284, 8) |
| call_arg | callee: (ram, 0x807c9c, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x807284, 8) |
| call_arg | callee: (ram, 0x807c9c, 8) |
| call_arg | callee: (ram, 0x31a270, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireFixedMachineGuns["FireFixedMachineGuns"]
    FireFixedMachineGuns_caller["FireFixedMachineGuns"]
    FireFixedMachineGuns_caller --> FireFixedMachineGuns
    DoFixedMachineGuns_caller["DoFixedMachineGuns"]
    DoFixedMachineGuns_caller --> FireFixedMachineGuns
    operator__callee["operator*"]
    FireFixedMachineGuns -->|"call"| operator__callee
    rand_callee["rand"]
    FireFixedMachineGuns -->|"call"| rand_callee
    rand_callee["rand"]
    FireFixedMachineGuns -->|"call"| rand_callee
    rand_callee["rand"]
    FireFixedMachineGuns -->|"call"| rand_callee
    DoTankDoomAiming_callee["DoTankDoomAiming"]
    FireFixedMachineGuns -->|"call"| DoTankDoomAiming_callee
    FireOneInstantHitRound_callee["FireOneInstantHitRound"]
    FireFixedMachineGuns -->|"call"| FireOneInstantHitRound_callee
    operator__callee["operator*"]
    FireFixedMachineGuns -->|"call"| operator__callee
    rand_callee["rand"]
    FireFixedMachineGuns -->|"call"| rand_callee
    rand_callee["rand"]
    FireFixedMachineGuns -->|"call"| rand_callee
    rand_callee["rand"]
    FireFixedMachineGuns -->|"call"| rand_callee
    DoTankDoomAiming_callee["DoTankDoomAiming"]
    FireFixedMachineGuns -->|"call"| DoTankDoomAiming_callee
    FireOneInstantHitRound_callee["FireOneInstantHitRound"]
    FireFixedMachineGuns -->|"call"| FireOneInstantHitRound_callee
    ReportWeaponEvent_callee["ReportWeaponEvent"]
    FireFixedMachineGuns -->|"call"| ReportWeaponEvent_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    FireFixedMachineGuns -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireFixedMachineGuns` | `CVehicle` | `0x322ea0` |
| `DoFixedMachineGuns` | `CVehicle` | `0x808394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x8084d0` | No | Yes | operator* |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8084fc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x80850c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x80851c` | No | Yes | rand |
| `DoTankDoomAiming` | `CWeapon` | `0x807284` | `0x808564` | No | No |  |
| `FireOneInstantHitRound` | `—` | `0x807c9c` | `0x808574` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x808590` | No | Yes | operator* |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8085b4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8085c4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8085d4` | No | Yes | rand |
| `DoTankDoomAiming` | `CWeapon` | `0x807284` | `0x808618` | No | No |  |
| `FireOneInstantHitRound` | `—` | `0x807c9c` | `0x808628` | No | No |  |
| `ReportWeaponEvent` | `CAudioEngine` | `0x31a270` | `0x808640` | No | Yes | ReportWeaponEvent |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x80864c` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942800` | — | — | DATA | No | Yes |
| `0x322eac` | CVehicle::FireFixedMachineGuns | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x887be0` | — | — | INDIRECTION | No | Yes |
| `0x9105d8` | — | — | DATA | No | Yes |
| `0x808414` | CVehicle::DoFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
