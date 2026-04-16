# Function: `LaserScopeDot`

> **Qualified Name:** `CWeapon::LaserScopeDot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x806ebc` |
| **Signature** | `bool LaserScopeDot(CWeapon * this, CVector * ScreenCoords, float * fScale)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x806ebc` .. `0x807097` |

## Function Metadata

**Comment:**

Weapon.cpp:2296
DWARF DIE: 132d4e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LaserScopeDot(CWeapon * this, CVector * ScreenCoords, float * fScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x806ebc
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool LaserScopeDot(CWeapon * this, CVector * ScreenCoords, float * fScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * TYPE: float | float
 * TYPE: bool | bool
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
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: ulong | ulong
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
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: CWeapon * | CWeapon
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:2296
   DWARF DIE: 132d4e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LaserScopeDot(CWeapon * this, CVector * ScreenCoords, float *
   fScale) */

bool __thiscall CWeapon::LaserScopeDot(CWeapon *this,CVector *ScreenCoords,float *fScale)

{
  bool bVar1;
  CWeaponInfo *pCVar2;
  ulong uVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_c8;
  float local_c4;
  RwV3d local_c0;
  CColPoint local_b0;
  CVector local_80;
  RwV3d local_70;
  CEntity *local_38;
  
                    /* Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float fRange@[???]
                       Unresolved local var: CVector vecShotVector@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vecShotOrigin@[???]
                       Unresolved local var: CVector vecPos@[???] */
  local_38 = (CEntity *)0x0;
  pCVar2 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar7 = pCVar2->m_fWeaponRange;
  uVar3 = (ulong)TheCamera.ActiveCam;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar5 = TheCamera.Cams[uVar3].Source.super_RwV3d.x +
          TheCamera.Cams[uVar3].Front.super_RwV3d.x * 0.5;
  local_70.z = TheCamera.Cams[uVar3].Front.super_RwV3d.z;
  local_70.x = TheCamera.Cams[uVar3].Front.super_RwV3d.x;
  local_70.y = TheCamera.Cams[uVar3].Front.super_RwV3d.y;
  fVar6 = TheCamera.Cams[uVar3].Source.super_RwV3d.y +
          TheCamera.Cams[uVar3].Front.super_RwV3d.y * 0.5;
  fVar8 = TheCamera.Cams[uVar3].Source.super_RwV3d.z +
          TheCamera.Cams[uVar3].Front.super_RwV3d.z * 0.5;
  local_80.super_RwV3d.x = fVar5;
  local_80.super_RwV3d.y = fVar6;
  local_80.super_RwV3d.z = fVar8;
  CVector::Normalise((CVector *)&local_70);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_70.z = fVar8 + local_70.z * fVar7;
  local_70.y = fVar6 + local_70.y * fVar7;
  local_70.x = fVar5 + local_70.x * fVar7;
  bVar1 = CWorld::ProcessLineOfSight
                    (&local_80,(CVector *)&local_70,&local_b0,&local_38,true,true,true,true,false,
                     false,false,false);
  bVar4 = false;
  if (bVar1) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: RwV3d ScreenPos@[???] */
    local_c0.z = local_b0.m_vecPosition.super_RwV3d.z;
    local_c0.x = local_b0.m_vecPosition.super_RwV3d.x;
    local_c0.y = local_b0.m_vecPosition.super_RwV3d.y;
    bVar4 = true;
    bVar1 = CSprite::CalcScreenCoors((RwV3d *)&local_b0,&local_c0,&local_c4,&fStack_c8,true,true);
    if (bVar1) {
      (ScreenCoords->super_RwV3d).x = local_c0.x;
      (ScreenCoords->super_RwV3d).y = local_c0.y;
      (ScreenCoords->super_RwV3d).z = local_c0.z;
      *fScale = local_c4 / 20.0;
      CCoronas::RegisterCorona
                ((u_native)((long)&this->m_eState + 3),(CEntity *)0x0,0x80,'\0','\0',0xff,
                 &local_b0.m_vecPosition,1.2,50.0,'\0','\0','\x01','\0','\x01',0.0,false,1.5,false,
                 15.0,false,false);
    }
    else {
      bVar4 = false;
    }
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x806ee0` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x806ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 2 | `0x806ee4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x806ef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 4 | `0x806ef4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x806ef4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x806ef4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x806ef4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x806ef4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x806f08` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x806f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x806f0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x806f10` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x806f18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8)` | Load value from memory address |
| 14 | `0x806f18` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x806f18` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100000b4, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x806f18` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x806f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x806f18` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x806f18` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x806f1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8)` | Load value from memory address |
| 21 | `0x806f1c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x806f1c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000104, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x806f1c` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000022c, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x806f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x806f1c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x806f1c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x806f20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x806f20` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x806f20` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100000d4, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x806f20` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000244, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x806f20` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x806f20` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x806f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x806f24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x806f24` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x806f24` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000e4, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x806f24` | **PTRADD** | `(unique, 0x10000304, 8)` | `(unique, 0x1000025c, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x806f24` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x806f24` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x806f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x806f28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x806f28` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x806f28` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000114, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x806f28` | **PTRADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000274, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x806f28` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x806f28` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x806f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x806f2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x806f2c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x806f30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x806f30` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x806f30` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000124, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x806f30` | **PTRADD** | `(unique, 0x10000334, 8)` | `(unique, 0x1000028c, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x806f30` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x806f30` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x806f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x806f34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x806f34` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x806f34` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100000f4, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x806f34` | **PTRADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x100002a4, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x806f34` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x806f34` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x806f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x806f38` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x806f38` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100000c4, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x806f38` | **PTRADD** | `(unique, 0x10000364, 8)` | `(unique, 0x100002bc, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x806f38` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000364, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x806f38` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x806f38` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x806f38` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x10000364, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x806f38` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x806f38` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x806f38` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 74 | `0x806f38` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043c, 8)` | Load value from memory address |
| 75 | `0x806f38` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000454, 8)` | Load value from memory address |
| 76 | `0x806f3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 77 | `0x806f3c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x806f40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 79 | `0x806f40` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x806f54` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000468, 8)` | Direct function call |
| 81 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000045c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000460, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000464, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x806f54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x806f54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x806f54` | **COPY** | `(unique, 0x1000045c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 92 | `0x806f54` | **COPY** | `(unique, 0x10000460, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 93 | `0x806f54` | **COPY** | `(unique, 0x10000464, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 94 | `0x806f54` | **CAST** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x806f58` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x806f58` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x806f60` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x806f64` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x806f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 100 | `0x806f68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x806f6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 102 | `0x806f6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x806f70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 104 | `0x806f70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x806f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x806f78` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x806f8c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 108 | `0x806f8c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 109 | `0x806f8c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 110 | `0x806fa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000470, 8), (...` | Direct function call |
| 111 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x806fa4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x806fa4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x806fa4` | **CAST** | `(unique, 0x10000470, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 122 | `0x806fa8` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x806fac` | **CBRANCH** | `` | `(ram, 0x807074, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 124 | `0x806fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x806fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x806fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x806fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x806fd0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 129 | `0x806fd4` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x806fd4` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x806fd4` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 132 | `0x806fd4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 133 | `0x806fd4` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 134 | `0x806fd8` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 135 | `0x806fdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x10000478, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 136 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x806fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x806fdc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x806fdc` | **CAST** | `(unique, 0x10000478, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x806fe0` | **CBRANCH** | `` | `(ram, 0x807070, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 148 | `0x806fe4` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x806ff0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x806ff0` | **INT_ADD** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x3, 8)` | Integer addition |
| 151 | `0x806ff0` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 152 | `0x806ff0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000488, 8)` | Type cast without changing bit representation |
| 153 | `0x806ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000374, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 154 | `0x806ff4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x806ff4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x806ff4` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x806ff8` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x807008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 159 | `0x807008` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x807008` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x807008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x807014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x80701c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 164 | `0x80701c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x80701c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x80701c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x807030` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 168 | `0x807034` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 169 | `0x807034` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x807068` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 171 | `0x807068` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x807068` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x807068` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x807068` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x807068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x807068` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x807068` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x807068` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x807068` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x807068` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x80706c` | **BRANCH** | `` | `(ram, 0x807074, 1)` | Unconditional jump to target address |
| 182 | `0x807070` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x807074` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x807074` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x807094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 186 | `0x807094` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 187 | `0x807094` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 951 | 951 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 951 | 952 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 952 | 953 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 953 | 954 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 312 | 954 | 642 |
| bVar1 | (register, 0x4000, 1) | ? | — | 192 | 199 | 7 |
| bVar1 | (register, 0x4000, 1) | ? | — | 241 | 246 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 962 | 1232 | 270 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 957 | 963 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 963 | 963 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 48 | 1125 | 1077 |
| uVar3 | (register, 0x4048, 8) | ? | — | 66 | 1194 | 1128 |
| local_80 | (unique, 0x1000045c, 4) | ? | — | 984 | 1235 | 251 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 984 | 985 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 985 | 986 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 986 | 987 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 987 | 987 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 971 | 971 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 971 | 972 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 972 | 973 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 973 | 1231 | 258 |
| fVar8 | (register, 0x5160, 4) | ? | — | 116 | 1237 | 1121 |
| local_70 | (register, 0x4040, 8) | ? | — | 1008 | 1225 | 217 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1001 | 1008 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1006 | 1009 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1009 | 1010 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1010 | 1011 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1011 | 1011 | 0 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 511 | 1096 | 585 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1093 | 1096 | 3 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1094 | 1096 | 2 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1095 | 1096 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 40 | 1049 | 1009 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1049 | 1050 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1050 | 1051 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1051 | 1052 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1052 | 1053 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1053 | 1053 | 0 |
| fVar5 | (register, 0x5100, 4) | ? | — | 101 | 1235 | 1134 |
| fVar6 | (register, 0x5120, 4) | ? | — | 114 | 1236 | 1122 |
| fVar7 | (register, 0x5140, 4) | ? | — | 59 | 155 | 96 |
| this | (register, 0x4000, 8) | ? | — | 1124 | 1143 | 19 |
| fScale | (register, 0x4010, 8) | ? | — | 318 | 318 | 0 |
| ScreenCoords | (register, 0x4008, 8) | ? | — | 1145 | 1149 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| fScale | float * | 1 |
| ScreenCoords | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x40b0, 1) | 0x807074 | COPY@0x807094 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 98

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x806ebc | — |
| block_1 | BlockNode | B1 | 0x806fb0 | — |
| block_2 | BlockNode | B2 | 0x807070 | — |
| block_3 | BlockNode | B3 | 0x806fe4 | — |
| block_4 | BlockNode | B4 | 0x807074 | — |
| stmt_0 | StmtNode | assignment | 0x806ee0 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x806ee4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x806ee4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x806ef4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x806ef4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x806ef4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x806ef4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x806ef4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x806ef4 | 8 |
| expr_17 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | load | 0x806f08 | 9 |
| expr_19 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x806f08 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x806f0c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x806f10 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_26 | StmtNode | load | 0x806f18 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003f4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x806f18 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x806f18 | 15 |
| expr_31 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000b4, 8), (const, 0x178, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x806f18 | 16 |
| expr_33 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000214, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x806f18 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8), (const, 0x168, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x806f18 | 18 |
| expr_37 | ExprNode | (unique, 0x1000038c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x806f18 | 19 |
| expr_39 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x806f1c | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003fc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x806f1c | 21 |
| expr_43 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x806f1c | 22 |
| expr_45 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000104, 8), (const, 0x178, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x806f1c | 23 |
| expr_47 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x1000022c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x806f1c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dc, 8), (const, 0x174, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x806f1c | 25 |
| expr_51 | ExprNode | (unique, 0x10000394, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x806f1c | 26 |
| expr_53 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x806f20 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x806f20 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x806f20 | 29 |
| expr_59 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100000d4, 8), (const, 0x178, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x806f20 | 30 |
| expr_61 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000244, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x806f20 | 31 |
| expr_63 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (const, 0x168, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x806f20 | 32 |
| expr_65 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x806f20 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039c, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x806f24 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x806f24 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x806f24 | 36 |
| expr_73 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000e4, 8), (const, 0x178, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x806f24 | 37 |
| expr_75 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000025c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x806f24 | 38 |
| expr_77 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x168, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x806f24 | 39 |
| expr_79 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x806f24 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ac, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x806f28 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x806f28 | 42 |
| expr_85 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x806f28 | 43 |
| expr_87 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000114, 8), (const, 0x178, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x806f28 | 44 |
| expr_89 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000274, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x806f28 | 45 |
| expr_91 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x174, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x806f28 | 46 |
| expr_93 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x806f28 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bc, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x806f2c | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x806f2c | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | load | 0x806f30 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x806f30 | 51 |
| expr_103 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x806f30 | 52 |
| expr_105 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000124, 8), (const, 0x178, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x806f30 | 53 |
| expr_107 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000028c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x806f30 | 54 |
| expr_109 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x174, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x806f30 | 55 |
| expr_111 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x806f30 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cc, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x806f34 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x806f34 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x806f34 | 59 |
| expr_119 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100000f4, 8), (const, 0x178, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x806f34 | 60 |
| expr_121 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x100002a4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x806f34 | 61 |
| expr_123 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x168, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x806f34 | 62 |
| expr_125 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x10000354, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x806f34 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003dc, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x806f38 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x806f38 | 65 |
| expr_131 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100000c4, 8), (const, 0x178, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x806f38 | 66 |
| expr_133 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100002bc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x806f38 | 67 |
| expr_135 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000364, 8), (const, 0x168, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x806f38 | 68 |
| expr_137 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x806f38 | 69 |
| expr_139 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x806f38 | 70 |
| expr_141 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000364, 8), (const, 0x168, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x806f38 | 71 |
| expr_143 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x806f38 | 72 |
| expr_145 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000044c, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x806f38 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | load | 0x806f38 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000043c, 8) | — | — |
| stmt_150 | StmtNode | load | 0x806f38 | 75 |
| expr_151 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000454, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x806f3c | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x806f3c | 77 |
| expr_155 | ExprNode | (register, 0x5120, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x806f40 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x806f40 | 79 |
| expr_159 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | call | 0x806f54 | 80 |
| expr_161 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000468, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x806f54 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x82, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x806f54 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x82, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x806f54 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x806f54 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x1000045c, 4), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x806f54 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000460, 4), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x806f54 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000464, 4), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x806f54 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x806f54 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x82, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x806f54 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x806f54 | 90 |
| expr_181 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x82, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x806f54 | 91 |
| expr_183 | ExprNode | (unique, 0x1000045c, 4) (register, 0x5100, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x806f54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000460, 4) (register, 0x5120, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x806f54 | 93 |
| expr_187 | ExprNode | (unique, 0x10000464, 4) (register, 0x5160, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x806f54 | 94 |
| expr_189 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x806f58 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x806f58 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x806f60 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x806f64 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x806f68 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5140, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x806f68 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x806f6c | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5140, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x806f6c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x806f70 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5140, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x806f70 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x806f74 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x806f78 | 106 |
| expr_213 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x806f8c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x806f8c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x806f8c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | call | 0x806fa4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_222 | StmtNode | assignment | 0x806fa4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xc0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x806fa4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x806fa4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x806fa4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x806fa4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x806fa4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x806fa4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x806fa4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0xc0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x806fa4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x806fa4 | 120 |
| expr_241 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x806fa4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000470, 8) (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x806fa8 | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x806fac | 123 |
| expr_247 | ExprNode | None (ram, 0x807074, 1), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x806fb8 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x806fbc | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x806fc0 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x806fc4 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x806fd0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x806fd4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x806fd4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x806fd4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x806fd4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x806fd4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x806fd8 | 134 |
| expr_269 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | call | 0x806fdc | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (unique, 0x10000478, 8), (unique, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x806fdc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xf1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x806fdc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xf1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x806fdc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x806fdc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x806fdc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x806fdc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x806fdc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x806fdc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x806fdc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x806fdc | 145 |
| expr_291 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xf1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x806fdc | 146 |
| expr_293 | ExprNode | (unique, 0x10000478, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x806fe0 | 147 |
| expr_295 | ExprNode | None (ram, 0x807070, 1), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x806fe4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x806ff0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x806ff0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x3, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x806ff0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x806ff0 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000488, 8) | — | — |
| stmt_306 | StmtNode | store | 0x806ff4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000374, 8), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x806ff4 | 154 |
| expr_309 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x108, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x806ff4 | 155 |
| expr_311 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x806ff4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000374, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x806ff8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | store | 0x807008 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x807008 | 159 |
| expr_319 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x118, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x807008 | 160 |
| expr_321 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x807008 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x807014 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_326 | StmtNode | store | 0x80701c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x80701c | 164 |
| expr_329 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x12d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x80701c | 165 |
| expr_331 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x80701c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x807030 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x41a00000, 4) | — | — |
| stmt_336 | StmtNode | store | 0x807034 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x807034 | 169 |
| expr_339 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x13e, 4) | — | — |
| stmt_340 | StmtNode | call | 0x807068 | 170 |
| expr_341 | ExprNode | None (ram, 0x32ba80, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x80,... | — | — |
| stmt_342 | StmtNode | assignment | 0x807068 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x16e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x807068 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x16e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x807068 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x16e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x807068 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x16e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x807068 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x16e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x807068 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x16e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x807068 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x16e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x807068 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x16e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x807068 | 179 |
| expr_359 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x16e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x807068 | 180 |
| expr_361 | ExprNode | (unique, 0x10000490, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x80706c | 181 |
| expr_363 | ExprNode | None (ram, 0x807074, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x807070 | 182 |
| expr_365 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x807074 | 183 |
| expr_367 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1), (register... | — | — |
| stmt_368 | StmtNode | assignment | 0x807074 | 184 |
| expr_369 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_370 | StmtNode | return | 0x807094 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x807094 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 1) (register, 0x40b0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x807094 | 187 |
| expr_375 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x806ee0 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x806ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 2 | 0x806ee4 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x806ef4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 4 | 0x806ef4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x30, 4) | inferred |
| 5 | 0x806ef4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x30, 4) | inferred |
| 6 | 0x806ef4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x30, 4) | inferred |
| 7 | 0x806ef4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x30, 4) | inferred |
| 8 | 0x806ef4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x30, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x30, 4) | inferred |
| 9 | 0x806f08 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x806f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x806f0c | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 12 | 0x806f10 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 13 | 0x806f18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003f4, 8) | exact |
| 14 | 0x806f18 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 15 | 0x806f18 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x178, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000b4, 8), (const, 0x178, 8) | inferred |
| 16 | 0x806f18 | (unique, 0x100002cc, 8) = ptradd((unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 17 | 0x806f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8), (const, 0x168, 8) | inferred |
| 18 | 0x806f18 | (unique, 0x1000038c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x806f18 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x806f1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003fc, 8) | exact |
| 21 | 0x806f1c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 22 | 0x806f1c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x178, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000104, 8), (const, 0x178, 8) | inferred |
| 23 | 0x806f1c | (unique, 0x100002dc, 8) = ptradd((unique, 0x1000022c, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000022c, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 24 | 0x806f1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0x174, 8) | inferred |
| 25 | 0x806f1c | (unique, 0x10000394, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x806f1c | (unique, 0x100003fc, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 27 | 0x806f20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x806f20 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 29 | 0x806f20 | (unique, 0x10000244, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x178, 8)) | (unique, 0x10000244, 8) | (unique, 0x100000d4, 8), (const, 0x178, 8) | inferred |
| 30 | 0x806f20 | (unique, 0x100002ec, 8) = ptradd((unique, 0x10000244, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000244, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 31 | 0x806f20 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x168, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x168, 8) | inferred |
| 32 | 0x806f20 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x806f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039c, 8), (const, 0x4, 8) | inferred |
| 34 | 0x806f24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x806f24 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 36 | 0x806f24 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x178, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100000e4, 8), (const, 0x178, 8) | inferred |
| 37 | 0x806f24 | (unique, 0x10000304, 8) = ptradd((unique, 0x1000025c, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000025c, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 38 | 0x806f24 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x168, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x168, 8) | inferred |
| 39 | 0x806f24 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x806f24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 41 | 0x806f28 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x806f28 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 43 | 0x806f28 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x178, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000114, 8), (const, 0x178, 8) | inferred |
| 44 | 0x806f28 | (unique, 0x1000031c, 8) = ptradd((unique, 0x10000274, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000274, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 45 | 0x806f28 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x174, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x174, 8) | inferred |
| 46 | 0x806f28 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 47 | 0x806f28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bc, 8), (const, 0x4, 8) | inferred |
| 48 | 0x806f2c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x806f2c | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x806f30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x806f30 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 52 | 0x806f30 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x178, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000124, 8), (const, 0x178, 8) | inferred |
| 53 | 0x806f30 | (unique, 0x10000334, 8) = ptradd((unique, 0x1000028c, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000028c, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 54 | 0x806f30 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x174, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x174, 8) | inferred |
| 55 | 0x806f30 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 56 | 0x806f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0x8, 8) | inferred |
| 57 | 0x806f34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x806f34 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 59 | 0x806f34 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x178, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100000f4, 8), (const, 0x178, 8) | inferred |
| 60 | 0x806f34 | (unique, 0x1000034c, 8) = ptradd((unique, 0x100002a4, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000034c, 8) | (unique, 0x100002a4, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 61 | 0x806f34 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x168, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x168, 8) | inferred |
| 62 | 0x806f34 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 63 | 0x806f34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003dc, 8), (const, 0x8, 8) | inferred |
| 64 | 0x806f38 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 65 | 0x806f38 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x178, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100000c4, 8), (const, 0x178, 8) | inferred |
| 66 | 0x806f38 | (unique, 0x10000364, 8) = ptradd((unique, 0x100002bc, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000364, 8) | (unique, 0x100002bc, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 67 | 0x806f38 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x168, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000364, 8), (const, 0x168, 8) | inferred |
| 68 | 0x806f38 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x806f38 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 70 | 0x806f38 | (unique, 0x10000444, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x168, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000364, 8), (const, 0x168, 8) | inferred |
| 71 | 0x806f38 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 72 | 0x806f38 | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x4, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x4, 8) | inferred |
| 73 | 0x806f38 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 74 | 0x806f38 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000043c, 8) | exact |
| 75 | 0x806f38 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000454, 8) | exact |
| 76 | 0x806f3c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 77 | 0x806f3c | (register, 0x5120, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x806f40 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 79 | 0x806f40 | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x806f54 | (ram, 0x32b8a0, 8)((unique, 0x10000468, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000468, 8) | inferred |
| 81 | 0x806f54 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x82, 4) | inferred |
| 82 | 0x806f54 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x82, 4) | inferred |
| 83 | 0x806f54 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x82, 4) | inferred |
| 84 | 0x806f54 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x1000045c, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000045c, 4), (const, 0x82, 4) | inferred |
| 85 | 0x806f54 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000460, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000460, 4), (const, 0x82, 4) | inferred |
| 86 | 0x806f54 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000464, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000464, 4), (const, 0x82, 4) | inferred |
| 87 | 0x806f54 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x82, 4) | inferred |
| 88 | 0x806f54 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x82, 4) | inferred |
| 89 | 0x806f54 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | inferred |
| 90 | 0x806f54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x82, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x82, 4) | inferred |
| 91 | 0x806f54 | (unique, 0x1000045c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000045c, 4) | (register, 0x5100, 4) | inferred |
| 92 | 0x806f54 | (unique, 0x10000460, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000460, 4) | (register, 0x5120, 4) | inferred |
| 93 | 0x806f54 | (unique, 0x10000464, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000464, 4) | (register, 0x5160, 4) | inferred |
| 94 | 0x806f54 | (unique, 0x10000468, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x806f58 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 96 | 0x806f58 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 97 | 0x806f60 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 98 | 0x806f64 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 99 | 0x806f68 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5140, 4) | inferred |
| 100 | 0x806f68 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x806f6c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5140, 4) | inferred |
| 102 | 0x806f6c | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x806f70 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5140, 4) | inferred |
| 104 | 0x806f70 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x806f74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 106 | 0x806f78 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 107 | 0x806f8c | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 108 | 0x806f8c | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4) | inferred |
| 109 | 0x806f8c | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x806fa4 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (unique, 0x10000470, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000470, 8),... | inferred |
| 111 | 0x806fa4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xc0, 4) | inferred |
| 112 | 0x806fa4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc0, 4) | inferred |
| 113 | 0x806fa4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc0, 4) | inferred |
| 114 | 0x806fa4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc0, 4) | inferred |
| 115 | 0x806fa4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc0, 4) | inferred |
| 116 | 0x806fa4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc0, 4) | inferred |
| 117 | 0x806fa4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc0, 4) | inferred |
| 118 | 0x806fa4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xc0, 4) | inferred |
| 119 | 0x806fa4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc0, 4) | inferred |
| 120 | 0x806fa4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc0, 4) | inferred |
| 121 | 0x806fa4 | (unique, 0x10000470, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000470, 8) | (register, 0x4008, 8) | inferred |
| 122 | 0x806fa8 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x806fac | if ((register, 0x4000, 1)) goto (ram, 0x807074, 1) |  | (ram, 0x807074, 1), (register, 0x4000, 1) | inferred |
| 124 | 0x806fb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 125 | 0x806fbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 126 | 0x806fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 127 | 0x806fc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 128 | 0x806fd0 | (stack, 0xffffffffffffff48, 4) = copy((stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 129 | 0x806fd4 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | inferred |
| 130 | 0x806fd4 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | inferred |
| 131 | 0x806fd4 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 132 | 0x806fd4 | (stack, 0xffffffffffffff40, 4) = copy((stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 133 | 0x806fd4 | (stack, 0xffffffffffffff44, 4) = copy((stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 134 | 0x806fd8 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 135 | 0x806fdc | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x10000478, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x10000478, 8), (unique, 0x23700, 8), ... | inferred |
| 136 | 0x806fdc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xf1, 4) | inferred |
| 137 | 0x806fdc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xf1, 4) | inferred |
| 138 | 0x806fdc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf1, 4) | inferred |
| 139 | 0x806fdc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf1, 4) | inferred |
| 140 | 0x806fdc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf1, 4) | inferred |
| 141 | 0x806fdc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf1, 4) | inferred |
| 142 | 0x806fdc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf1, 4) | inferred |
| 143 | 0x806fdc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf1, 4) | inferred |
| 144 | 0x806fdc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4) | inferred |
| 145 | 0x806fdc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf1, 4) | inferred |
| 146 | 0x806fdc | (unique, 0x10000478, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000478, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x806fe0 | if ((register, 0x4000, 1)) goto (ram, 0x807070, 1) |  | (ram, 0x807070, 1), (register, 0x4000, 1) | inferred |
| 148 | 0x806fe4 | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | inferred |
| 149 | 0x806ff0 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 150 | 0x806ff0 | (unique, 0x10000488, 8) = (unique, 0x10000480, 8) + (const, 0x3, 8) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x3, 8) | exact |
| 151 | 0x806ff0 | (unique, 0x10000480, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10000480, 8) | (unique, 0x100001cc, 8) | inferred |
| 152 | 0x806ff0 | (unique, 0x23700, 8) = cast((unique, 0x10000488, 8)) | (unique, 0x23700, 8) | (unique, 0x10000488, 8) | inferred |
| 153 | 0x806ff4 | *((unique, 0x10000374, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000374, 8), (stack, 0xfffffffffffff... | exact |
| 154 | 0x806ff4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x108, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x108, 4) | inferred |
| 155 | 0x806ff4 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x806ff4 | (unique, 0x10000374, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 157 | 0x806ff8 | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | inferred |
| 158 | 0x807008 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff44, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4) | exact |
| 159 | 0x807008 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x118, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x118, 4) | inferred |
| 160 | 0x807008 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x807008 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8) | inferred |
| 162 | 0x807014 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 163 | 0x80701c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | exact |
| 164 | 0x80701c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12d, 4) | inferred |
| 165 | 0x80701c | (unique, 0x100001fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 166 | 0x80701c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 167 | 0x807030 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffff3c, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x41a00000, 4) | inferred |
| 168 | 0x807034 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 169 | 0x807034 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x13e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x13e, 4) | inferred |
| 170 | 0x807068 | (ram, 0x32ba80, 8)((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x80, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1), (unique, 0x10000490, 8), (const, 0x3f99999a, 4), (const, 0x42480000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, ... | inferred |
| 171 | 0x807068 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x16e, 4) | inferred |
| 172 | 0x807068 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16e, 4) | inferred |
| 173 | 0x807068 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16e, 4) | inferred |
| 174 | 0x807068 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x16e, 4) | inferred |
| 175 | 0x807068 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16e, 4) | inferred |
| 176 | 0x807068 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16e, 4) | inferred |
| 177 | 0x807068 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16e, 4) | inferred |
| 178 | 0x807068 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x16e, 4) | inferred |
| 179 | 0x807068 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16e, 4) | inferred |
| 180 | 0x807068 | (unique, 0x10000490, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000490, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 181 | 0x80706c | branch((ram, 0x807074, 1)) |  | (ram, 0x807074, 1) | inferred |
| 182 | 0x807070 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x807074 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 184 | 0x807074 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 185 | 0x807094 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 186 | 0x807094 | (register, 0x4000, 1) = copy((register, 0x40b0, 1)) | (register, 0x4000, 1) | (register, 0x40b0, 1) | inferred |
| 187 | 0x807094 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x806ebc\n0x806fac"]
    BB1["Block 1\n0x806fb0\n0x806fe0"]
    BB2["Block 2\n0x807070\n0x807070"]
    BB3["Block 3\n0x806fe4\n0x80706c"]
    BB4["Block 4\n0x807074\n0x807094"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x806ebc | 0x806fac | 0 | 2 |
| 1 | 0x806fb0 | 0x806fe0 | 1 | 2 |
| 2 | 0x807070 | 0x807070 | 1 | 1 |
| 3 | 0x806fe4 | 0x80706c | 1 | 1 |
| 4 | 0x807074 | 0x807094 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x806ebc\n0x806faf"]
    BB1["Block 1\n0x806fb0\n0x806fe3"]
    BB2["Block 2\n0x806fe4\n0x80706f"]
    BB3["Block 3\n0x807070\n0x807073"]
    BB4["Block 4\n0x807074\n0x807097"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x806ebc | 0x806faf | 61 |
| 1 | 0x806fb0 | 0x806fe3 | 13 |
| 2 | 0x806fe4 | 0x80706f | 35 |
| 3 | 0x807070 | 0x807073 | 1 |
| 4 | 0x807074 | 0x807097 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | fScale | float * |
| parameter | ScreenCoords | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| global_write | addr: (unique, 0x10000374, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LaserScopeDot["LaserScopeDot"]
    GetWeaponInfo_callee["GetWeaponInfo"]
    LaserScopeDot -->|"call"| GetWeaponInfo_callee
    Normalise_callee["Normalise"]
    LaserScopeDot -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    LaserScopeDot -->|"call"| ProcessLineOfSight_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    LaserScopeDot -->|"call"| CalcScreenCoors_callee
    RegisterCorona_callee["RegisterCorona"]
    LaserScopeDot -->|"call"| RegisterCorona_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x806ef4` | No | Yes | GetWeaponInfo |
| `Normalise` | `CVector` | `0x32b8a0` | `0x806f54` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x806fa4` | No | Yes | ProcessLineOfSight |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x806fdc` | No | Yes | CalcScreenCoors |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x807068` | No | Yes | RegisterCorona |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b70` | — | — | INDIRECTION | No | Yes |
| `0x9103d0` | — | — | DATA | No | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

