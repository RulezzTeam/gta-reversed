# Function: `AddGunshell`

> **Qualified Name:** `CWeapon::AddGunshell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80572c` |
| **Signature** | `void AddGunshell(CWeapon * this, CEntity * pEntity, CVector * posGunshell, CVector2D * dirGunshell, float fGunshellSize)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x80572c` .. `0x8058d3` |

## Function Metadata

**Comment:**

Weapon.cpp:1347
DWARF DIE: 132a838
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddGunshell(CWeapon * this, CEntity * pEntity, CVector * posGunshell, CVector2D * dirGunshell, float fGunshellSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80572c
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void AddGunshell(CWeapon * this, CEntity * pEntity, CVector * posGunshell, CVector2D * dirGunshell, float fGunshellSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CWeapon * | CWeapon
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CVector2D * | CVector2D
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
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:1347
   DWARF DIE: 132a838
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddGunshell(CWeapon * this, CEntity * pEntity, CVector *
   posGunshell, CVector2D * dirGunshell, float fGunshellSize) */

void __thiscall
CWeapon::AddGunshell
          (CWeapon *this,CEntity *pEntity,CVector *posGunshell,CVector2D *dirGunshell,
          float fGunshellSize)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  FxPrtMult_c local_70;
  RwV3d local_50;
  
                    /* Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector gunshellSpeed@[???]
                       Unresolved local var: int32 rot_spd@[???] */
  if ((pEntity != (CEntity *)0x0) && (bVar3 = CEntity::GetIsOnScreen(pEntity), bVar3)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pEntity->super_CPlaceable).m_pMat;
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    pCVar2 = &(pEntity->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar9 = (pCVar1->m_translate).super_RwV3d.y;
    uVar10 = (pCVar1->m_translate).super_RwV3d.z;
    uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar7 = (float)uVar9 - (float)uVar11;
    fVar8 = (float)uVar10 - (float)((ulong)uVar11 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 <= 100.0) {
      local_50.x = dirGunshell->x * 20.0 * 0.05;
      local_50.y = dirGunshell->y * 20.0 * 0.05;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar4 = rand();
      local_50.z = ((float)iVar4 * 4.656613e-10 * 0.06 + 0.02) * 20.0;
      rand();
      FxPrtMult_c::FxPrtMult_c(&local_70,0.5,0.5,0.5,1.0,fGunshellSize,1.0,1.0);
      if ((this->m_eWeaponType | WEAPONTYPE_GOLFCLUB) == WEAPONTYPE_SPAS12_SHOTGUN) {
        local_70.m_red = 0.6;
        local_70.m_green = 0.1;
        local_70.m_blue = 0.1;
      }
      FxSystem_c::AddParticle
                (g_fx.m_fxSysGunshell,&posGunshell->super_RwV3d,&local_50,0.0,&local_70,-1.0,1.2,0.6
                 ,'\0');
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80572c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x80572c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x805758` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x805758` | **CBRANCH** | `` | `(ram, 0x8058bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x805760` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x805760` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x805760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x805760` | **INDIRECT** | `(ram, 0xb062d0, 8)` | `(ram, 0xb062d0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x805760` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x805764` | **CBRANCH** | `` | `(ram, 0x8058bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x805770` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x805770` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x805770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x805774` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x805774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x80577c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x80577c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x80577c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x805780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x805784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x805788` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x805788` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d0, 8), (unique, 0x100001d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x805788` | **COPY** | `(unique, 0x100001d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x805788` | **COPY** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001e0, 8)` | Direct copy/assignment of a value |
| 24 | `0x805788` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x80578c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x805790` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x805794` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x805794` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c0, 8), (unique, 0x100001c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x805794` | **COPY** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x805794` | **COPY** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001e8, 8)` | Direct copy/assignment of a value |
| 31 | `0x805794` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x805798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 33 | `0x805798` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x805798` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x805798` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x80579c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 37 | `0x80579c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x80579c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x80579c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x8057a0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x8057a0` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x8057a0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x8057a0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x8057a0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x8057a0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x8057a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 47 | `0x8057a0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 48 | `0x8057a4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 49 | `0x8057a4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x8057a4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x8057a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x8057a4` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 53 | `0x8057ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x8057b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100001f8, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 55 | `0x8057b0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000204, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 56 | `0x8057b0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x8057b0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x8057b0` | **INT_RIGHT** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001fc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x8057b0` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 60 | `0x8057b0` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 61 | `0x8057b0` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 62 | `0x8057b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x8057b8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 64 | `0x8057bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x8057bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x8057c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 67 | `0x8057cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 68 | `0x8057cc` | **CBRANCH** | `` | `(ram, 0x8058bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x8057d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 70 | `0x8057d0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x8057e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 72 | `0x8057e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 73 | `0x8057ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x8057ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x8057f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 76 | `0x8057f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 77 | `0x8057fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 78 | `0x8057fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x8057fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x8057fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x8057fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x8057fc` | **INDIRECT** | `(ram, 0xb062d0, 8)` | `(ram, 0xb062d0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x8057fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x805818` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 85 | `0x80581c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 86 | `0x805820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d75c28f, 4)` | Floating-point multiplication |
| 87 | `0x805820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 88 | `0x805824` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 89 | `0x80582c` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 90 | `0x80582c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x80582c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x80582c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x80582c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x80582c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x80582c` | **INDIRECT** | `(ram, 0xb062d0, 8)` | `(ram, 0xb062d0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x80582c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x805850` | **CALL** | `` | `(ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f000000, 4), (cons...` | Direct function call |
| 98 | `0x805850` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x805850` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x805850` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x805850` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x805850` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x805850` | **INDIRECT** | `(ram, 0xb062d0, 8)` | `(ram, 0xb062d0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x805850` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x805854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 106 | `0x805854` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x805858` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 108 | `0x80585c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 109 | `0x805860` | **CBRANCH** | `` | `(ram, 0x805884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x80587c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 111 | `0x80587c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 112 | `0x80587c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 113 | `0x805880` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 114 | `0x805884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x805884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x8058a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x8058b8` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062d0, 8), (unique, 0x10000208, 8), (uni...` | Direct function call |
| 118 | `0x8058b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x8058b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x8058b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x8058b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x8058b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x8058b8` | **INDIRECT** | `(ram, 0xb062d0, 8)` | `(ram, 0xb062d0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x8058b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x8058b8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x8058bc` | **MULTIEQUAL** | `(ram, 0xb062d0, 8)` | `(ram, 0xb062d0, 8), (ram, 0xb062d0, 8), (ram, 0xb062d0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x8058bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x8058d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x8058d0` | **COPY** | `(ram, 0xb062d0, 8)` | `(ram, 0xb062d0, 8)` | Direct copy/assignment of a value |
| 130 | `0x8058d0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 133 | 154 | 21 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 51 | 1070 | 1019 |
| fVar8 | (register, 0x5024, 4) | ? | — | 139 | 150 | 11 |
| fVar7 | (register, 0x5020, 4) | ? | — | 138 | 149 | 11 |
| uVar10 | (register, 0x5044, 4) | ? | — | 1103 | 1117 | 14 |
| uVar9 | (register, 0x5040, 4) | ? | — | 1102 | 1115 | 13 |
| uVar11 | (register, 0x5060, 8) | ? | — | 128 | 1116 | 988 |
| this | (register, 0x4000, 8) | ? | — | 1077 | 1077 | 0 |
| posGunshell | (register, 0x4010, 8) | ? | — | 1118 | 1118 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 37 | 1065 | 1028 |
| fGunshellSize | (register, 0x5000, 4) | ? | — | 301 | 301 | 0 |
| dirGunshell | (register, 0x4018, 8) | ? | — | 1075 | 1076 | 1 |
| local_50 | (register, 0x5000, 4) | ? | — | 205 | 970 | 765 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 970 | 971 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 971 | 972 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 972 | 973 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 973 | 973 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 955 | 955 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 955 | 956 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 956 | 957 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 957 | 958 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 958 | 961 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 961 | 1105 | 144 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 959 | 961 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 959 | 959 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 464 | 1073 | 609 |
| pCVar2 | (unique, 0x100001c0, 8) | ? | — | 464 | 1108 | 644 |
| pCVar2 | (unique, 0x100001c8, 8) | ? | — | 464 | 1109 | 645 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 466 | 1098 | 632 |
| pCVar1 | (unique, 0x100001d0, 8) | ? | — | 466 | 1110 | 644 |
| pCVar1 | (unique, 0x100001d8, 8) | ? | — | 466 | 1111 | 645 |
| iVar4 | (register, 0x4000, 4) | ? | — | 231 | 253 | 22 |
| bVar3 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| posGunshell | CVector * | 1 |
| pEntity | CEntity * | 1 |
| fGunshellSize | float | 1 |
| dirGunshell | CVector2D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x805884 | INDIRECT@0x8058b8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x805794 | PTRSUB@0x80579c, PTRSUB@0x8057a4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x805788 | PTRSUB@0x805798, PTRSUB@0x8057a0, PTRSUB@0x8057a0 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 70

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80572c | — |
| block_1 | BlockNode | B1 | 0x80575c | — |
| block_2 | BlockNode | B2 | 0x805768 | — |
| block_3 | BlockNode | B3 | 0x805788 | — |
| block_4 | BlockNode | B4 | 0x805788 | — |
| block_5 | BlockNode | B5 | 0x805794 | — |
| block_6 | BlockNode | B6 | 0x805794 | — |
| block_7 | BlockNode | B7 | 0x8057d0 | — |
| block_8 | BlockNode | B8 | 0x805864 | — |
| block_9 | BlockNode | B9 | 0x805884 | — |
| block_10 | BlockNode | B10 | 0x8058bc | — |
| stmt_0 | StmtNode | assignment | 0x80572c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80572c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x805758 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x805758 | 3 |
| expr_7 | ExprNode | None (ram, 0x8058bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x805760 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x805760 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x805760 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x805760 | 7 |
| expr_15 | ExprNode | (ram, 0xb062d0, 8) (ram, 0xb062d0, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x805760 | 8 |
| expr_17 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x805764 | 9 |
| expr_19 | ExprNode | None (ram, 0x8058bc, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x805770 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x805770 | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x805770 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x805774 | 13 |
| expr_27 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x805774 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x80577c | 15 |
| expr_31 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x80577c | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x80577c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x805780 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x805784 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x805788 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x805788 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d0, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x805788 | 22 |
| expr_45 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x805788 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x805788 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x80578c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x805790 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x805794 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x805794 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c0, 8), (unique, 0x100001c8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x805794 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x805794 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x805794 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x805798 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x805798 | 33 |
| expr_67 | ExprNode | (unique, 0x10000120, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x805798 | 34 |
| expr_69 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x805798 | 35 |
| expr_71 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x80579c | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x80579c | 37 |
| expr_75 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x80579c | 38 |
| expr_77 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x80579c | 39 |
| expr_79 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x8057a0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000188, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x8057a0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x8057a0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x8057a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x8057a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x8057a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x8057a0 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_94 | StmtNode | load | 0x8057a0 | 47 |
| expr_95 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x8057a4 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x8057a4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x8057a4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x8057a4 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x8057a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x8057ac | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x8057b0 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (unique, 0x100001f8, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x8057b0 | 55 |
| expr_111 | ExprNode | (register, 0x5024, 4) (unique, 0x10000204, 4), (register, 0x5064, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x8057b0 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x8057b0 | 57 |
| expr_115 | ExprNode | (register, 0x5064, 4) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x8057b0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001fc, 8), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x8057b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f8, 4) (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x8057b0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001fc, 8) (register, 0x5060, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x8057b0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000204, 4) (register, 0x5044, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x8057b8 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x8057b8 | 63 |
| expr_127 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x8057bc | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x8057bc | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x8057c4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x8057cc | 67 |
| expr_135 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x8057cc | 68 |
| expr_137 | ExprNode | None (ram, 0x8058bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_138 | StmtNode | load | 0x8057d0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x8057d0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x8057e0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x8057e4 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_146 | StmtNode | load | 0x8057ec | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x8057ec | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x8057f0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x8057f4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_154 | StmtNode | call | 0x8057fc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x8057fc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x8057fc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x8057fc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0xe7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x8057fc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0xe7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x8057fc | 82 |
| expr_165 | ExprNode | (ram, 0xb062d0, 8) (ram, 0xb062d0, 8), (const, 0xe7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x8057fc | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x805818 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80581c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x30000000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x805820 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d75c28f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x805820 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x805824 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_178 | StmtNode | call | 0x80582c | 89 |
| expr_179 | ExprNode | None (ram, 0x329460, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x80582c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x111, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80582c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x111, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x80582c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x111, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x80582c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x111, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80582c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x111, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x80582c | 95 |
| expr_191 | ExprNode | (ram, 0xb062d0, 8) (ram, 0xb062d0, 8), (const, 0x111, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x80582c | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x111, 4) | — | — |
| stmt_194 | StmtNode | call | 0x805850 | 97 |
| expr_195 | ExprNode | None (ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f000000, 4), (const, ... | — | — |
| stmt_196 | StmtNode | assignment | 0x805850 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x12d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x805850 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x805850 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x805850 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x12d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x805850 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x805850 | 103 |
| expr_207 | ExprNode | (ram, 0xb062d0, 8) (ram, 0xb062d0, 8), (const, 0x12d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x805850 | 104 |
| expr_209 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12d, 4) | — | — |
| stmt_210 | StmtNode | load | 0x805854 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x805854 | 106 |
| expr_213 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x805858 | 107 |
| expr_215 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x80585c | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x1b, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x805860 | 109 |
| expr_219 | ExprNode | None (ram, 0x805884, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x80587c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x80587c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x80587c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x805880 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x805884 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x805884 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x8058a4 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x8058b8 | 117 |
| expr_235 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062d0, 8), (unique, 0x10000208, 8), (unique... | — | — |
| stmt_236 | StmtNode | assignment | 0x8058b8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x178, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x8058b8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x178, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x8058b8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x178, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x8058b8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x178, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x8058b8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x178, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x8058b8 | 123 |
| expr_247 | ExprNode | (ram, 0xb062d0, 8) (ram, 0xb062d0, 8), (const, 0x178, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x8058b8 | 124 |
| expr_249 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x178, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x8058b8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000208, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x8058bc | 126 |
| expr_253 | ExprNode | (ram, 0xb062d0, 8) (ram, 0xb062d0, 8), (ram, 0xb062d0, 8), (ram, 0xb062d0, 8)... | — | — |
| stmt_254 | StmtNode | assignment | 0x8058bc | 127 |
| expr_255 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_256 | StmtNode | return | 0x8058d0 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x8058d0 | 129 |
| expr_259 | ExprNode | (ram, 0xb062d0, 8) (ram, 0xb062d0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x8058d0 | 130 |
| expr_261 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80572c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x80572c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x805758 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x805758 | if ((unique, 0x31600, 1)) goto (ram, 0x8058bc, 1) |  | (ram, 0x8058bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x805760 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x805760 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x29, 4) | inferred |
| 6 | 0x805760 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x29, 4) | inferred |
| 7 | 0x805760 | (ram, 0xb062d0, 8) = indirect((ram, 0xb062d0, 8), (const, 0x29, 4)) | (ram, 0xb062d0, 8) | (ram, 0xb062d0, 8), (const, 0x29, 4) | inferred |
| 8 | 0x805760 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x29, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x29, 4) | inferred |
| 9 | 0x805764 | if ((register, 0x4000, 1)) goto (ram, 0x8058bc, 1) |  | (ram, 0x8058bc, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x805770 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x805770 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x805770 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x18, 8) | inferred |
| 13 | 0x805774 | (unique, 0x10000098, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x805774 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 15 | 0x80577c | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 16 | 0x80577c | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 17 | 0x80577c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x805780 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x805784 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 20 | 0x805788 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x805788 | (unique, 0x3b500, 8) = phi((unique, 0x100001d0, 8), (unique, 0x100001d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d0, 8), (unique, 0x100001d8, 8) | inferred |
| 22 | 0x805788 | (unique, 0x100001d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d0, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x805788 | (unique, 0x100001d8, 8) = copy((unique, 0x100001e0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001e0, 8) | inferred |
| 24 | 0x805788 | (unique, 0x100001e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e0, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x80578c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 26 | 0x805790 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x805794 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x805794 | (unique, 0x3b500, 8) = phi((unique, 0x100001c0, 8), (unique, 0x100001c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c0, 8), (unique, 0x100001c8, 8) | inferred |
| 29 | 0x805794 | (unique, 0x100001c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x805794 | (unique, 0x100001c8, 8) = copy((unique, 0x100001e8, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001e8, 8) | inferred |
| 31 | 0x805794 | (unique, 0x100001e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e8, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x805798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 33 | 0x805798 | (unique, 0x10000120, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x805798 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 35 | 0x805798 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 36 | 0x80579c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 37 | 0x80579c | (unique, 0x100000c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x80579c | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x80579c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 40 | 0x8057a0 | (unique, 0x10000188, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x8057a0 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 42 | 0x8057a0 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 43 | 0x8057a0 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x8057a0 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x8057a0 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 46 | 0x8057a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 47 | 0x8057a0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 48 | 0x8057a4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 49 | 0x8057a4 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x8057a4 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x8057a4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | inferred |
| 52 | 0x8057a4 | (unique, 0x100001f0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f0, 8) | (unique, 0xcb00, 8) | inferred |
| 53 | 0x8057ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x8057b0 | (register, 0x5020, 4) = float_sub((unique, 0x100001f8, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100001f8, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x8057b0 | (register, 0x5024, 4) = float_sub((unique, 0x10000204, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000204, 4), (register, 0x5064, 4) | inferred |
| 56 | 0x8057b0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 57 | 0x8057b0 | (register, 0x5064, 4) = subpiece((unique, 0x100001b8, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 58 | 0x8057b0 | (unique, 0x100001b8, 8) = int_right((unique, 0x100001fc, 8), (const, 0x20, 4)) | (unique, 0x100001b8, 8) | (unique, 0x100001fc, 8), (const, 0x20, 4) | inferred |
| 59 | 0x8057b0 | (unique, 0x100001f8, 4) = cast((register, 0x5040, 4)) | (unique, 0x100001f8, 4) | (register, 0x5040, 4) | inferred |
| 60 | 0x8057b0 | (unique, 0x100001fc, 8) = cast((register, 0x5060, 8)) | (unique, 0x100001fc, 8) | (register, 0x5060, 8) | inferred |
| 61 | 0x8057b0 | (unique, 0x10000204, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000204, 4) | (register, 0x5044, 4) | inferred |
| 62 | 0x8057b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x8057b8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 64 | 0x8057bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x8057bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x8057c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 67 | 0x8057cc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 68 | 0x8057cc | if ((unique, 0x2800, 1)) goto (ram, 0x8058bc, 1) |  | (ram, 0x8058bc, 1), (unique, 0x2800, 1) | inferred |
| 69 | 0x8057d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 70 | 0x8057d0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 71 | 0x8057e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 72 | 0x8057e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 73 | 0x8057ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x8057ec | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 75 | 0x8057f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 76 | 0x8057f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 77 | 0x8057fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 78 | 0x8057fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe7, 4) | inferred |
| 79 | 0x8057fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe7, 4) | inferred |
| 80 | 0x8057fc | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0xe7, 4) | inferred |
| 81 | 0x8057fc | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0xe7, 4) | inferred |
| 82 | 0x8057fc | (ram, 0xb062d0, 8) = indirect((ram, 0xb062d0, 8), (const, 0xe7, 4)) | (ram, 0xb062d0, 8) | (ram, 0xb062d0, 8), (const, 0xe7, 4) | inferred |
| 83 | 0x8057fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe7, 4) | inferred |
| 84 | 0x805818 | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 85 | 0x80581c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 86 | 0x805820 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d75c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d75c28f, 4) | inferred |
| 87 | 0x805820 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3ca3d70a, 4) | inferred |
| 88 | 0x805824 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 89 | 0x80582c | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 90 | 0x80582c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x111, 4) | inferred |
| 91 | 0x80582c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x111, 4) | inferred |
| 92 | 0x80582c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x111, 4) | inferred |
| 93 | 0x80582c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x111, 4) | inferred |
| 94 | 0x80582c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x111, 4) | inferred |
| 95 | 0x80582c | (ram, 0xb062d0, 8) = indirect((ram, 0xb062d0, 8), (const, 0x111, 4)) | (ram, 0xb062d0, 8) | (ram, 0xb062d0, 8), (const, 0x111, 4) | inferred |
| 96 | 0x80582c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x111, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x111, 4) | inferred |
| 97 | 0x805850 | (ram, 0x3304e0, 8)((register, 0x8, 8), (const, 0x3f000000, 4), (const, 0x3f000000, 4), (const, 0x3f000000, 4), (const, 0x3f800000, 4), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f000000, 4), (co... | inferred |
| 98 | 0x805850 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12d, 4) | inferred |
| 99 | 0x805850 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12d, 4) | inferred |
| 100 | 0x805850 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4) | inferred |
| 101 | 0x805850 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12d, 4) | inferred |
| 102 | 0x805850 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4) | inferred |
| 103 | 0x805850 | (ram, 0xb062d0, 8) = indirect((ram, 0xb062d0, 8), (const, 0x12d, 4)) | (ram, 0xb062d0, 8) | (ram, 0xb062d0, 8), (const, 0x12d, 4) | inferred |
| 104 | 0x805850 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12d, 4) | inferred |
| 105 | 0x805854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 106 | 0x805854 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x805858 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 108 | 0x80585c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x1b, 4) | inferred |
| 109 | 0x805860 | if ((register, 0x108, 1)) goto (ram, 0x805884, 1) |  | (ram, 0x805884, 1), (register, 0x108, 1) | inferred |
| 110 | 0x80587c | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 111 | 0x80587c | (stack, 0xffffffffffffff90, 4) = copy((const, 0x3f19999a, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x3f19999a, 4) | inferred |
| 112 | 0x80587c | (stack, 0xffffffffffffff94, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x3dcccccd, 4) | inferred |
| 113 | 0x805880 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x3dcccccd, 4) | inferred |
| 114 | 0x805884 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 115 | 0x805884 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 116 | 0x8058a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 117 | 0x8058b8 | (ram, 0x329450, 8)((ram, 0xb062d0, 8), (unique, 0x10000208, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062d0, 8), (unique, 0x10000208, 8), (u... | inferred |
| 118 | 0x8058b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x178, 4) | inferred |
| 119 | 0x8058b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x178, 4) | inferred |
| 120 | 0x8058b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x178, 4) | inferred |
| 121 | 0x8058b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x178, 4) | inferred |
| 122 | 0x8058b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x178, 4) | inferred |
| 123 | 0x8058b8 | (ram, 0xb062d0, 8) = indirect((ram, 0xb062d0, 8), (const, 0x178, 4)) | (ram, 0xb062d0, 8) | (ram, 0xb062d0, 8), (const, 0x178, 4) | inferred |
| 124 | 0x8058b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x178, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x178, 4) | inferred |
| 125 | 0x8058b8 | (unique, 0x10000208, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000208, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 126 | 0x8058bc | (ram, 0xb062d0, 8) = phi((ram, 0xb062d0, 8), (ram, 0xb062d0, 8), (ram, 0xb062d0, 8), (ram, 0xb062d0, 8)) | (ram, 0xb062d0, 8) | (ram, 0xb062d0, 8), (ram, 0xb062d0, 8), (ram, 0xb062d0, 8), (ram, 0... | inferred |
| 127 | 0x8058bc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 128 | 0x8058d0 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x8058d0 | (ram, 0xb062d0, 8) = copy((ram, 0xb062d0, 8)) | (ram, 0xb062d0, 8) | (ram, 0xb062d0, 8) | inferred |
| 130 | 0x8058d0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x80572c\n0x805758"]
    BB1["Block 1\n0x80575c\n0x805764"]
    BB2["Block 2\n0x805768\n0x805788"]
    BB3["Block 3\n0x805788\n0x805788"]
    BB4["Block 4\n0x805788\n0x805794"]
    BB5["Block 5\n0x805794\n0x805794"]
    BB6["Block 6\n0x805794\n0x8057cc"]
    BB7["Block 7\n0x8057d0\n0x805860"]
    BB8["Block 8\n0x805864\n0x805880"]
    BB9["Block 9\n0x805884\n0x8058b8"]
    BB10["Block 10\n0x8058bc\n0x8058d0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80572c | 0x805758 | 0 | 2 |
| 1 | 0x80575c | 0x805764 | 1 | 2 |
| 2 | 0x805768 | 0x805788 | 1 | 2 |
| 3 | 0x805788 | 0x805788 | 1 | 1 |
| 4 | 0x805788 | 0x805794 | 2 | 2 |
| 5 | 0x805794 | 0x805794 | 1 | 1 |
| 6 | 0x805794 | 0x8057cc | 2 | 2 |
| 7 | 0x8057d0 | 0x805860 | 1 | 2 |
| 8 | 0x805864 | 0x805880 | 1 | 1 |
| 9 | 0x805884 | 0x8058b8 | 2 | 1 |
| 10 | 0x8058bc | 0x8058d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x80572c\n0x80575b"]
    BB1["Block 1\n0x80575c\n0x805767"]
    BB2["Block 2\n0x805768\n0x8057cf"]
    BB3["Block 3\n0x8057d0\n0x805863"]
    BB4["Block 4\n0x805864\n0x805883"]
    BB5["Block 5\n0x805884\n0x8058bb"]
    BB6["Block 6\n0x8058bc\n0x8058d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80572c | 0x80575b | 12 |
| 1 | 0x80575c | 0x805767 | 3 |
| 2 | 0x805768 | 0x8057cf | 26 |
| 3 | 0x8057d0 | 0x805863 | 37 |
| 4 | 0x805864 | 0x805883 | 8 |
| 5 | 0x805884 | 0x8058bb | 14 |
| 6 | 0x8058bc | 0x8058d3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | posGunshell | CVector * |
| parameter | pEntity | CEntity * |
| parameter | fGunshellSize | float |
| parameter | dirGunshell | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddGunshell["AddGunshell"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> AddGunshell
    AddGunshell_caller["AddGunshell"]
    AddGunshell_caller --> AddGunshell
    GetIsOnScreen_callee["GetIsOnScreen"]
    AddGunshell -->|"call"| GetIsOnScreen_callee
    rand_callee["rand"]
    AddGunshell -->|"call"| rand_callee
    rand_callee["rand"]
    AddGunshell -->|"call"| rand_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddGunshell -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    AddGunshell -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `AddGunshell` | `CWeapon` | `0x330260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x805760` | No | Yes | GetIsOnScreen |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8057fc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x80582c` | No | Yes | rand |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x805850` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x8058b8` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491e0` | — | — | DATA | No | Yes |
| `0x33026c` | CWeapon::AddGunshell | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b40` | — | — | INDIRECTION | No | Yes |
| `0x9102a0` | — | — | DATA | No | Yes |
| `0x801dd8` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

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

