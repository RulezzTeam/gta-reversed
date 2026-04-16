# Function: `AddPickups`

> **Qualified Name:** `Interior_c::AddPickups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62c2cc` |
| **Signature** | `void AddPickups(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x62c2cc` .. `0x62c5a7` |

## Function Metadata

**Comment:**

Interior.cpp:1968
DWARF DIE: b3766c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddPickups(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62c2cc
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void AddPickups(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * CALLEE: GenerateNewOne_WeaponType @ 0x32a5e0 | CPickups
 * TYPE: Interior_c * | Interior_c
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
 * TYPE: byte | byte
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
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: eWeaponType | eWeaponType
 * TYPE: uint | uint
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1968
   DWARF DIE: b3766c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddPickups(Interior_c * this) */

void __thiscall Interior_c::AddPickups(Interior_c *this)

{
  byte bVar1;
  byte bVar2;
  CVector Coors;
  CVector Coors_00;
  UInt16 UVar3;
  uint uVar4;
  eWeaponType WeaponType;
  CInteriorAttr *pCVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  RwV3d local_b0;
  
                    /* Unresolved local var: int32 numPickups@[???]
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: int32 maxPickups@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (179999 < CTimer::m_snTimeInMilliseconds - g_interiorMan.m_timeLastPickupsGenerated) {
    iVar7 = 0;
    iVar8 = 0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 tileX@[???]
                       Unresolved local var: int32 tileY@[???]
                       Unresolved local var: int32 tileStatus@[???] */
      bVar1 = this->m_box->m_width;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      bVar2 = this->m_box->m_depth;
      iVar6 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)(int)(bVar1 - 1));
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
      pCVar5 = this->m_box;
      if ((((iVar6 < (int)(uint)pCVar5->m_width) && (-1 < iVar6)) &&
          (uVar4 = (uint)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)(int)(bVar2 - 1)),
          uVar4 < pCVar5->m_depth)) &&
         ((bVar1 = this->m_tiles[iVar6][(int)uVar4], bVar1 < 5 &&
          ((1 << (ulong)(bVar1 & 0x1f) & 0x19U) != 0)))) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
        local_b0.x = (float)iVar6 + (float)(int)-(uint)pCVar5->m_width * 0.5 + 0.5;
        local_b0.y = (float)(int)uVar4 + (float)(int)-(uint)pCVar5->m_depth * 0.5 + 0.5;
        local_b0.z = (float)(int)-(uint)pCVar5->m_height * 0.5;
        RwV3dTransformPoints(&local_b0,&local_b0,1,&this->m_mat);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
        UVar3 = MI_MONEY;
        if ((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0) < 0x4b) {
          Coors.super_RwV3d.y = local_b0.y;
          Coors.super_RwV3d.x = local_b0.x;
          Coors.super_RwV3d.z = local_b0.z;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          CPickups::GenerateNewOne
                    (Coors,(uint)UVar3,'\b',
                     (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 40.0) + 10,0,false,(char *)0x0)
          ;
        }
        else {
                    /* Begin: lexical_block_1_3_3
                       Unresolved local var: int32 randWeapon@[???]
                       Unresolved local var: eWeaponType weaponType@[???] */
          local_b0.z = local_b0.z + 0.5;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          iVar6 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0);
          if (iVar6 < 0x28) {
            WeaponType = WEAPONTYPE_BASEBALLBAT;
          }
          else if (iVar6 < 0x50) {
            WeaponType = WEAPONTYPE_PISTOL;
          }
          else {
            WeaponType = WEAPONTYPE_KNIFE;
            if (0x59 < iVar6) {
              WeaponType = WEAPONTYPE_SHOTGUN;
            }
          }
          Coors_00.super_RwV3d.y = local_b0.y;
          Coors_00.super_RwV3d.x = local_b0.x;
          Coors_00.super_RwV3d.z = local_b0.z;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          CPickups::GenerateNewOne_WeaponType
                    (Coors_00,WeaponType,'\x03',
                     (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 15.0) + 3,false,(char *)0x0);
        }
        iVar7 = iVar7 + 1;
      }
    } while ((iVar8 < 99) && (iVar8 = iVar8 + 1, iVar7 < 1));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62c2cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62c2cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62c31c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xd318c4, 4)` | Integer subtraction |
| 3 | `0x62c328` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2bf1f, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x62c32c` | **CBRANCH** | `` | `(ram, 0x62c578, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x62c350` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x62c354` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x62c358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62c370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x62c370` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x62c370` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x62c370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x62c370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x62c370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x62c370` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x62c370` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x62c370` | **MULTIEQUAL** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (ram, 0xd318c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x62c370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62c374` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x62c374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62c378` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x62c378` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x62c37c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 23 | `0x62c37c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x62c37c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x62c37c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x62c37c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x62c37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x62c37c` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x62c380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x62c380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62c384` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 32 | `0x62c388` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 33 | `0x62c38c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 34 | `0x62c390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x62c390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x62c394` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100001a7, 4)` | P-code operation |
| 37 | `0x62c394` | **CAST** | `(unique, 0x100001a7, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 38 | `0x62c398` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x62c39c` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x62c3a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 41 | `0x62c3a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x62c3a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x62c3a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x62c3a0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x62c3a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x62c3a0` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x62c3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x62c3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x62c3a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x62c3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x62c3ac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x62c3b0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40a8, 4), (unique, 0x100001ab, 4)` | Signed integer less-than (<) |
| 53 | `0x62c3b0` | **CBRANCH** | `` | `(ram, 0x62c564, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x62c3b0` | **CAST** | `(unique, 0x100001ab, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 55 | `0x62c3b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 56 | `0x62c3b4` | **CBRANCH** | `` | `(ram, 0x62c564, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x62c3b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 58 | `0x62c3bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer subtraction |
| 59 | `0x62c3bc` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x62c3c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x62c3c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x62c3c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 63 | `0x62c3c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 64 | `0x62c3cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100001af, 4)` | P-code operation |
| 65 | `0x62c3cc` | **CAST** | `(unique, 0x100001af, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 66 | `0x62c3d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 67 | `0x62c3d4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 68 | `0x62c3d8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x62c3dc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | Unsigned integer less-than (<) |
| 70 | `0x62c3dc` | **CBRANCH** | `` | `(ram, 0x62c564, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 71 | `0x62c3e0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x62c3e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001b3, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x62c3e4` | **CAST** | `(unique, 0x100001b3, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 74 | `0x62c3e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x62c3e8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62c3e8` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000016d, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x62c3e8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x62c3e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x62c3f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| 80 | `0x62c3f0` | **CBRANCH** | `` | `(ram, 0x62c564, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x62c3f4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 82 | `0x62c3f4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x62c3f4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 84 | `0x62c3f4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x62c3f8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x19, 4)` | Bitwise AND |
| 86 | `0x62c3fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x62c3fc` | **CBRANCH** | `` | `(ram, 0x62c564, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x62c400` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 89 | `0x62c400` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x62c404` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 91 | `0x62c408` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100001b7, 4)` | P-code operation |
| 92 | `0x62c408` | **CAST** | `(unique, 0x100001b7, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 93 | `0x62c40c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 94 | `0x62c40c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x62c410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 96 | `0x62c418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x62c418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x62c41c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001bb, 4)` | P-code operation |
| 99 | `0x62c41c` | **CAST** | `(unique, 0x100001bb, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 100 | `0x62c428` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 101 | `0x62c428` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x62c42c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100001bf, 4)` | P-code operation |
| 103 | `0x62c42c` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 104 | `0x62c430` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 105 | `0x62c430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x62c434` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 107 | `0x62c43c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x62c43c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62c448` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 110 | `0x62c448` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x62c44c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001c3, 4)` | P-code operation |
| 112 | `0x62c44c` | **CAST** | `(unique, 0x100001c3, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 113 | `0x62c450` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 114 | `0x62c458` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 115 | `0x62c458` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x62c458` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x62c458` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x62c458` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x62c458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x62c458` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x62c45c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 122 | `0x62c45c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x62c45c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x62c45c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x62c45c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x62c45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x62c45c` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x62c45c` | **COPY** | `(unique, 0x100001a5, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 129 | `0x62c460` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 130 | `0x62c464` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 131 | `0x62c468` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 132 | `0x62c46c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 133 | `0x62c470` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 134 | `0x62c478` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x4b, 4)` | Signed integer less-than (<) |
| 135 | `0x62c478` | **CBRANCH** | `` | `(ram, 0x62c4cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 136 | `0x62c480` | **PIECE** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000d9, 4), (unique, 0x100000d5, 4)` | Concatenate two values into a larger one |
| 137 | `0x62c480` | **PIECE** | `(unique, 0x100000d5, 12)` | `(unique, 0x100000dd, 4), (unique, 0x100000d5, 8)` | Concatenate two values into a larger one |
| 138 | `0x62c480` | **COPY** | `(unique, 0x100000dd, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 139 | `0x62c480` | **COPY** | `(unique, 0x100000d9, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 140 | `0x62c480` | **COPY** | `(unique, 0x100000d5, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 141 | `0x62c488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 142 | `0x62c488` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x62c488` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x62c488` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x62c488` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x62c488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x62c488` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x62c48c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 149 | `0x62c490` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 150 | `0x62c494` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 151 | `0x62c498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 152 | `0x62c49c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 153 | `0x62c4a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer addition |
| 154 | `0x62c4c4` | **CALL** | `` | `(ram, 0x32e390, 8), (unique, 0x100000d5, 12), (register, 0x4000, 4), ...` | Direct function call |
| 155 | `0x62c4c4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x100001a5, 2)` | Zero-extend integer to a larger bit-width |
| 156 | `0x62c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x62c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x62c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x62c4c4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x62c4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x62c4c4` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x62c4c8` | **BRANCH** | `` | `(ram, 0x62c560, 1)` | Unconditional jump to target address |
| 163 | `0x62c4d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 164 | `0x62c4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 165 | `0x62c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x62c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x62c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x62c4d8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x62c4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x62c4d8` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x62c4dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 172 | `0x62c4e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 173 | `0x62c4e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 174 | `0x62c4e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 175 | `0x62c4ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 176 | `0x62c4f4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x28, 4)` | Signed integer less-than (<) |
| 177 | `0x62c4f4` | **CBRANCH** | `` | `(ram, 0x62c500, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 178 | `0x62c4f8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 179 | `0x62c4fc` | **BRANCH** | `` | `(ram, 0x62c51c, 1)` | Unconditional jump to target address |
| 180 | `0x62c504` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x50, 4)` | Signed integer less-than (<) |
| 181 | `0x62c504` | **CBRANCH** | `` | `(ram, 0x62c510, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 182 | `0x62c508` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 183 | `0x62c50c` | **BRANCH** | `` | `(ram, 0x62c51c, 1)` | Unconditional jump to target address |
| 184 | `0x62c518` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x59, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 185 | `0x62c518` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x62c518` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 187 | `0x62c518` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 188 | `0x62c51c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x62c520` | **PIECE** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000ed, 4), (unique, 0x100000e9, 4)` | Concatenate two values into a larger one |
| 190 | `0x62c520` | **PIECE** | `(unique, 0x100000e9, 12)` | `(unique, 0x100000f1, 4), (unique, 0x100000e9, 8)` | Concatenate two values into a larger one |
| 191 | `0x62c520` | **COPY** | `(unique, 0x100000f1, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 192 | `0x62c520` | **COPY** | `(unique, 0x100000ed, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 193 | `0x62c520` | **COPY** | `(unique, 0x100000e9, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 194 | `0x62c524` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 195 | `0x62c524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x62c524` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x62c524` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x62c524` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x62c524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x62c524` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x62c528` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 202 | `0x62c52c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 203 | `0x62c530` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 204 | `0x62c534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 205 | `0x62c538` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 206 | `0x62c53c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 207 | `0x62c55c` | **CALL** | `` | `(ram, 0x32a5e0, 8), (unique, 0x100000e9, 12), (register, 0x40a8, 4), ...` | Direct function call |
| 208 | `0x62c55c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x62c55c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x62c55c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x62c55c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x62c55c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x62c55c` | **INDIRECT** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x62c560` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x62c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x62c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x62c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x62c560` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x62c560` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x62c560` | **MULTIEQUAL** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (ram, 0xd318c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x62c564` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x62c564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x62c564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x62c564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x62c564` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x62c564` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x62c564` | **MULTIEQUAL** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x62c568` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40b8, 4), (const, 0x63, 4)` | Signed integer less-than (<) |
| 229 | `0x62c568` | **CBRANCH** | `` | `(ram, 0x62c578, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 230 | `0x62c570` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 231 | `0x62c574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 232 | `0x62c574` | **CBRANCH** | `` | `(ram, 0x62c370, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 233 | `0x62c578` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x62c578` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x62c578` | **MULTIEQUAL** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x62c5a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 237 | `0x62c5a4` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 238 | `0x62c5a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 239 | `0x62c5a4` | **COPY** | `(ram, 0xd318c4, 4)` | `(ram, 0xd318c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2622 | 2633 | 11 |
| Coors_00 | (unique, 0x100000e9, 12) | ? | — | 692 | 2268 | 1576 |
| Coors | (unique, 0x100000d5, 12) | ? | — | 454 | 2266 | 1812 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 168 | 1374 | 1206 |
| local_b0 | (register, 0x5000, 4) | ? | — | 299 | 2271 | 1972 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2281 | 2281 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2269 | 2281 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2269 | 2270 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2270 | 2279 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2271 | 2272 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2272 | 2642 | 370 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2276 | 2277 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2277 | 2278 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2273 | 2645 | 372 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2274 | 2275 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2275 | 2278 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2278 | 2279 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2279 | 2281 | 2 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 147 | 1189 | 1042 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 262 | 1298 | 1036 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 185 | 2636 | 2451 |
| WeaponType | (unique, 0x3b200, 4) | ? | — | 721 | 2232 | 1511 |
| WeaponType | (register, 0x4040, 4) | ? | — | 1214 | 2232 | 1018 |
| WeaponType | (register, 0x40a8, 4) | ? | — | 692 | 2232 | 1540 |
| WeaponType | (register, 0x40a8, 4) | ? | — | 2232 | 2234 | 2 |
| WeaponType | (register, 0x40a8, 4) | ? | — | 2232 | 2233 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 152 | 155 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 183 | 206 | 23 |
| uVar4 | (register, 0x4000, 4) | ? | — | 354 | 355 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 595 | 596 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 648 | 649 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 410 | 411 | 1 |
| uVar4 | (register, 0x4050, 4) | ? | — | 233 | 2652 | 2419 |
| UVar3 | (unique, 0x100001a5, 2) | ? | — | 1082 | 2646 | 1564 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 490 | 2117 | 1627 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 475 | 2117 | 1642 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 2116 | 2117 | 1 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 459 | 2114 | 1655 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 459 | 2114 | 1655 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 2112 | 2113 | 1 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 494 | 2114 | 1620 |
| iVar6 | (register, 0x4040, 4) | ? | — | 613 | 718 | 105 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 180 | 287 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x62c370 | INDIRECT@0x62c37c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x62c560 | MULTIEQUAL@0x62c564 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x62c564 | MULTIEQUAL@0x62c370 |
| WeaponType | (register, 0x40a8, 4) | 0x62c51c | CALL@0x62c55c |
| iVar8 | (register, 0x40b8, 4) | 0x62c370 | INT_SLESS@0x62c568, INT_ADD@0x62c570 |
| iVar7 | (register, 0x40b0, 4) | 0x62c370 | INT_ADD@0x62c560, MULTIEQUAL@0x62c564, MULTIEQUAL@0x62c564, MULTIEQUAL@0x62c564, MULTIE... |
| iVar7 | (register, 0x40b0, 4) | 0x62c564 | MULTIEQUAL@0x62c370, INT_SLESS@0x62c574 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 113

## Decompiler AST

Nodes: 501 | Edges: 500

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62c2cc | — |
| block_1 | BlockNode | B1 | 0x62c330 | — |
| block_2 | BlockNode | B2 | 0x62c370 | — |
| block_3 | BlockNode | B3 | 0x62c3b4 | — |
| block_4 | BlockNode | B4 | 0x62c3b8 | — |
| block_5 | BlockNode | B5 | 0x62c3e0 | — |
| block_6 | BlockNode | B6 | 0x62c3f4 | — |
| block_7 | BlockNode | B7 | 0x62c400 | — |
| block_8 | BlockNode | B8 | 0x62c4cc | — |
| block_9 | BlockNode | B9 | 0x62c500 | — |
| block_10 | BlockNode | B10 | 0x62c510 | — |
| block_11 | BlockNode | B11 | 0x62c518 | — |
| block_12 | BlockNode | B12 | 0x62c508 | — |
| block_13 | BlockNode | B13 | 0x62c4f8 | — |
| block_14 | BlockNode | B14 | 0x62c51c | — |
| block_15 | BlockNode | B15 | 0x62c47c | — |
| block_16 | BlockNode | B16 | 0x62c560 | — |
| block_17 | BlockNode | B17 | 0x62c564 | — |
| block_18 | BlockNode | B18 | 0x62c56c | — |
| block_19 | BlockNode | B19 | 0x62c578 | — |
| stmt_0 | StmtNode | assignment | 0x62c2cc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62c2cc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62c31c | 2 |
| expr_5 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xd318c4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x62c328 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x2bf1f, 4), (unique, 0x79a00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x62c32c | 4 |
| expr_9 | ExprNode | None (ram, 0x62c578, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62c350 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62c354 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62c358 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x62c370 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62c370 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62c370 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62c370 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x62c370 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x62c370 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x62c370 | 14 |
| expr_29 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x62c370 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62c370 | 16 |
| expr_33 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (ram, 0xd318c4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62c370 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x62c374 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62c374 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62c378 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62c378 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | call | 0x62c37c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62c37c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x98, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62c37c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x98, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62c37c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x98, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62c37c | 26 |
| expr_53 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x98, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62c37c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62c37c | 28 |
| expr_57 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0x98, 4) | — | — |
| stmt_58 | StmtNode | load | 0x62c380 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62c380 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62c384 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62c388 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62c38c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_68 | StmtNode | load | 0x62c390 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62c390 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x62c394 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (unique, 0x100001a7, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62c394 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a7, 4) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62c398 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62c39c | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x62c3a0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62c3a0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62c3a0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62c3a0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62c3a0 | 44 |
| expr_89 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0xb7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x62c3a0 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x62c3a0 | 46 |
| expr_93 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0xb7, 4) | — | — |
| stmt_94 | StmtNode | load | 0x62c3a4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x62c3a4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | load | 0x62c3a8 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62c3a8 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62c3ac | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x62c3b0 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x40a8, 4), (unique, 0x100001ab, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x62c3b0 | 53 |
| expr_107 | ExprNode | None (ram, 0x62c564, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x62c3b0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ab, 4) (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x62c3b4 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40a8, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x62c3b4 | 56 |
| expr_113 | ExprNode | None (ram, 0x62c564, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x62c3b8 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62c3bc | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62c3bc | 59 |
| expr_119 | ExprNode | (register, 0x40e0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | load | 0x62c3c0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62c3c0 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62c3c4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62c3c8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x62c3cc | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x100001af, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62c3cc | 65 |
| expr_131 | ExprNode | (unique, 0x100001af, 4) (unique, 0x78c00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62c3d0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62c3d4 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x62c3d8 | 68 |
| expr_137 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x62c3dc | 69 |
| expr_139 | ExprNode | (unique, 0x2000, 1) (register, 0x4050, 4), (register, 0x4060, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x62c3dc | 70 |
| expr_141 | ExprNode | None (ram, 0x62c564, 1), (unique, 0x2000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x62c3e0 | 71 |
| expr_143 | ExprNode | (unique, 0x6db00, 8) (register, 0x40a8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x62c3e4 | 72 |
| expr_145 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001b3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62c3e4 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b3, 4) (register, 0x4050, 4) | — | — |
| stmt_148 | StmtNode | load | 0x62c3e8 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62c3e8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62c3e8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000016d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_154 | StmtNode | assignment | 0x62c3e8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62c3e8 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | assignment | 0x62c3f0 | 79 |
| expr_159 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x62c3f0 | 80 |
| expr_161 | ExprNode | None (ram, 0x62c564, 1), (unique, 0x1d00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x62c3f4 | 81 |
| expr_163 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4058, 4), (const, 0x1f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62c3f4 | 82 |
| expr_165 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62c3f4 | 83 |
| expr_167 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x62c3f4 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x62c3f8 | 85 |
| expr_171 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x19, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62c3fc | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x62c3fc | 87 |
| expr_175 | ExprNode | None (ram, 0x62c564, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x62c400 | 88 |
| expr_177 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x62c400 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x62c404 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x62c408 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (unique, 0x100001b7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x62c408 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x56900, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62c40c | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62c40c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62c410 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_192 | StmtNode | load | 0x62c418 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62c418 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x62c41c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x100001bb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62c41c | 99 |
| expr_199 | ExprNode | (unique, 0x100001bb, 4) (register, 0x4050, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62c428 | 100 |
| expr_201 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62c428 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x62c42c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (unique, 0x100001bf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62c42c | 103 |
| expr_207 | ExprNode | (unique, 0x100001bf, 4) (unique, 0x56900, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62c430 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62c430 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x62c434 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_214 | StmtNode | load | 0x62c43c | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x62c43c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62c448 | 109 |
| expr_219 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x62c448 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x62c44c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (unique, 0x100001c3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62c44c | 112 |
| expr_225 | ExprNode | (unique, 0x100001c3, 4) (unique, 0x56900, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62c450 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_228 | StmtNode | call | 0x62c458 | 114 |
| expr_229 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_230 | StmtNode | assignment | 0x62c458 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x160, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x62c458 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5000, 4), (const, 0x160, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62c458 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x160, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x62c458 | 118 |
| expr_237 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x160, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x62c458 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x160, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x62c458 | 120 |
| expr_241 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0x160, 4) | — | — |
| stmt_242 | StmtNode | call | 0x62c45c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x62c45c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x162, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x62c45c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x162, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x62c45c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x162, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62c45c | 125 |
| expr_251 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x162, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62c45c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x62c45c | 127 |
| expr_255 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0x162, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x62c45c | 128 |
| expr_257 | ExprNode | (unique, 0x100001a5, 2) (ram, 0x986214, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x62c460 | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x62c464 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x62c468 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x62c46c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x62c470 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62c478 | 134 |
| expr_269 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x4b, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x62c478 | 135 |
| expr_271 | ExprNode | None (ram, 0x62c4cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x62c480 | 136 |
| expr_273 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000d9, 4), (unique, 0x100000d5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x62c480 | 137 |
| expr_275 | ExprNode | (unique, 0x100000d5, 12) (unique, 0x100000dd, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x62c480 | 138 |
| expr_277 | ExprNode | (unique, 0x100000dd, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x62c480 | 139 |
| expr_279 | ExprNode | (unique, 0x100000d9, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62c480 | 140 |
| expr_281 | ExprNode | (unique, 0x100000d5, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_282 | StmtNode | call | 0x62c488 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x62c488 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x19a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x62c488 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x19a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62c488 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x19a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62c488 | 145 |
| expr_291 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x19a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x62c488 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x62c488 | 147 |
| expr_295 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0x19a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x62c48c | 148 |
| expr_297 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x62c490 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x62c494 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x62c498 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42200000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x62c49c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62c4a0 | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_308 | StmtNode | call | 0x62c4c4 | 154 |
| expr_309 | ExprNode | None (ram, 0x32e390, 8), (unique, 0x100000d5, 12), (register, 0x4000, 4), (co... | — | — |
| stmt_310 | StmtNode | assignment | 0x62c4c4 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (unique, 0x100001a5, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x62c4c4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x62c4c4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x62c4c4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x62c4c4 | 159 |
| expr_319 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x1c6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x62c4c4 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62c4c4 | 161 |
| expr_323 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0x1c6, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x62c4c8 | 162 |
| expr_325 | ExprNode | None (ram, 0x62c560, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x62c4d0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3f000000, 4) | — | — |
| stmt_328 | StmtNode | call | 0x62c4d8 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x62c4d8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x253, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x62c4d8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x253, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x62c4d8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x253, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x62c4d8 | 168 |
| expr_337 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x253, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x62c4d8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x253, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x62c4d8 | 170 |
| expr_341 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0x253, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x62c4dc | 171 |
| expr_343 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x62c4e0 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x62c4e4 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x62c4e8 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x62c4ec | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x62c4f4 | 176 |
| expr_353 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x28, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x62c4f4 | 177 |
| expr_355 | ExprNode | None (ram, 0x62c500, 1), (unique, 0x2200, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x62c4f8 | 178 |
| expr_357 | ExprNode | (register, 0x40a8, 4) (const, 0x5, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x62c4fc | 179 |
| expr_359 | ExprNode | None (ram, 0x62c51c, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x62c504 | 180 |
| expr_361 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x50, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x62c504 | 181 |
| expr_363 | ExprNode | None (ram, 0x62c510, 1), (unique, 0x2200, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x62c508 | 182 |
| expr_365 | ExprNode | (register, 0x40a8, 4) (const, 0x16, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x62c50c | 183 |
| expr_367 | ExprNode | None (ram, 0x62c51c, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x62c518 | 184 |
| expr_369 | ExprNode | (unique, 0x3d00, 1) (const, 0x59, 4), (register, 0x4040, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x62c518 | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x62c518 | 186 |
| expr_373 | ExprNode | (unique, 0x3b200, 4) (const, 0x19, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x62c518 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x62c51c | 188 |
| expr_377 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_378 | StmtNode | assignment | 0x62c520 | 189 |
| expr_379 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000ed, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x62c520 | 190 |
| expr_381 | ExprNode | (unique, 0x100000e9, 12) (unique, 0x100000f1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x62c520 | 191 |
| expr_383 | ExprNode | (unique, 0x100000f1, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x62c520 | 192 |
| expr_385 | ExprNode | (unique, 0x100000ed, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x62c520 | 193 |
| expr_387 | ExprNode | (unique, 0x100000e9, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_388 | StmtNode | call | 0x62c524 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x62c524 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x288, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x62c524 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x288, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x62c524 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x288, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x62c524 | 198 |
| expr_397 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x288, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x62c524 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x288, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x62c524 | 200 |
| expr_401 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0x288, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x62c528 | 201 |
| expr_403 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x62c52c | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x62c530 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x62c534 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x62c538 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x62c53c | 206 |
| expr_413 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_414 | StmtNode | call | 0x62c55c | 207 |
| expr_415 | ExprNode | None (ram, 0x32a5e0, 8), (unique, 0x100000e9, 12), (register, 0x40a8, 4), (co... | — | — |
| stmt_416 | StmtNode | assignment | 0x62c55c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x62c55c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x62c55c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x62c55c | 211 |
| expr_423 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x2b4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x62c55c | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x62c55c | 213 |
| expr_427 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (const, 0x2b4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x62c560 | 214 |
| expr_429 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x62c560 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x62c560 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x62c560 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x62c560 | 218 |
| expr_437 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x62c560 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x62c560 | 220 |
| expr_441 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (ram, 0xd318c4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x62c564 | 221 |
| expr_443 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_444 | StmtNode | assignment | 0x62c564 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x62c564 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x62c564 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x62c564 | 225 |
| expr_451 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)... | — | — |
| stmt_452 | StmtNode | assignment | 0x62c564 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_454 | StmtNode | assignment | 0x62c564 | 227 |
| expr_455 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4)... | — | — |
| stmt_456 | StmtNode | assignment | 0x62c568 | 228 |
| expr_457 | ExprNode | (unique, 0x2800, 1) (register, 0x40b8, 4), (const, 0x63, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x62c568 | 229 |
| expr_459 | ExprNode | None (ram, 0x62c578, 1), (unique, 0x2800, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x62c570 | 230 |
| expr_461 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x62c574 | 231 |
| expr_463 | ExprNode | (unique, 0x2400, 1) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_464 | StmtNode | branch | 0x62c574 | 232 |
| expr_465 | ExprNode | None (ram, 0x62c370, 1), (unique, 0x2400, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x62c578 | 233 |
| expr_467 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x62c578 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x62c578 | 235 |
| expr_471 | ExprNode | (ram, 0xd318c4, 4) (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4) | — | — |
| stmt_472 | StmtNode | return | 0x62c5a4 | 236 |
| expr_473 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x62c5a4 | 237 |
| expr_475 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |
| stmt_476 | StmtNode | assignment | 0x62c5a4 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x62c5a4 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62c2cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x62c2cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x62c31c | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xd318c4, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xd318c4, 4) | exact |
| 3 | 0x62c328 | (register, 0x105, 1) = int_less((const, 0x2bf1f, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x2bf1f, 4), (unique, 0x79a00, 4) | inferred |
| 4 | 0x62c32c | if ((register, 0x105, 1)) goto (ram, 0x62c578, 1) |  | (ram, 0x62c578, 1), (register, 0x105, 1) | inferred |
| 5 | 0x62c350 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x62c354 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x62c358 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x62c370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x62c370 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 10 | 0x62c370 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x62c370 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 12 | 0x62c370 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 13 | 0x62c370 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 14 | 0x62c370 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 15 | 0x62c370 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x62c370 | (ram, 0xd318c4, 4) = phi((ram, 0xd318c4, 4), (ram, 0xd318c4, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (ram, 0xd318c4, 4) | inferred |
| 17 | 0x62c370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x62c374 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x62c374 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 20 | 0x62c378 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 21 | 0x62c378 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x62c37c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 23 | 0x62c37c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x98, 4) | inferred |
| 24 | 0x62c37c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x98, 4) | inferred |
| 25 | 0x62c37c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x98, 4) | inferred |
| 26 | 0x62c37c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x98, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x98, 4) | inferred |
| 27 | 0x62c37c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 28 | 0x62c37c | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0x98, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0x98, 4) | inferred |
| 29 | 0x62c380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x62c380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 31 | 0x62c384 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 32 | 0x62c388 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 33 | 0x62c38c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 34 | 0x62c390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x62c390 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 36 | 0x62c394 | (register, 0x5020, 4) = int2float((unique, 0x100001a7, 4)) | (register, 0x5020, 4) | (unique, 0x100001a7, 4) | inferred |
| 37 | 0x62c394 | (unique, 0x100001a7, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001a7, 4) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x62c398 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x62c39c | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x62c3a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 41 | 0x62c3a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb7, 4) | inferred |
| 42 | 0x62c3a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb7, 4) | inferred |
| 43 | 0x62c3a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb7, 4) | inferred |
| 44 | 0x62c3a0 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xb7, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xb7, 4) | inferred |
| 45 | 0x62c3a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 46 | 0x62c3a0 | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0xb7, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0xb7, 4) | inferred |
| 47 | 0x62c3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x62c3a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x62c3a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x62c3a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 51 | 0x62c3ac | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x62c3b0 | (unique, 0x2b00, 1) = int_sless((register, 0x40a8, 4), (unique, 0x100001ab, 4)) | (unique, 0x2b00, 1) | (register, 0x40a8, 4), (unique, 0x100001ab, 4) | inferred |
| 53 | 0x62c3b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x62c564, 1) |  | (ram, 0x62c564, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x62c3b0 | (unique, 0x100001ab, 4) = cast((register, 0x4048, 4)) | (unique, 0x100001ab, 4) | (register, 0x4048, 4) | inferred |
| 55 | 0x62c3b4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a8, 4) | inferred |
| 56 | 0x62c3b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x62c564, 1) |  | (ram, 0x62c564, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x62c3b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 58 | 0x62c3bc | (unique, 0x78c00, 4) = (register, 0x40e0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 59 | 0x62c3bc | (register, 0x40e0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40e0, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x62c3c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x62c3c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 62 | 0x62c3c4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 63 | 0x62c3c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 64 | 0x62c3cc | (register, 0x5020, 4) = int2float((unique, 0x100001af, 4)) | (register, 0x5020, 4) | (unique, 0x100001af, 4) | inferred |
| 65 | 0x62c3cc | (unique, 0x100001af, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001af, 4) | (unique, 0x78c00, 4) | inferred |
| 66 | 0x62c3d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x62c3d4 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x62c3d8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x62c3dc | (unique, 0x2000, 1) = int_less((register, 0x4050, 4), (register, 0x4060, 4)) | (unique, 0x2000, 1) | (register, 0x4050, 4), (register, 0x4060, 4) | inferred |
| 70 | 0x62c3dc | if ((unique, 0x2000, 1)) goto (ram, 0x62c564, 1) |  | (ram, 0x62c564, 1), (unique, 0x2000, 1) | inferred |
| 71 | 0x62c3e0 | (unique, 0x6db00, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x6db00, 8) | (register, 0x40a8, 4) | inferred |
| 72 | 0x62c3e4 | (unique, 0xb700, 8) = int_sext((unique, 0x100001b3, 4)) | (unique, 0xb700, 8) | (unique, 0x100001b3, 4) | inferred |
| 73 | 0x62c3e4 | (unique, 0x100001b3, 4) = cast((register, 0x4050, 4)) | (unique, 0x100001b3, 4) | (register, 0x4050, 4) | inferred |
| 74 | 0x62c3e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x62c3e8 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 76 | 0x62c3e8 | (unique, 0x1000018d, 8) = ptradd((unique, 0x1000016d, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000016d, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 77 | 0x62c3e8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 78 | 0x62c3e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000195, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 79 | 0x62c3f0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x5, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 80 | 0x62c3f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x62c564, 1) |  | (ram, 0x62c564, 1), (unique, 0x1d00, 1) | inferred |
| 81 | 0x62c3f4 | (unique, 0x4ee00, 4) = int_and((register, 0x4058, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4058, 4), (const, 0x1f, 4) | inferred |
| 82 | 0x62c3f4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 83 | 0x62c3f4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 84 | 0x62c3f4 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x62c3f8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x19, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x19, 4) | inferred |
| 86 | 0x62c3fc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 87 | 0x62c3fc | if ((unique, 0x31500, 1)) goto (ram, 0x62c564, 1) |  | (ram, 0x62c564, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x62c400 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 89 | 0x62c400 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 90 | 0x62c404 | (register, 0x5000, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5000, 4) | (register, 0x40a8, 4) | inferred |
| 91 | 0x62c408 | (register, 0x5020, 4) = int2float((unique, 0x100001b7, 4)) | (register, 0x5020, 4) | (unique, 0x100001b7, 4) | inferred |
| 92 | 0x62c408 | (unique, 0x100001b7, 4) = cast((unique, 0x56900, 4)) | (unique, 0x100001b7, 4) | (unique, 0x56900, 4) | inferred |
| 93 | 0x62c40c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 94 | 0x62c40c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x62c410 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 96 | 0x62c418 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x62c418 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 98 | 0x62c41c | (register, 0x5000, 4) = int2float((unique, 0x100001bb, 4)) | (register, 0x5000, 4) | (unique, 0x100001bb, 4) | inferred |
| 99 | 0x62c41c | (unique, 0x100001bb, 4) = cast((register, 0x4050, 4)) | (unique, 0x100001bb, 4) | (register, 0x4050, 4) | inferred |
| 100 | 0x62c428 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 101 | 0x62c428 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x62c42c | (register, 0x5020, 4) = int2float((unique, 0x100001bf, 4)) | (register, 0x5020, 4) | (unique, 0x100001bf, 4) | inferred |
| 103 | 0x62c42c | (unique, 0x100001bf, 4) = cast((unique, 0x56900, 4)) | (unique, 0x100001bf, 4) | (unique, 0x56900, 4) | inferred |
| 104 | 0x62c430 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 105 | 0x62c430 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x62c434 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 107 | 0x62c43c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x62c43c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 109 | 0x62c448 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 110 | 0x62c448 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x62c44c | (register, 0x5000, 4) = int2float((unique, 0x100001c3, 4)) | (register, 0x5000, 4) | (unique, 0x100001c3, 4) | inferred |
| 112 | 0x62c44c | (unique, 0x100001c3, 4) = cast((unique, 0x56900, 4)) | (unique, 0x100001c3, 4) | (unique, 0x56900, 4) | inferred |
| 113 | 0x62c450 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 114 | 0x62c458 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 115 | 0x62c458 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x160, 4) | inferred |
| 116 | 0x62c458 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0x160, 4) | inferred |
| 117 | 0x62c458 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x160, 4) | inferred |
| 118 | 0x62c458 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x160, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x160, 4) | inferred |
| 119 | 0x62c458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x160, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x160, 4) | inferred |
| 120 | 0x62c458 | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0x160, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0x160, 4) | inferred |
| 121 | 0x62c45c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 122 | 0x62c45c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x162, 4) | inferred |
| 123 | 0x62c45c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x162, 4) | inferred |
| 124 | 0x62c45c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x162, 4) | inferred |
| 125 | 0x62c45c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x162, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x162, 4) | inferred |
| 126 | 0x62c45c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 127 | 0x62c45c | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0x162, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0x162, 4) | inferred |
| 128 | 0x62c45c | (unique, 0x100001a5, 2) = copy((ram, 0x986214, 2)) | (unique, 0x100001a5, 2) | (ram, 0x986214, 2) | inferred |
| 129 | 0x62c460 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 130 | 0x62c464 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 131 | 0x62c468 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 132 | 0x62c46c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 133 | 0x62c470 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 134 | 0x62c478 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x4b, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x4b, 4) | inferred |
| 135 | 0x62c478 | if ((unique, 0x2800, 1)) goto (ram, 0x62c4cc, 1) |  | (ram, 0x62c4cc, 1), (unique, 0x2800, 1) | inferred |
| 136 | 0x62c480 | (unique, 0x100000d5, 8) = piece((unique, 0x100000d9, 4), (unique, 0x100000d5, 4)) | (unique, 0x100000d5, 8) | (unique, 0x100000d9, 4), (unique, 0x100000d5, 4) | inferred |
| 137 | 0x62c480 | (unique, 0x100000d5, 12) = piece((unique, 0x100000dd, 4), (unique, 0x100000d5, 8)) | (unique, 0x100000d5, 12) | (unique, 0x100000dd, 4), (unique, 0x100000d5, 8) | inferred |
| 138 | 0x62c480 | (unique, 0x100000dd, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100000dd, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 139 | 0x62c480 | (unique, 0x100000d9, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x100000d9, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 140 | 0x62c480 | (unique, 0x100000d5, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x100000d5, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 141 | 0x62c488 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 142 | 0x62c488 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19a, 4) | inferred |
| 143 | 0x62c488 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x19a, 4) | inferred |
| 144 | 0x62c488 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19a, 4) | inferred |
| 145 | 0x62c488 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x19a, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x19a, 4) | inferred |
| 146 | 0x62c488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 147 | 0x62c488 | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0x19a, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0x19a, 4) | inferred |
| 148 | 0x62c48c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 149 | 0x62c490 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 150 | 0x62c494 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 151 | 0x62c498 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 152 | 0x62c49c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x62c4a0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | exact |
| 154 | 0x62c4c4 | (ram, 0x32e390, 8)((unique, 0x100000d5, 12), (register, 0x4000, 4), (const, 0x8, 1), (unique, 0x22f00, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32e390, 8), (unique, 0x100000d5, 12), (register, 0x4000, 4)... | inferred |
| 155 | 0x62c4c4 | (register, 0x4000, 4) = int_zext((unique, 0x100001a5, 2)) | (register, 0x4000, 4) | (unique, 0x100001a5, 2) | inferred |
| 156 | 0x62c4c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4) | inferred |
| 157 | 0x62c4c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4) | inferred |
| 158 | 0x62c4c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4) | inferred |
| 159 | 0x62c4c4 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x1c6, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x1c6, 4) | inferred |
| 160 | 0x62c4c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 161 | 0x62c4c4 | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0x1c6, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0x1c6, 4) | inferred |
| 162 | 0x62c4c8 | branch((ram, 0x62c560, 1)) |  | (ram, 0x62c560, 1) | inferred |
| 163 | 0x62c4d0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff58, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3f000000, 4) | inferred |
| 164 | 0x62c4d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 165 | 0x62c4d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x253, 4) | inferred |
| 166 | 0x62c4d8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x253, 4) | inferred |
| 167 | 0x62c4d8 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x253, 4) | inferred |
| 168 | 0x62c4d8 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x253, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x253, 4) | inferred |
| 169 | 0x62c4d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x253, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x253, 4) | inferred |
| 170 | 0x62c4d8 | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0x253, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0x253, 4) | inferred |
| 171 | 0x62c4dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 172 | 0x62c4e0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 173 | 0x62c4e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 174 | 0x62c4e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 175 | 0x62c4ec | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x62c4f4 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x28, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x28, 4) | inferred |
| 177 | 0x62c4f4 | if ((unique, 0x2200, 1)) goto (ram, 0x62c500, 1) |  | (ram, 0x62c500, 1), (unique, 0x2200, 1) | inferred |
| 178 | 0x62c4f8 | (register, 0x40a8, 4) = copy((const, 0x5, 4)) | (register, 0x40a8, 4) | (const, 0x5, 4) | inferred |
| 179 | 0x62c4fc | branch((ram, 0x62c51c, 1)) |  | (ram, 0x62c51c, 1) | inferred |
| 180 | 0x62c504 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x50, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x50, 4) | inferred |
| 181 | 0x62c504 | if ((unique, 0x2200, 1)) goto (ram, 0x62c510, 1) |  | (ram, 0x62c510, 1), (unique, 0x2200, 1) | inferred |
| 182 | 0x62c508 | (register, 0x40a8, 4) = copy((const, 0x16, 4)) | (register, 0x40a8, 4) | (const, 0x16, 4) | inferred |
| 183 | 0x62c50c | branch((ram, 0x62c51c, 1)) |  | (ram, 0x62c51c, 1) | inferred |
| 184 | 0x62c518 | (unique, 0x3d00, 1) = int_sless((const, 0x59, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x59, 4), (register, 0x4040, 4) | inferred |
| 185 | 0x62c518 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 186 | 0x62c518 | (unique, 0x3b200, 4) = copy((const, 0x19, 4)) | (unique, 0x3b200, 4) | (const, 0x19, 4) | inferred |
| 187 | 0x62c518 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 188 | 0x62c51c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4)... | inferred |
| 189 | 0x62c520 | (unique, 0x100000e9, 8) = piece((unique, 0x100000ed, 4), (unique, 0x100000e9, 4)) | (unique, 0x100000e9, 8) | (unique, 0x100000ed, 4), (unique, 0x100000e9, 4) | inferred |
| 190 | 0x62c520 | (unique, 0x100000e9, 12) = piece((unique, 0x100000f1, 4), (unique, 0x100000e9, 8)) | (unique, 0x100000e9, 12) | (unique, 0x100000f1, 4), (unique, 0x100000e9, 8) | inferred |
| 191 | 0x62c520 | (unique, 0x100000f1, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100000f1, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 192 | 0x62c520 | (unique, 0x100000ed, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x100000ed, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 193 | 0x62c520 | (unique, 0x100000e9, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x100000e9, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 194 | 0x62c524 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 195 | 0x62c524 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x288, 4) | inferred |
| 196 | 0x62c524 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x288, 4) | inferred |
| 197 | 0x62c524 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x288, 4) | inferred |
| 198 | 0x62c524 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x288, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x288, 4) | inferred |
| 199 | 0x62c524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x288, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x288, 4) | inferred |
| 200 | 0x62c524 | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0x288, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0x288, 4) | inferred |
| 201 | 0x62c528 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 202 | 0x62c52c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 203 | 0x62c530 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 204 | 0x62c534 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 205 | 0x62c538 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x62c53c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 207 | 0x62c55c | (ram, 0x32a5e0, 8)((unique, 0x100000e9, 12), (register, 0x40a8, 4), (const, 0x3, 1), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32a5e0, 8), (unique, 0x100000e9, 12), (register, 0x40a8, 4)... | inferred |
| 208 | 0x62c55c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4) | inferred |
| 209 | 0x62c55c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4) | inferred |
| 210 | 0x62c55c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4) | inferred |
| 211 | 0x62c55c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x2b4, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x2b4, 4) | inferred |
| 212 | 0x62c55c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b4, 4) | inferred |
| 213 | 0x62c55c | (ram, 0xd318c4, 4) = indirect((ram, 0xd318c4, 4), (const, 0x2b4, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (const, 0x2b4, 4) | inferred |
| 214 | 0x62c560 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 215 | 0x62c560 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 216 | 0x62c560 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 217 | 0x62c560 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 218 | 0x62c560 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 219 | 0x62c560 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 220 | 0x62c560 | (ram, 0xd318c4, 4) = phi((ram, 0xd318c4, 4), (ram, 0xd318c4, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (ram, 0xd318c4, 4) | inferred |
| 221 | 0x62c564 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 222 | 0x62c564 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 223 | 0x62c564 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 224 | 0x62c564 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 225 | 0x62c564 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0... | inferred |
| 226 | 0x62c564 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 227 | 0x62c564 | (ram, 0xd318c4, 4) = phi((ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0... | inferred |
| 228 | 0x62c568 | (unique, 0x2800, 1) = int_sless((register, 0x40b8, 4), (const, 0x63, 4)) | (unique, 0x2800, 1) | (register, 0x40b8, 4), (const, 0x63, 4) | inferred |
| 229 | 0x62c568 | if ((unique, 0x2800, 1)) goto (ram, 0x62c578, 1) |  | (ram, 0x62c578, 1), (unique, 0x2800, 1) | inferred |
| 230 | 0x62c570 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 231 | 0x62c574 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 232 | 0x62c574 | if ((unique, 0x2400, 1)) goto (ram, 0x62c370, 1) |  | (ram, 0x62c370, 1), (unique, 0x2400, 1) | inferred |
| 233 | 0x62c578 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 234 | 0x62c578 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 235 | 0x62c578 | (ram, 0xd318c4, 4) = phi((ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4), (ram, 0xd318c4, 4), (ram, 0xd318c4, 4) | inferred |
| 236 | 0x62c5a4 | return  |  | (const, 0x0, 8) | inferred |
| 237 | 0x62c5a4 | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |
| 238 | 0x62c5a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 239 | 0x62c5a4 | (ram, 0xd318c4, 4) = copy((ram, 0xd318c4, 4)) | (ram, 0xd318c4, 4) | (ram, 0xd318c4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x62c2cc\n0x62c32c"]
    BB1["Block 1\n0x62c330\n0x62c36c"]
    BB2["Block 2\n0x62c370\n0x62c3b0"]
    BB3["Block 3\n0x62c3b4\n0x62c3b4"]
    BB4["Block 4\n0x62c3b8\n0x62c3dc"]
    BB5["Block 5\n0x62c3e0\n0x62c3f0"]
    BB6["Block 6\n0x62c3f4\n0x62c3fc"]
    BB7["Block 7\n0x62c400\n0x62c478"]
    BB8["Block 8\n0x62c4cc\n0x62c4f4"]
    BB9["Block 9\n0x62c500\n0x62c504"]
    BB10["Block 10\n0x62c510\n0x62c518"]
    BB11["Block 11\n0x62c518\n0x62c518"]
    BB12["Block 12\n0x62c508\n0x62c50c"]
    BB13["Block 13\n0x62c4f8\n0x62c4fc"]
    BB14["Block 14\n0x62c51c\n0x62c55c"]
    BB15["Block 15\n0x62c47c\n0x62c4c8"]
    BB16["Block 16\n0x62c560\n0x62c560"]
    BB17["Block 17\n0x62c564\n0x62c568"]
    BB18["Block 18\n0x62c56c\n0x62c574"]
    BB19["Block 19\n0x62c578\n0x62c5a4"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62c2cc | 0x62c32c | 0 | 2 |
| 1 | 0x62c330 | 0x62c36c | 1 | 1 |
| 2 | 0x62c370 | 0x62c3b0 | 2 | 2 |
| 3 | 0x62c3b4 | 0x62c3b4 | 1 | 2 |
| 4 | 0x62c3b8 | 0x62c3dc | 1 | 2 |
| 5 | 0x62c3e0 | 0x62c3f0 | 1 | 2 |
| 6 | 0x62c3f4 | 0x62c3fc | 1 | 2 |
| 7 | 0x62c400 | 0x62c478 | 1 | 2 |
| 8 | 0x62c4cc | 0x62c4f4 | 1 | 2 |
| 9 | 0x62c500 | 0x62c504 | 1 | 2 |
| 10 | 0x62c510 | 0x62c518 | 1 | 2 |
| 11 | 0x62c518 | 0x62c518 | 1 | 1 |
| 12 | 0x62c508 | 0x62c50c | 1 | 1 |
| 13 | 0x62c4f8 | 0x62c4fc | 1 | 1 |
| 14 | 0x62c51c | 0x62c55c | 4 | 1 |
| 15 | 0x62c47c | 0x62c4c8 | 1 | 1 |
| 16 | 0x62c560 | 0x62c560 | 2 | 1 |
| 17 | 0x62c564 | 0x62c568 | 6 | 2 |
| 18 | 0x62c56c | 0x62c574 | 1 | 2 |
| 19 | 0x62c578 | 0x62c5a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x62c2cc\n0x62c32f"]
    BB1["Block 1\n0x62c330\n0x62c36f"]
    BB2["Block 2\n0x62c370\n0x62c3b3"]
    BB3["Block 3\n0x62c3b4\n0x62c3b7"]
    BB4["Block 4\n0x62c3b8\n0x62c3df"]
    BB5["Block 5\n0x62c3e0\n0x62c3f3"]
    BB6["Block 6\n0x62c3f4\n0x62c3ff"]
    BB7["Block 7\n0x62c400\n0x62c47b"]
    BB8["Block 8\n0x62c47c\n0x62c4cb"]
    BB9["Block 9\n0x62c4cc\n0x62c4f7"]
    BB10["Block 10\n0x62c4f8\n0x62c4ff"]
    BB11["Block 11\n0x62c500\n0x62c507"]
    BB12["Block 12\n0x62c508\n0x62c50f"]
    BB13["Block 13\n0x62c510\n0x62c51b"]
    BB14["Block 14\n0x62c51c\n0x62c55f"]
    BB15["Block 15\n0x62c560\n0x62c563"]
    BB16["Block 16\n0x62c564\n0x62c56b"]
    BB17["Block 17\n0x62c56c\n0x62c577"]
    BB18["Block 18\n0x62c578\n0x62c5a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62c2cc | 0x62c32f | 25 |
| 1 | 0x62c330 | 0x62c36f | 16 |
| 2 | 0x62c370 | 0x62c3b3 | 17 |
| 3 | 0x62c3b4 | 0x62c3b7 | 1 |
| 4 | 0x62c3b8 | 0x62c3df | 10 |
| 5 | 0x62c3e0 | 0x62c3f3 | 5 |
| 6 | 0x62c3f4 | 0x62c3ff | 3 |
| 7 | 0x62c400 | 0x62c47b | 31 |
| 8 | 0x62c47c | 0x62c4cb | 20 |
| 9 | 0x62c4cc | 0x62c4f7 | 11 |
| 10 | 0x62c4f8 | 0x62c4ff | 2 |
| 11 | 0x62c500 | 0x62c507 | 2 |
| 12 | 0x62c508 | 0x62c50f | 2 |
| 13 | 0x62c510 | 0x62c51b | 3 |
| 14 | 0x62c51c | 0x62c55f | 17 |
| 15 | 0x62c560 | 0x62c563 | 1 |
| 16 | 0x62c564 | 0x62c56b | 2 |
| 17 | 0x62c56c | 0x62c577 | 3 |
| 18 | 0x62c578 | 0x62c5a7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 8 | 14 |
| 7 | 15 |
| 7 | 16 |
| 2 | 17 |
| 17 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32e390, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32a5e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPickups["AddPickups"]
    Init_caller["Init"]
    Init_caller --> AddPickups
    rand_callee["rand"]
    AddPickups -->|"call"| rand_callee
    rand_callee["rand"]
    AddPickups -->|"call"| rand_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    AddPickups -->|"call"| RwV3dTransformPoints_callee
    rand_callee["rand"]
    AddPickups -->|"call"| rand_callee
    rand_callee["rand"]
    AddPickups -->|"call"| rand_callee
    GenerateNewOne_callee["GenerateNewOne"]
    AddPickups -->|"call"| GenerateNewOne_callee
    rand_callee["rand"]
    AddPickups -->|"call"| rand_callee
    rand_callee["rand"]
    AddPickups -->|"call"| rand_callee
    GenerateNewOne_WeaponType_callee["GenerateNewOne_WeaponType"]
    AddPickups -->|"call"| GenerateNewOne_WeaponType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `Interior_c` | `0x62ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62c37c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62c3a0` | No | Yes | rand |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c458` | No | Yes | RwV3dTransformPoints |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62c45c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62c488` | No | Yes | rand |
| `GenerateNewOne` | `CPickups` | `0x32e390` | `0x62c4c4` | No | Yes | GenerateNewOne |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62c4d8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62c524` | No | Yes | rand |
| `GenerateNewOne_WeaponType` | `CPickups` | `0x32a5e0` | `0x62c55c` | No | Yes | GenerateNewOne_WeaponType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a620` | — | — | INDIRECTION | No | Yes |
| `0x8d80b8` | — | — | DATA | No | Yes |
| `0x62afd4` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

